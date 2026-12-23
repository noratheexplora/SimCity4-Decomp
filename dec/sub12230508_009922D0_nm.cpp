// cGZDrawContextRenderToSimGL::Draw (Mac name): blits the dirty rectangles of a texture surface (game /O2)
#include <algorithm>
#include <math.h>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct TexInfo { int v[2]; };
struct TypeInfo { int type; double d; };

class cSurface
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);     // 0x18
	virtual void Unlock(uint32_t flags);   // 0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual int *GetType(TypeInfo *info);   // 0x3c
	virtual void vfn_0x40();
	virtual int GetBytesPerPixel();        // 0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual char GetFormat(TexInfo *info); // 0x68
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual char *GetBits();               // 0x88
	virtual int GetPitch();                // 0x8c
};

class cDrawDevice
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void SetRowLength(int a, int pixels);   // 0x68
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual void DrawPixels(int x, int y, int w, int h, int srcW, int srcH, int modeB, int modeA,
		const char *src, char format, TexInfo *info);   // 0x114
	virtual void vfn_0x118();
	virtual void DrawPixelsB(int x, int y, int w, int h, int srcW, int srcH, int modeB, int modeA,
		const char *src, char format, TexInfo *info, int extra);   // 0x11c
	virtual void vfn_0x120();
	virtual void DrawPixelsA(int x, int y, int w, int h, int srcW, int srcH, int modeB, int modeA,
		const char *src, char format, TexInfo *info, int extra);   // 0x124
	virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void SetState(uint32_t id, bool *value);   // 0x148
};

class cDrawBase
{
public:
	int Draw(int msg, float *rects, int count2);   // 0x00A666C0
};

class TexWin : public cDrawBase
{
public:
	int f9922D0(int msg, float *rects, int count2);

	char pad_0x00[0x14];
	int left, top, right, bottom;   // 0x14
	cSurface *surface;              // 0x24
	float originX, originY;         // 0x28
	float scaleX, scaleY;           // 0x30
	char pad_0x38;
	bool blend;                     // 0x39
	bool special;                   // 0x3a
	char pad_0x3b[5];
	int srcLeft, srcTop, srcRight, srcBottom;   // 0x40
	bool tiled;                     // 0x50
	char pad_0x51[0xac - 0x51];
	int extra;                      // 0xac
	char pad_0xb0[0xc4 - 0xb0];
	cDrawDevice *device;            // 0xc4
	char pad_0xc8[0xd6 - 0xc8];
	bool noState;                   // 0xd6
	bool drawn;                     // 0xd7
	bool enabled;                   // 0xd8
};

static __forceinline int FloorDiv(int a, int b)
{
	return (a < 0 ? a - b + 1 : a) / b;
}

#pragma code_seg(".text$009922D0")
int TexWin::f9922D0(int msg, float *rects, int count2)
{
	if (msg != 3 || !enabled || !surface)
		return cDrawBase::Draw(msg, rects, count2);
	int n = count2 >> 1;
	while (n > 0)
	{
		n--;
		float x0 = std::max(rects[0], (float)left);
		float y0 = std::max(rects[1], (float)top);
		float x1 = std::min(rects[2], (float)right);
		float y1 = std::min(rects[3], (float)bottom);
		rects += 4;
		int ix0 = (int)ceil(x0 - 0.5f);
		int iy0 = (int)ceil(y0 - 0.5f);
		int ix1 = (int)ceil(x1 - 0.5f);
		int iy1 = (int)ceil(y1 - 0.5f);
		if (ix1 <= ix0 || iy1 <= iy0)
			continue;
		int u0 = (int)ceil((x0 - originX) / scaleX - 0.5f);
		int v0 = (int)ceil((y0 - originY) / scaleY - 0.5f);
		int u1 = (int)ceil((x1 - originX) / scaleX - 0.5f);
		int v1 = (int)ceil((y1 - originY) / scaleY - 0.5f);
		TexInfo info;
		char format = surface->GetFormat(&info);
		bool opaque = true;
		TypeInfo typeInfo;
		int modeA, modeB;
		switch (*surface->GetType(&typeInfo))
		{
		case 4:
			modeA = 10;
			opaque = false;
			modeB = 3;
			break;
		case 6:
			modeA = 10;
			modeB = 3;
			break;
		case 7:
			modeA = 13;
			modeB = 3;
			break;
		case 8:
			modeB = 2;
			modeA = 1;
			opaque = false;
			break;
		case 9:
			modeA = 1;
			modeB = 3;
			break;
		default:
			return 3;
		}
		if (!surface->Lock(0x800))
			return 3;
		int bpp = surface->GetBytesPerPixel();
		int pitch = surface->GetPitch();
		device->SetRowLength(0, pitch / bpp);
		if (tiled)
		{
			int offX = (int)originX;
			int offY = (int)originY;
			int tw = srcRight - srcLeft;
			int th = srcBottom - srcTop;
			int tx0 = FloorDiv(u0, tw);
			int ty0 = FloorDiv(v0, th);
			int tx1 = FloorDiv(u1 - 1, tw);
			int ty1 = FloorDiv(v1 - 1, th);
			for (int ty = ty0; ty <= ty1; ty++)
			{
				for (int tx = tx0; tx <= tx1; tx++)
				{
					int tileX = tx * tw;
					int tileY = ty * th;
					int cx0 = std::max(0, u0 - tileX);
					int cy0 = std::max(0, v0 - tileY);
					int cx1 = std::min(tw, u1 - tileX);
					int cy1 = std::min(th, v1 - tileY);
					int dx = tileX + cx0 + offX;
					int dy = tileY + cy0 + offY;
					int sx = srcLeft + cx0;
					int sy = srcTop + cy0;
					int w = cx1 - cx0;
					int h = cy1 - cy0;
					const char *src = surface->GetBits() + sy * pitch + sx * bpp;
					if (!special)
						device->DrawPixels(dx, dy, w, h, w, h, modeB, modeA, src, format, &info);
					else if (blend && opaque)
					{
						if (!noState && extra == -1)
						{
							bool state = true;
							device->SetState(0x6c4236e7, &state);
							device->DrawPixels(dx, dy, w, h, w, h, modeB, modeA, src, format, &info);
							state = false;
							device->SetState(0x6c4236e7, &state);
						}
						else
							device->DrawPixelsA(dx, dy, w, h, w, h, modeB, modeA, src, format, &info, extra);
					}
					else
						device->DrawPixelsB(dx, dy, w, h, w, h, modeB, modeA, src, format, &info, extra);
				}
			}
		}
		else
		{
			const char *src = surface->GetBits() + v0 * pitch + u0 * bpp;
			if (!special)
				device->DrawPixels(ix0, iy0, ix1 - ix0, iy1 - iy0, u1 - u0, v1 - v0, modeB, modeA, src, format, &info);
			else if (blend && opaque)
			{
				if (!noState && extra == -1)
				{
					bool state = true;
					device->SetState(0x6c4236e7, &state);
					device->DrawPixels(ix0, iy0, ix1 - ix0, iy1 - iy0, u1 - u0, v1 - v0, modeB, modeA, src, format, &info);
					state = false;
					device->SetState(0x6c4236e7, &state);
				}
				else
					device->DrawPixelsA(ix0, iy0, ix1 - ix0, iy1 - iy0, u1 - u0, v1 - v0, modeB, modeA, src, format, &info, extra);
			}
			else
				device->DrawPixelsB(ix0, iy0, ix1 - ix0, iy1 - iy0, u1 - u0, v1 - v0, modeB, modeA, src, format, &info, extra);
		}
		surface->Unlock(0x800);
		drawn = true;
	}
	return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft never called the surface GetBits (+0x88), passed placeholder draw arguments, swapped the tile end divisions (u1/v1) and used a double 0.5
// improves: 009922D0
