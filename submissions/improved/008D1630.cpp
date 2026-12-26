// flags: o2
// Decodes blocks of 4-bit alpha and 565 colours to 16-bit 4444 pixels (names inferred).
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

// 565 to 444
inline uint16_t To4444(uint16_t color)
{
	return (uint16_t)(((color >> 4) & 0xf00) + ((color >> 3) & 0xf0) + ((color >> 1) & 0xf));
}

// one 4x4 block: 4-bit alpha per pixel, two 565 colours, 2-bit colour index per pixel
struct AlphaColorBlock
{
	uint32_t alpha[2];
	uint16_t color0;
	uint16_t color1;
	uint32_t indices;
};

#pragma code_seg(".text$008D1630")
// dpitch in bytes, spitch in blocks, w and h in blocks
void __cdecl DecodeDXT3to4444(uint16_t *dstPixels, int dpitch, const AlphaColorBlock *srcBlocks, int spitch, int w, int h)
{
	if (!w || !h)
		return;
	uint16_t *dst = dstPixels;
	const AlphaColorBlock *src = srcBlocks;
	int srcSkip = spitch - w;
	int dstSkip = (dpitch - w * 2) * 4;
	do
	{
		int n = w;
		do
		{
			uint16_t pal[4];
			uint32_t indices = src->indices;
			pal[0] = To4444(src->color0);
			pal[1] = To4444(src->color1);
			uint32_t a = pal[0];
			if (src->color0 > src->color1)
			{
				uint32_t b = pal[1];
				uint32_t g0 = a & 0xf0f0;
				uint32_t g1 = b & 0xf0f0;
				uint32_t rb1 = b & 0xf0f;
				uint32_t rb0 = a & 0xf0f;
				pal[2] = (uint16_t)((((g0 * 11 + g1 * 5 + 0x8080) >> 4) & 0xf0f0) + (((rb0 * 11 + rb1 * 5 + 0x808) >> 4) & 0xf0f));
				pal[3] = (uint16_t)((((g1 * 11 + g0 * 5 + 0x8080) >> 4) & 0xf0f0) + (((rb0 * 5 + rb1 * 11 + 0x808) >> 4) & 0xf0f));
			}
			else
			{
				uint32_t b = pal[1];
				pal[2] = (uint16_t)((a | b) - (((a >> 1) ^ (b >> 1)) & 0x7777));
				pal[3] = 0;
			}
			uint16_t *row = dst;
			row[0] = (uint16_t)((src->alpha[0] << 12) + pal[indices & 3]);
			row[1] = (uint16_t)(((src->alpha[0] >> 4) << 12) + pal[(indices >> 2) & 3]);
			row[2] = (uint16_t)(((src->alpha[0] >> 8) << 12) + pal[(indices >> 4) & 3]);
			row[3] = (uint16_t)(((src->alpha[0] >> 12) << 12) + pal[(indices >> 6) & 3]);
			row = (uint16_t *)((char *)row + dpitch);
			row[0] = (uint16_t)(((src->alpha[0] >> 16) << 12) + pal[(indices >> 8) & 3]);
			row[1] = (uint16_t)(((src->alpha[0] >> 20) << 12) + pal[(indices >> 10) & 3]);
			row[2] = (uint16_t)(((src->alpha[0] >> 24) << 12) + pal[(indices >> 12) & 3]);
			row[3] = (uint16_t)(((src->alpha[0] >> 28) << 12) + pal[(indices >> 14) & 3]);
			row = (uint16_t *)((char *)row + dpitch);
			row[0] = (uint16_t)((src->alpha[1] << 12) + pal[(indices >> 16) & 3]);
			row[1] = (uint16_t)(((src->alpha[1] >> 4) << 12) + pal[(indices >> 18) & 3]);
			row[2] = (uint16_t)(((src->alpha[1] >> 8) << 12) + pal[(indices >> 20) & 3]);
			row[3] = (uint16_t)(((src->alpha[1] >> 12) << 12) + pal[(indices >> 22) & 3]);
			row = (uint16_t *)((char *)row + dpitch);
			row[0] = (uint16_t)(((src->alpha[1] >> 16) << 12) + pal[(indices >> 24) & 3]);
			row[1] = (uint16_t)(((src->alpha[1] >> 20) << 12) + pal[(indices >> 26) & 3]);
			row[2] = (uint16_t)(((src->alpha[1] >> 24) << 12) + pal[(indices >> 28) & 3]);
			row[3] = (uint16_t)(((src->alpha[1] >> 28) << 12) + pal[(indices >> 30) & 3]);
			dst += 4;
			++src;
		} while (--n);
		src += srcSkip;
		dst = (uint16_t *)((char *)dst + dstSkip);
	} while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008D1630
