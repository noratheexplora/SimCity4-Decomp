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

// 565 to 1555, opaque
inline u16 To1555(u16 color)
{
	return (u16)(((color >> 1) & 0x7fe0) + (color & 0x1f) + 0x8000);
}

// 21/32 of a and 11/32 of b
inline u16 Mix1555(u16 a, u16 b)
{
	u32 greenB = b & 0x83e0;
	u32 greenA = a & 0x83e0;
	u32 redBlueB = b & 0x7c1f;
	u32 redBlueA = a & 0x7c1f;
	return (u16)((((greenA * 21 + greenB * 11 + 0x80200) >> 5) & 0x83e0) + (((redBlueA * 21 + redBlueB * 11 + 0x4010) >> 5) & 0x7c1f));
}

// mean of a and b, per channel
inline u16 Average1555(u32 a, u32 b)
{
	return (u16)((a | b) - (((a ^ b) >> 1) & 0x3def));
}

#pragma code_seg(".text$008D1F80")
void BlockProc8D1F80(u16 *dstPixels, int pitch, const sBlk *blocks, int srcPitch, int blocksW, int blocksH)
{
	if (blocksW == 0 || blocksH == 0)
		return;
	u16 *dst = dstPixels;
	const sBlk *src = blocks;
	int srcSkip = srcPitch - blocksW;
	int dstSkip = (pitch - blocksW * 2) * 4;
	do
	{
		int n = blocksW;
		do
		{
			u16 col[4];
			col[0] = To1555(src->c0);
			col[1] = To1555(src->c1);
			if (src->c0 > src->c1)
			{
				col[2] = Mix1555(col[0], col[1]);
				col[3] = Mix1555(col[1], col[0]);
			}
			else
			{
				col[2] = Average1555(col[0], col[1]);
				col[3] = 0;
			}
			WriteBlock16(dst, col, src->idx, pitch);
			dst += 4;
			src++;
		} while (--n);
		src += srcSkip;
		dst = (u16 *)((u8 *)dst + dstSkip);
	} while (--blocksH);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/F170_dxtblk.cpp
// merge-vas: 008D1F80
