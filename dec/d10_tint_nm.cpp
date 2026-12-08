// NM 008D0A60 Tint4444: tinted 16-bit blit (4444 source modulated by a 4-nibble colour)
// NM 008D0B60 Tint1555: same for 1555 pixels
typedef unsigned short u16;
typedef unsigned int u32;

#pragma code_seg(".text$008D0A60")
void __cdecl Tint4444(u16 *dst, int dpitch, u16 *src, int spitch, int w, int h, u32 color)
{
	dpitch -= w * 4;
	spitch -= w * 4;
	u32 ca = color >> 28;
	u32 cr = (color >> 20) & 0xf;
	u32 cg = (color >> 12) & 0xf;
	u32 cb = (color >> 4) & 0xf;
	do
	{
		u32 n = w;
		do
		{
			u32 p = *src;
			u32 t1 = (p & 0xf000) * ca + (p & 0xf0) * cg + 0x808;
			u32 t2 = (p & 0xf) * cb + (p & 0xf00) * cr + 0x808;
			*dst = (u16)(((t1 & 0xf0f00) + (t2 & 0xf0f0)) >> 4);
			src++;
			dst++;
		} while (--n);
		dst = (u16 *)((char *)dst + dpitch);
		src = (u16 *)((char *)src + spitch);
	} while (--h);
}

#pragma code_seg(".text$008D0B60")
void __cdecl Tint1555(u16 *dst, int dpitch, u16 *src, int spitch, int w, int h, u32 color)
{
	dpitch -= w * 4;
	spitch -= w * 4;
	u32 ca = (color >> 16) & 0x8000;
	u32 cr = (color >> 19) & 0x1f;
	u32 cg = (color >> 11) & 0x1f;
	u32 cb = (color >> 3) & 0x1f;
	do
	{
		u32 n = w;
		do
		{
			u32 p = *src;
			u32 t1 = (p & 0x7c00) * cr + (p & 0x1f) * cb + 0x4010;
			u32 t2 = (p & 0x3e0) * cg + 0x200;
			*dst = (u16)((((t1 & 0xf83e0) + (t2 & 0x7c00)) >> 5) + (ca & p));
			src++;
			dst++;
		} while (--n);
		dst = (u16 *)((char *)dst + dpitch);
		src = (u16 *)((char *)src + spitch);
	} while (--h);
}
#pragma code_seg()

// NM 008D0C60 TintDXT1: orig 417 B; tints DXT1 colour blocks (565 endpoints), keeps the index order consistent
#pragma code_seg(".text$008D0C60")
void __cdecl TintDXT1(u16 *dst, int dpitch, u16 *src, int spitch, u32 w, u32 h, u32 color)
{
	w >>= 2;
	dpitch -= w * 8;
	spitch -= w * 8;
	u32 cr = (color >> 19) & 0x1f;
	u32 cg = (color >> 11) & 0x1f;
	u32 cb = (color >> 3) & 0x1f;
	h >>= 2;
	do
	{
		u32 n = w;
		do
		{
			u32 c0 = src[0];
			u32 c1 = src[1];
			u32 idx = *(u32 *)(src + 2);
			u32 a = (((c0 & 0xf800) * cr + (c0 & 0x1f) * cb + 0x10010) & 0x3e03e0) + (((c0 & 0x7e0) * cg + 0x400) & 0xf800);
			u32 b = (((c1 & 0xf800) * cr + (c1 & 0x1f) * cb + 0x10010) & 0x3e03e0) + (((c1 & 0x7e0) * cg + 0x400) & 0xf800);
			a >>= 6;
			b >>= 6;
			if (c0 > c1)
			{
				if (a < b)
				{
					dst[1] = (u16)a;
					dst[0] = (u16)b;
					idx = ~idx;
				}
				else
				{
					dst[1] = (u16)b;
					dst[0] = (u16)a;
					if (a == b)
						idx = 0;
				}
			}
			else
			{
				if (a > b)
				{
					dst[1] = (u16)a;
					dst[0] = (u16)b;
					idx ^= (~idx >> 1) & 0x55555555;
				}
				else
				{
					dst[0] = (u16)a;
					dst[1] = (u16)b;
				}
			}
			*(u32 *)(dst + 2) = idx;
			src += 4;
			dst += 4;
		} while (--n);
		dst = (u16 *)((char *)dst + dpitch);
		src = (u16 *)((char *)src + spitch);
	} while (--h);
}
#pragma code_seg()

// NM 008D0E10 TintDXT3: orig 442 B; 16-byte DXT3 variant (alpha copied, index read from +4 as in the original)
#pragma code_seg(".text$008D0E10")
void __cdecl TintDXT3(u16 *dst, int dpitch, u16 *src, int spitch, u32 w, u32 h, u32 color)
{
	w >>= 2;
	dpitch -= w * 16;
	spitch -= w * 16;
	u32 cr = (color >> 19) & 0x1f;
	u32 cg = (color >> 11) & 0x1f;
	u32 cb = (color >> 3) & 0x1f;
	h >>= 2;
	do
	{
		u32 n = w;
		do
		{
			u32 c0 = src[4];
			u32 c1 = src[5];
			u32 idx = *(u32 *)(src + 2);
			*(u32 *)dst = *(u32 *)src;
			*(u32 *)(dst + 2) = *(u32 *)(src + 2);
			u32 a = (((c0 & 0xf800) * cr + (c0 & 0x1f) * cb + 0x10010) & 0x3e03e0) + (((c0 & 0x7e0) * cg + 0x400) & 0xf800);
			u32 b = (((c1 & 0xf800) * cr + (c1 & 0x1f) * cb + 0x10010) & 0x3e03e0) + (((c1 & 0x7e0) * cg + 0x400) & 0xf800);
			a >>= 6;
			b >>= 6;
			if (c0 > c1)
			{
				if (a < b)
				{
					dst[5] = (u16)a;
					dst[4] = (u16)b;
					idx = ~idx;
				}
				else
				{
					dst[5] = (u16)b;
					dst[4] = (u16)a;
					if (a == b)
						idx = 0;
				}
			}
			else
			{
				if (a > b)
				{
					dst[5] = (u16)a;
					dst[4] = (u16)b;
					idx ^= (~idx >> 1) & 0x55555555;
				}
				else
				{
					dst[4] = (u16)a;
					dst[5] = (u16)b;
				}
			}
			dst[4] = (u16)a;
			dst[5] = (u16)b;
			*(u32 *)(dst + 6) = idx;
			src += 8;
			dst += 8;
		} while (--n);
		dst = (u16 *)((char *)dst + dpitch);
		src = (u16 *)((char *)src + spitch);
	} while (--h);
}
#pragma code_seg()
