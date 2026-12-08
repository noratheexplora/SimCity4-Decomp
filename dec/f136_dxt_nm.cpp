// nSGLDX7 DXT1 block decoders to 16-bit pixels (/O2, names inferred): 1555 and 4444 output,
// sharing a static helper that writes one 4x4 block through a 4-entry colour table.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define PIX(n, sh) dst[n] = tab[(idx >> sh) & 3]

struct sBlk
{
	u16 c0;
	u16 c1;
	u32 idx;
};

#pragma code_seg(".text$008D1E70")
static void __stdcall WriteBlock16(u16 *dst, const u16 *tab, u32 idx, int pitch)
{
	PIX(0, 0);
	PIX(1, 2);
	PIX(2, 4);
	PIX(3, 6);
	dst = (u16 *)((u8 *)dst + pitch);
	PIX(0, 8);
	PIX(1, 10);
	PIX(2, 12);
	PIX(3, 14);
	dst = (u16 *)((u8 *)dst + pitch);
	PIX(0, 16);
	PIX(1, 18);
	PIX(2, 20);
	PIX(3, 22);
	dst = (u16 *)((u8 *)dst + pitch);
	PIX(0, 24);
	PIX(1, 26);
	PIX(2, 28);
	PIX(3, 30);
}
#pragma code_seg()

namespace nSGLDX7
{
#pragma code_seg(".text$008D1F80")
void BlockProc8D1F80(void *a, void *c, void *b, int srcPitch, int blocksW, int blocksH)
{
	if (blocksW == 0 || blocksH == 0)
		return;
	int pitch = (int)c;
	int dstAdj = (pitch - blocksW * 2) * 4;
	int srcAdj = (srcPitch - blocksW) * 8;
	u8 *dst = (u8 *)a;
	sBlk *src = (sBlk *)b;
	do
	{
		int n = blocksW;
		do
		{
			u16 col[4];
			u16 c0 = src->c0;
			col[0] = ((c0 >> 1) & 0x7fe0) + (c0 & 0x1f) + 0x8000;
			u16 c1 = src->c1;
			col[1] = ((c1 >> 1) & 0x7fe0) + (c1 & 0x1f) + 0x8000;
			if (c0 > c1)
			{
				u32 q = col[1];
				u32 p = col[0];
				u32 qg = q & 0x83e0;
				u32 pg = p & 0x83e0;
				u32 qr = q & 0x7c1f;
				u32 pr = p & 0x7c1f;
				u32 x1 = (pg * 21 + qg * 11 + 0x80200) >> 5;
				u32 x2 = (qg * 21 + pg * 11 + 0x80200) >> 5;
				u32 y1 = (pr * 21 + qr * 11 + 0x4010) >> 5;
				u32 y2 = (qr * 21 + pr * 11 + 0x4010) >> 5;
				col[2] = ((y1 ^ x1) & 0x7c1f) ^ x1;
				col[3] = ((y2 ^ x2) & 0x7c1f) ^ x2;
			}
			else
			{
				u32 q = col[1];
				u32 p = col[0];
				col[2] = (q | p) - ((((p >> 1) ^ (q >> 1))) & 0x3def);
				col[3] = 0;
			}
			WriteBlock16((u16 *)dst, col, src->idx, pitch);
			dst += 8;
			src++;
		} while (--n);
		src = (sBlk *)((u8 *)src + srcAdj);
		dst += dstAdj;
	} while (--blocksH);
}
}
#pragma code_seg()
