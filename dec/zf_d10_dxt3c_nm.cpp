// flags: o1
// NM 008D1630 DecodeDXT3to4444: orig 1015 B; DXT3 blocks to 16-bit 4444, 4-colour palette built in a u16[4]
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

#pragma code_seg(".text$008D1630")
void __cdecl DecodeDXT3to4444(u16 *dst, int dpitch, u16 *src, int spitch, int bw, int bh)
{
	if (!bw || !bh)
		return;
	do
	{
		int n = bw;
		do
		{
			u16 pal[4];
			u32 idx = *(u32 *)(src + 6);
			u16 a = (u16)(((src[4] >> 4) & 0xf00) + ((src[4] >> 3) & 0xf0) + (((u8)src[4] >> 1) & 0xf));
			u16 b = (u16)(((src[5] >> 4) & 0xf00) + ((src[5] >> 3) & 0xf0) + (((u8)src[5] >> 1) & 0xf));
			pal[0] = a;
			pal[1] = b;
			if (src[4] > src[5])
			{
				u32 rb0 = a & 0xf0f;
				u32 g0 = a & 0xf0f0;
				u32 rb1 = b & 0xf0f;
				u32 g1 = b & 0xf0f0;
				u32 t = (g0 * 11 + g1 * 5 + 0x8080) >> 4;
				u32 u = (rb0 * 11 + rb1 * 5 + 0x808) >> 4;
				pal[2] = (u16)(((u ^ t) & 0xf0f) ^ t);
				t = (g1 * 11 + g0 * 5 + 0x8080) >> 4;
				u = (rb0 * 5 + rb1 * 11 + 0x808) >> 4;
				pal[3] = (u16)(((u ^ t) & 0xf0f) ^ t);
			}
			else
			{
				pal[2] = (u16)((a | b) - (((a >> 1) ^ (b >> 1)) & 0x7777));
				pal[3] = 0;
			}
			*(u16 *)((char *)dst + 0 * dpitch + 0) = (u16)(((u16)(src[0] << 12)) + pal[idx & 3]);
			*(u16 *)((char *)dst + 0 * dpitch + 2) = (u16)(((src[0] & 0xfff0) << 8) + pal[(idx >> 2) & 3]);
			*(u16 *)((char *)dst + 0 * dpitch + 4) = (u16)(((src[0] & 0xff00) << 4) + pal[(idx >> 4) & 3]);
			*(u16 *)((char *)dst + 0 * dpitch + 6) = (u16)((src[0] & 0xf000) + pal[(idx >> 6) & 3]);
			*(u16 *)((char *)dst + 1 * dpitch + 0) = (u16)(((*(u32 *)(src + 0) >> 4) & 0xf000) + pal[(idx >> 8) & 3]);
			*(u16 *)((char *)dst + 1 * dpitch + 2) = (u16)(((*(u32 *)(src + 0) >> 8) & 0xf000) + pal[(idx >> 10) & 3]);
			*(u16 *)((char *)dst + 1 * dpitch + 4) = (u16)(((*(u32 *)(src + 0) >> 12) & 0xf000) + pal[(idx >> 12) & 3]);
			*(u16 *)((char *)dst + 1 * dpitch + 6) = (u16)((src[1] & 0xf000) + pal[(idx >> 14) & 3]);
			*(u16 *)((char *)dst + 2 * dpitch + 0) = (u16)(((u16)(src[2] << 12)) + pal[(idx >> 16) & 3]);
			*(u16 *)((char *)dst + 2 * dpitch + 2) = (u16)(((src[2] & 0xfff0) << 8) + pal[(idx >> 18) & 3]);
			*(u16 *)((char *)dst + 2 * dpitch + 4) = (u16)(((src[2] & 0xff00) << 4) + pal[(idx >> 20) & 3]);
			*(u16 *)((char *)dst + 2 * dpitch + 6) = (u16)((src[2] & 0xf000) + pal[(idx >> 22) & 3]);
			*(u16 *)((char *)dst + 3 * dpitch + 0) = (u16)(((*(u32 *)(src + 2) >> 4) & 0xf000) + pal[(idx >> 24) & 3]);
			*(u16 *)((char *)dst + 3 * dpitch + 2) = (u16)(((*(u32 *)(src + 2) >> 8) & 0xf000) + pal[(idx >> 26) & 3]);
			*(u16 *)((char *)dst + 3 * dpitch + 4) = (u16)(((*(u32 *)(src + 2) >> 12) & 0xf000) + pal[(idx >> 28) & 3]);
			*(u16 *)((char *)dst + 3 * dpitch + 6) = (u16)((src[3] & 0xf000) + pal[(idx >> 30) & 3]);
			dst += 4;
			src += 8;
		} while (--n);
		dst = (u16 *)((char *)dst + (dpitch - bw * 2) * 4);
		src = (u16 *)((char *)src + (spitch - bw) * 16);
	} while (--bh);
}
#pragma code_seg()
