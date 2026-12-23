// cSurf::StretchBlit: scaled blit of a source image into the surface with 32.32 fixed-point
// steps, clipped to the surface; picks one of five span blitters from the format table and
// clears the touched cells of the dirty grid. FmtLookup is its file-static table helper.
typedef unsigned int u32;

struct sFmtRec { u32 key0, key1, a, b, o0, o1, o2, o3, o4; };   // 0x24 bytes at 0x00ACC800
extern sFmtRec gFmtTab[8];                                       // 0x00ACC800

void BuildPixelTables();   // 0x008EA4E0
extern void Nop407990();   // 0x00407990

typedef void (*PFnStretch)(char *dst, int pitch, int src, int srcPitch, int w, int h,
                           u32 uFrac, int duInt, u32 duFrac, u32 vFrac, int dvInt, u32 dvFrac,
                           u32 mask, bool keyed);
typedef void (*PFnStretchC)(char *dst, int pitch, int src, int srcPitch, int w, int h,
                            u32 uFrac, int duInt, u32 duFrac, u32 vFrac, int dvInt, u32 dvFrac,
                            u32 mask, bool keyed, u32 color);

#pragma code_seg(".text$008EA740")
static __declspec(noinline) void FmtLookup(int k0, u32 k1, PFnStretch *p0, PFnStretchC *p1, PFnStretch *p2,
                                           PFnStretchC *p3, PFnStretchC *p4, int *bpp, u32 *mask)
{
	u32 i;
	for (i = 0; i < 8; i++)
	{
		if (gFmtTab[i].key0 == (u32)k0 && gFmtTab[i].key1 == k1)
		{
			*p0 = (PFnStretch)gFmtTab[i].o0;
			*p1 = (PFnStretchC)gFmtTab[i].o1;
			*p2 = (PFnStretch)gFmtTab[i].o2;
			*p3 = (PFnStretchC)gFmtTab[i].o3;
			*p4 = (PFnStretchC)gFmtTab[i].o4;
			*bpp = (int)gFmtTab[i].a;
			*mask = gFmtTab[i].b;
			return;
		}
	}
	*p0 = (PFnStretch)Nop407990;
	*p1 = (PFnStretchC)Nop407990;
	*p2 = (PFnStretch)Nop407990;
	*p3 = (PFnStretchC)Nop407990;
	*p4 = (PFnStretchC)Nop407990;
	*bpp = 1;
	*mask = 0;
}

struct cSurf
{
	char pad_0x0[0xa8];
	char *base;          // 0xA8
	int pitch;           // 0xAC
	char pad_0xb0[0x198 - 0xb0];
	int srcStride;       // 0x198
	int width;           // 0x19C
	int height;          // 0x1A0
	char pad_0x1a4[0x3ec - 0x1a4];
	u32 *grid;           // 0x3EC
	char pad_0x3f0[0x410 - 0x3f0];
	int gridStride;      // 0x410

	void Fn8E0100();     // 0x008E0100
	void StretchBlit(int x, int y, int w, int h, int sw, int sh, int fmt, u32 mask, int src, bool keyed,
	                 const void *key, u32 color, bool f12, bool f13);   // 0x008EA950
};

#pragma code_seg(".text$008EA950")
void cSurf::StretchBlit(int x, int y, int w, int h, int sw, int sh, int fmt, u32 mask, int src, bool keyed,
                        const void *key, u32 color, bool f12, bool f13)
{
	if (sw <= 0 || sh <= 0 || w <= 0 || h <= 0)
		return;
	if (x <= -w || y <= -h)
		return;
	int dw = width;
	if (x >= dw)
		return;
	int dh = height;
	if (y >= dh)
		return;
	if (!color)
		return;
	PFnStretch f0, f2;
	PFnStretchC f1, f3, f4;
	BuildPixelTables();
	FmtLookup(fmt, mask, &f0, &f1, &f2, &f3, &f4, &fmt, &mask);
	if (keyed)
	{
		switch (fmt)
		{
		case 2:
			mask &= *(const unsigned short *)key;
			break;
		case 3:
			mask &= *(const unsigned short *)key + (((const unsigned char *)key)[3] << 16);
			break;
		case 4:
			mask &= *(const u32 *)key;
			break;
		}
	}
	__int64 su = ((__int64)sw << 32) / w;
	__int64 sv = ((__int64)sh << 32) / h;
	int duInt = (int)(su >> 32);
	u32 duFrac = (u32)su;
	int dvInt = (int)(sv >> 32);
	u32 dvFrac = (u32)sv;
	__int64 u0 = su / 2;
	__int64 v0 = sv / 2;
	if (x < 0)
	{
		u0 += (__int64)(-x) * su;
		w += x;
		x = 0;
	}
	if (y < 0)
	{
		v0 += (__int64)(-y) * sv;
		h += y;
		y = 0;
	}
	if (x + w > dw)
		w = dw - x;
	if (y + h > dh)
		h = dh - y;
	int srcAddr = ((int)(v0 >> 32) * srcStride + (int)(u0 >> 32)) * fmt + src;
	char *dst = base + y * pitch + x * 4;
	Fn8E0100();
	if (f13)
		f2(dst, pitch, srcAddr, srcStride * fmt, w, h, (u32)u0, duInt, duFrac,
		   (u32)v0, dvInt, dvFrac, mask, keyed);
	else if ((color & 0xffffff) != 0xffffff)
		f4(dst, pitch, srcAddr, srcStride * fmt, w, h, (u32)u0, duInt, duFrac,
		   (u32)v0, dvInt, dvFrac, mask, keyed, color);
	else if (f12)
		f3(dst, pitch, srcAddr, srcStride * fmt, w, h, (u32)u0, duInt, duFrac,
		   (u32)v0, dvInt, dvFrac, mask, keyed, color);
	else if (color == 0xffffffff)
		f0(dst, pitch, srcAddr, srcStride * fmt, w, h, (u32)u0, duInt, duFrac,
		   (u32)v0, dvInt, dvFrac, mask, keyed);
	else
		f1(dst, pitch, srcAddr, srcStride * fmt, w, h, (u32)u0, duInt, duFrac,
		   (u32)v0, dvInt, dvFrac, mask, keyed, color);
	int c1 = (x + w - 1) >> 4;
	int r1 = (y + h - 1) >> 4;
	y >>= 4;
	x >>= 4;
	for (; y <= r1; y++)
		if (c1 >= x)
		{
			u32 *p = &grid[gridStride * y + x];
			for (int c = x; c <= c1; c++)
				*p++ = 0;
		}
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008EA950
