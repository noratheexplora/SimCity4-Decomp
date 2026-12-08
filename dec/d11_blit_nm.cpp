// NM 008EA950 cSurf::StretchBlit: orig 1182 B, ours 1092 B, 31 diff hunks; 64-bit fixed-point scale + clip + blit dispatch; source address math (srcStride*v+u) and the five fn() call variants not resolved
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

struct sFmtRec { u32 key0, key1, a, b, o0, o1, o2, o3, o4; };
typedef void (*PFnBlit)(void *dst, int pitch, int srcStride, int sx, int sy, int dx, int dy, int w, int h,
                        int c0, int c1, int c2, int c3, int c4);

void BuildPixelTables();   // 0x008EA4E0
void Fn8EA740(int k0, int k1, PFnBlit *p0, u32 *p1, u32 *p2, u32 *p3, u32 *p4, u32 *flag, u32 *val);   // 0x008EA740 (register out-params)

struct cSurf
{
	char pad0[0xa8];
	char *base;          // 0xA8
	int pitch;           // 0xAC
	char pad1[0x198 - 0xB0];
	int srcStride;       // 0x198
	int width;           // 0x19C
	int height;          // 0x1A0
	char pad2[0x3ec - 0x1a4];
	u32 *grid;           // 0x3EC
	char pad3[0x410 - 0x3f0];
	int gridStride;      // 0x410

	void Fn8E0100();     // 0x008E0100
	void StretchBlit(int x, int y, int w, int h, int sw, int sh, int fmt, u32 mask, int a8, bool keyed,
	                 const void *keyPtr, u32 color, bool f12, bool f13);   // 0x008EA950
};

#pragma code_seg(".text$008EA950")
void cSurf::StretchBlit(int x, int y, int w, int h, int sw, int sh, int fmt, u32 mask, int a8, bool keyed,
                        const void *keyPtr, u32 color, bool f12, bool f13)
{
	if (sw <= 0 || sh <= 0 || w <= 0 || h <= 0)
		return;
	if (x <= -w || y <= -h)
		return;
	int dw = width, dh = height;
	if (x >= dw || y >= dh)
		return;
	if (!keyPtr)
		return;
	PFnBlit fn;
	u32 t1, t2, t3, t4, bpp, z;
	BuildPixelTables();
	Fn8EA740(fmt, (int)mask, &fn, &t1, &t2, &t3, &t4, &bpp, &z);
	if (keyed)
	{
		switch (fmt)
		{
		case 2:
			mask &= *(const u16 *)keyPtr;
			break;
		case 3:
			mask &= *(const u16 *)keyPtr + (((const u8 *)keyPtr)[3] << 16);
			break;
		case 4:
			mask &= *(const u32 *)keyPtr;
			break;
		}
	}
	__int64 su = ((__int64)sw << 32) / w;
	__int64 sv = ((__int64)sh << 32) / h;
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
	int v = (int)(v0 >> 32);
	int u = (int)(u0 >> 32);
	char *dst = base + y * pitch + x * 4;
	const char *src = (const char *)keyPtr + (v * srcStride + u) * 0;   // source base/offset math not resolved
	Fn8E0100();
	if (f13)
	{
		fn(dst, pitch, srcStride * (int)bpp, (int)(su >> 32), (int)su, (int)(sv >> 32), (int)sv, (int)(u0 >> 32), (int)u0, (int)(v0 >> 32), (int)v0, 0, 0, 0);
	}
	else if ((color & 0xffffff) != 0xffffff)
	{
		fn(dst, pitch, srcStride * (int)bpp, (int)(su >> 32), (int)su, (int)(sv >> 32), (int)sv, (int)(u0 >> 32), (int)u0, (int)(v0 >> 32), (int)v0, (int)color, a8, (int)mask);
	}
	else if (f12)
	{
		fn(dst, pitch, srcStride * (int)bpp, (int)(su >> 32), (int)su, (int)(sv >> 32), (int)sv, (int)(u0 >> 32), (int)u0, (int)(v0 >> 32), (int)v0, (int)color, a8, (int)mask);
	}
	else if (color == (u32)-1)
	{
		fn(dst, pitch, srcStride * (int)bpp, (int)(su >> 32), (int)su, (int)(sv >> 32), (int)sv, (int)(u0 >> 32), (int)u0, (int)(v0 >> 32), (int)v0, (int)color, a8, (int)mask);
	}
	else
	{
		fn(dst, pitch, srcStride * (int)bpp, (int)(su >> 32), (int)su, (int)(sv >> 32), (int)sv, (int)(u0 >> 32), (int)u0, (int)(v0 >> 32), (int)v0, (int)color, a8, (int)mask);
	}
	int gx1 = (y + h - 1) >> 4;
	int gx0 = y >> 4;
	int gy0 = x >> 4;
	int gy1 = (x + w - 1) >> 4;
	for (int r = gx0; r <= gx1; r++)
	{
		u32 *p = grid + gridStride * r + gy0;
		for (int c = gy0; c <= gy1; c++)
			*p++ = 0;
	}
}
#pragma code_seg()
