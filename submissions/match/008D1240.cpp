// flags: o2
// Decodes blocks of 4-bit alpha and 565 colours to 16-bit 1555 pixels, keeping the top alpha bit (names inferred).
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

// 565 to 555
inline uint16_t To1555(uint16_t color)
{
	return (uint16_t)(((color >> 1) & 0x7fe0) + (color & 0x1f));
}

// 21/32 of a and 11/32 of b
inline uint16_t Mix(uint16_t a, uint16_t b)
{
	uint32_t greenB = b & 0x83e0;
	uint32_t greenA = a & 0x83e0;
	uint32_t redBlueB = b & 0x7c1f;
	uint32_t redBlueA = a & 0x7c1f;
	return (uint16_t)((((greenA * 21 + greenB * 11 + 0x80200) >> 5) & 0x83e0) + (((redBlueA * 21 + redBlueB * 11 + 0x4010) >> 5) & 0x7c1f));
}

// mean of a and b, per channel
inline uint16_t Average(uint32_t a, uint32_t b)
{
	return (uint16_t)((a | b) - (((a ^ b) >> 1) & 0x3def));
}

// one 4x4 block: 4-bit alpha per pixel, two 565 colours, 2-bit colour index per pixel
struct AlphaColorBlock
{
	uint32_t alpha[2];
	uint16_t color0;
	uint16_t color1;
	uint32_t indices;
};

#pragma code_seg(".text$008D1240")
// dpitch in bytes, spitch in blocks, w and h in blocks
void __cdecl DecodeDXT3to1555(uint16_t *dstPixels, int dpitch, const AlphaColorBlock *srcBlocks, int spitch, int w, int h)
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
			pal[0] = To1555(src->color0);
			pal[1] = To1555(src->color1);
			if (src->color0 > src->color1)
			{
				pal[2] = Mix(pal[0], pal[1]);
				pal[3] = Mix(pal[1], pal[0]);
			}
			else
			{
				pal[2] = Average(pal[0], pal[1]);
				pal[3] = 0;
			}
			uint16_t *row = dst;
			row[0] = (uint16_t)(((src->alpha[0] >> 3) << 15) + pal[indices & 3]);
			row[1] = (uint16_t)(((src->alpha[0] >> 7) << 15) + pal[(indices >> 2) & 3]);
			row[2] = (uint16_t)(((src->alpha[0] >> 11) << 15) + pal[(indices >> 4) & 3]);
			row[3] = (uint16_t)(((src->alpha[0] >> 15) << 15) + pal[(indices >> 6) & 3]);
			row = (uint16_t *)((char *)row + dpitch);
			row[0] = (uint16_t)(((src->alpha[0] >> 19) << 15) + pal[(indices >> 8) & 3]);
			row[1] = (uint16_t)(((src->alpha[0] >> 23) << 15) + pal[(indices >> 10) & 3]);
			row[2] = (uint16_t)(((src->alpha[0] >> 27) << 15) + pal[(indices >> 12) & 3]);
			row[3] = (uint16_t)(((src->alpha[0] >> 31) << 15) + pal[(indices >> 14) & 3]);
			row = (uint16_t *)((char *)row + dpitch);
			row[0] = (uint16_t)(((src->alpha[1] >> 3) << 15) + pal[(indices >> 16) & 3]);
			row[1] = (uint16_t)(((src->alpha[1] >> 7) << 15) + pal[(indices >> 18) & 3]);
			row[2] = (uint16_t)(((src->alpha[1] >> 11) << 15) + pal[(indices >> 20) & 3]);
			row[3] = (uint16_t)(((src->alpha[1] >> 15) << 15) + pal[(indices >> 22) & 3]);
			row = (uint16_t *)((char *)row + dpitch);
			row[0] = (uint16_t)(((src->alpha[1] >> 19) << 15) + pal[(indices >> 24) & 3]);
			row[1] = (uint16_t)(((src->alpha[1] >> 23) << 15) + pal[(indices >> 26) & 3]);
			row[2] = (uint16_t)(((src->alpha[1] >> 27) << 15) + pal[(indices >> 28) & 3]);
			row[3] = (uint16_t)(((src->alpha[1] >> 31) << 15) + pal[(indices >> 30) & 3]);
			dst += 4;
			++src;
		} while (--n);
		src += srcSkip;
		dst = (uint16_t *)((char *)dst + dstSkip);
	} while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
