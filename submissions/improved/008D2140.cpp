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

// Anchor: keeps the file-static WriteBlock16 referenced (its real callers are near misses).
template<int N> struct cF170DxtAnchor
{
	static __declspec(noinline) void Run(u16 *dst, const u16 *tab, u32 idx, int pitch)
	{
		WriteBlock16(dst, tab, idx, pitch);
	}
};
template struct cF170DxtAnchor<0>;

#pragma code_seg(".text$008D2140")
// (5 a + 11 b) / 16 per 4-bit channel, two channels at a time
#define MIX_HI(a, b) ((((a) & 0xf0f0) * 11 + ((b) & 0xf0f0) * 5 + 0x8080) >> 4)
#define MIX_LO(a, b) ((((a) & 0x0f0f) * 11 + ((b) & 0x0f0f) * 5 + 0x0808) >> 4)
void BlockProc8D2140(void *a, void *c, void *b, int srcPitch, int blocksW, int blocksH)
{
	if (blocksW == 0 || blocksH == 0)
		return;
	u8 *dst = (u8 *)a;
	sBlk *src = (sBlk *)b;
	int pitch = (int)c;
	int dstSkip = (pitch - blocksW * 2) * 4;
	int srcSkip = (srcPitch - blocksW) * 8;
	do
	{
		int n = blocksW;
		do
		{
			u16 col[4];
			u16 c0 = src->c0;
			col[0] = ((c0 >> 4) & 0xf00) + ((c0 >> 3) & 0xf0) + ((c0 >> 1) & 0xf) + 0xf000;
			u16 c1 = src->c1;
			col[1] = ((c1 >> 4) & 0xf00) + ((c1 >> 3) & 0xf0) + ((c1 >> 1) & 0xf) + 0xf000;
			if (c0 > c1)
			{
				u32 p = col[0];
				u32 q = col[1];
				u32 x1 = MIX_HI(p, q);
				col[2] = ((MIX_LO(p, q) ^ x1) & 0x0f0f) ^ x1;
				u32 x2 = MIX_HI(q, p);
				col[3] = ((MIX_LO(q, p) ^ x2) & 0x0f0f) ^ x2;
			}
			else
			{
				u32 q = col[1];
				u32 p = col[0];
				col[2] = (q | p) - (((p >> 1) ^ (q >> 1)) & 0x7777);
				col[3] = 0;
			}
			WriteBlock16((u16 *)dst, col, src->idx, pitch);
			dst += 8;
			src++;
		} while (--n);
		src = (sBlk *)((u8 *)src + srcSkip);
		dst += dstSkip;
	} while (--blocksH);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008D2140
// needs-merge-with: src/game/_unsorted/F170_dxtblk.cpp
