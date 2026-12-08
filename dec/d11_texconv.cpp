// NOTE: TexConvertRect (0x008EA800) MATCHes; its static helper FmtLookup (0x008EA740) is 1 hunk off (store order of the last two outputs), see d11_texfmt_nm.cpp
// NM 008EA740 FmtLookup: static helper, register out-params (names inferred)
// NM 008EA800 TexConvertRect: cdecl, dispatch on format (names inferred)
typedef unsigned int u32;

struct sFmtRec { u32 key0, key1, a, b, o0, o1, o2, o3, o4; };   // 0x24 bytes at 0x00ACC800
extern sFmtRec gFmtTab[8];                                       // 0x00ACC800

void BuildPixelTables();   // 0x008EA4E0
void Fn8D1030(void *, int, int, int, int, int);   // 0x008D1030
void Fn8D1A30(void *, int, int, int, int, int);   // 0x008D1A30

typedef void (*PFnNop)();
extern void Nop407990();   // 0x00407990

#pragma code_seg(".text$008EA740")
typedef void (*PFnConv)(void *, int, int, int, int, int, int, int, int, int, int, int, int, int);
static void FmtLookup(int k0, int k1, PFnConv *p0, u32 *p1, u32 *p2, u32 *p3, u32 *p4, u32 *flag, u32 *val)
{
	u32 i;
	for (i = 0; i < 8; i++)
	{
		if (gFmtTab[i].key0 == (u32)k0 && gFmtTab[i].key1 == (u32)k1)
		{
			*p0 = (PFnConv)gFmtTab[i].o0;
			*p1 = gFmtTab[i].o1;
			*p2 = gFmtTab[i].o2;
			*p3 = gFmtTab[i].o3;
			*p4 = gFmtTab[i].o4;
			*flag = gFmtTab[i].a;
			*val = gFmtTab[i].b;
			return;
		}
	}
	*p0 = (PFnConv)Nop407990;
	*p1 = (u32)Nop407990;
	*p2 = (u32)Nop407990;
	*p3 = (u32)Nop407990;
	*p4 = (u32)Nop407990;
	*flag = 1;
	*val = 0;
}

#pragma code_seg(".text$008EA800")
void TexConvertRect(void *dst, int a1, int a2, int a3, int w, int h, int fmt, int a7, int a8, int a9)
{
	if (w > 0 && h > 0)
	{
		switch (fmt)
		{
		case 7:
		case 8:
			if (w < 4) w = 4;
			if (h < 4) h = 4;
			if (a3 < 4) a3 = 4;
			Fn8D1030(dst, a1, a2, a3 >> 2, w >> 2, h >> 2);
			return;
		case 9:
			if (w < 4) w = 4;
			if (h < 4) h = 4;
			if (a3 < 4) a3 = 4;
			Fn8D1A30(dst, a1, a2, a3 >> 2, w >> 2, h >> 2);
			return;
		}
		PFnConv fn;
		u32 t1, t2, t3, t4, bpp, z;
		BuildPixelTables();
		FmtLookup(fmt, a7, &fn, &t1, &t2, &t3, &t4, &bpp, &z);
		fn(dst, a1, a2, bpp * a3, w, h, 0, 1, 0, 0, 1, 0, 0, 0);
	}
}
#pragma code_seg()
