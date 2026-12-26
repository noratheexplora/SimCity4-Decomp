// Software rasteriser (names inferred): drains the queued triangle ring (0x400 records of
// 0x58 bytes), classifies clipping, picks a texture mip level from the texel/pixel area
// ratio, sets the span-renderer globals, fetches (or builds) the span routine and clears
// the touched 256-unit cells before rasterising.
#include <stdlib.h>
#include <string.h>
#include <algorithm>
#include <mmintrin.h>

struct sTriVtx
{
	int x, y, z;          // +0x00 (16.8 fixed point screen position)
	int clip;             // +0x0C outcode
	int u, v;             // +0x10
};

struct sQueuedTri
{
	sTriVtx v0;           // +0x00
	sTriVtx v1;           // +0x18
	sTriVtx v2;           // +0x30
	int texture;          // +0x48
	unsigned char b4c;    // +0x4C
	unsigned char shade;  // +0x4D
	unsigned char twoSided;   // +0x4E
	unsigned char texFlags;   // +0x4F
	unsigned state;       // +0x50
	unsigned format;      // +0x54
};

struct cTexCache
{
	void GetSize(int texture, unsigned *w, unsigned *h);   // 0x008DE900
	const void *Select(int texture, int level);            // 0x008DF820: the texels of a level, 0 if it is missing
};

struct cSpanCache
{
	void *Find(unsigned state, unsigned format, int *level);        // 0x008EBC60
	void *Add(unsigned state, unsigned format, int level);          // 0x008EBE30
};

void *__cdecl RZAlloc(unsigned n);                                   // 0x005E55E0
void __cdecl RZFree(void *p);                                        // 0x005E5620
int __cdecl BuildSpanRoutine(void *buf, unsigned state, unsigned format, unsigned *len);   // 0x008EFFF0
void __cdecl RasterTriangle(sTriVtx *a, sTriVtx *b, sTriVtx *c, int level);              // 0x008DD8B0

extern const void *DAT_00b5c5ac;
extern unsigned __int64 DAT_00b5c580;
extern unsigned __int64 DAT_00b5c588;
extern void *DAT_00b5c5b8;
extern int DAT_00b5c5bc;
extern const char DAT_00acc740;

__forceinline int Min3(int a, int b, int c) { return std::min(a, std::min(b, c)); }
__forceinline int Max3(int a, int b, int c) { return std::max(a, std::max(b, c)); }

class cTriQueue
{
public:
	void Flush();
	char pad_0x0[0x14];
	sQueuedTri *tris;     // +0x14
	char pad_0x18[0x20 - 0x18];
	unsigned count;       // +0x20
	unsigned readPos;     // +0x24
	char pad_0x28[0x38 - 0x28];
	cSpanCache spans;     // +0x38
	char pad_0x39[0x1d8 - 0x39];
	bool perspective;     // +0x1D8
	char pad_0x1d9[0x35c - 0x1d9];
	cTexCache textures;   // +0x35C
	char pad_0x35d[0x3ec - 0x35d];
	int *cells;           // +0x3EC
	char pad_0x3f0[0x410 - 0x3f0];
	int cellStride;       // +0x410
};

#pragma code_seg(".text$008E0100")
void cTriQueue::Flush()
{
	if (count != 0)
	{
		while (count > 0)
		{
			sQueuedTri *t = &tris[readPos & 0x3ff];
			readPos++;
			sTriVtx *v1 = &t->v1;
			unsigned format = t->format & 0xffffefff;
			int texture = t->texture;
			unsigned char texFlags = t->texFlags;
			unsigned state = t->state & 0xffefffff;
			int clip2 = t->v2.clip;
			int clip0 = t->v0.clip;
			if ((clip0 & v1->clip & clip2) == -1 && (state & 0xe0000) != 0x80000)
				state &= 0xffff7fff;
			else
			{
				state &= 0xfffeffff;
				if ((v1->clip ^ clip2) | (clip0 ^ v1->clip))
					state |= 0x10000;
			}
			bool backFacing = true;
			if (texture >= 0)
			{
				unsigned w, h;
				textures.GetSize(texture, &w, &h);
				unsigned maxU = w - 1;
				unsigned maxV = h - 1;
				int area = (t->v2.y - t->v0.y) * (v1->x - t->v0.x) - (v1->y - t->v0.y) * (t->v2.x - t->v0.x);
				backFacing = area < 0;
				int texArea = abs((t->v2.v - t->v0.v) * (v1->u - t->v0.u) - (t->v2.u - t->v0.u) * (v1->v - t->v0.v));
				area = abs(area);
				if (texFlags & 0x10)
					state |= 0x100000;
				if (perspective)
				{
					if (texArea < area)
					{
						if (texFlags & 4)
							format |= 0x1000;
					}
					else if (texFlags & 2)
						format |= 0x1000;
				}
				const void *texels;
				unsigned mu, mv;
				if (texFlags & 8)
				{
					area <<= 1;
					int level = 0;
					while (texArea > area && level < 8)
					{
						area <<= 2;
						level++;
					}
					texels = textures.Select(texture, level);
					while (!texels && level > 0)
					{
						level--;
						texels = textures.Select(texture, level);
					}
					t->v0.u >>= level;
					t->v0.v >>= level;
					v1->u >>= level;
					v1->v >>= level;
					t->v2.u >>= level;
					t->v2.v >>= level;
					mu = maxU >> level;
					mv = maxV >> level;
				}
				else
				{
					texels = textures.Select(texture, 0);
					mu = maxU;
					mv = maxV;
				}
				if (format & 0x1000)
				{
					t->v0.u -= 8;
					t->v0.v -= 8;
					v1->u -= 8;
					v1->v -= 8;
					t->v2.u -= 8;
					t->v2.v -= 8;
				}
				if (!texels)
				{
					mv = 0;
					mu = 0;
					format &= 0xffffefff;
					texels = &DAT_00acc740;
				}
				DAT_00b5c5ac = texels;
				DAT_00b5c580 = (mv << 8) | mu;
				DAT_00b5c5bc = t->shade;
				DAT_00b5c588 = (unsigned __int64)mv * 0xfff0000000000000ui64 - (unsigned __int64)(mu << 20) + 0x7fff7fff7fff7fffui64;
			}
			int level;
			void *span = spans.Find(state, format, &level);
			if (!span)
			{
				void *buf = RZAlloc(0x1000);
				if (buf)
				{
					unsigned len;
					level = BuildSpanRoutine(buf, state, format, &len);
					span = spans.Add(state, format, level);
					memcpy(span, buf, len);
					RZFree(buf);
				}
			}
			DAT_00b5c5b8 = span;
			int left = Min3(t->v0.x, v1->x, t->v2.x) >> 8;
			int right = (Max3(t->v0.x, v1->x, t->v2.x) - 1) >> 8;
			int top = Min3(t->v0.y, v1->y, t->v2.y) >> 8;
			int bottom = (Max3(t->v0.y, v1->y, t->v2.y) - 1) >> 8;
			for (int cy = top; cy <= bottom; cy++)
				for (int cx = left; cx <= right; cx++)
					cells[cellStride * cy + cx] = 0;
			if (backFacing)
			{
				RasterTriangle(&t->v2, v1, &t->v0, level);
				if (texture < 0 && !t->twoSided)
					RasterTriangle(&t->v0, v1, &t->v2, level);
			}
			else if (!t->twoSided)
				RasterTriangle(&t->v0, v1, &t->v2, level);
			count--;
		}
		_mm_empty();
	}
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008E0100
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008E0100
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the draft always set the texel pointer 0x00B5C5AC to the default block 0x00ACC740; the binary stores the result of Select and uses the default only when it is 0; the retry loop over smaller levels also stops at level 0
// improves: 008E0100
