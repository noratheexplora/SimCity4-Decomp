// flags: o2
// Decodes blocks of 4-bit alpha and 565 colours to 32-bit 8888 pixels (names inferred).
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

// 565 to 888, alpha zero
inline uint32_t To8888(uint16_t color)
{
	uint32_t rb = ((color & 0xf800) << 5) + (color & 0x1f);
	uint32_t g = color & 0x7e0;
	rb <<= 3;
	return (((g << 5) + (g >> 1)) & 0xff00) + (((rb >> 5) + rb) & 0xff00ff);
}

// 171/256 of a and 85/256 of b
inline uint32_t Mix(uint32_t a, uint32_t b)
{
	uint32_t greenB = (b >> 8) & 0xff00ff;
	uint32_t greenA = (a >> 8) & 0xff00ff;
	uint32_t redBlueB = b & 0xff00ff;
	uint32_t redBlueA = a & 0xff00ff;
	return (((redBlueA * 171 + redBlueB * 85 + 0x800080) >> 8) & 0xff00ff) + ((greenA * 171 + greenB * 85 + 0x800080) & 0xff00ff00);
}

// mean of a and b, per channel
inline uint32_t Average(uint32_t a, uint32_t b)
{
	return (a | b) - (((a ^ b) >> 1) & 0x7f7f7f7f);
}

// one 4x4 block: 4-bit alpha per pixel, two 565 colours, 2-bit colour index per pixel
struct AlphaColorBlock
{
	uint32_t alpha[2];
	uint16_t color0;
	uint16_t color1;
	uint32_t indices;
};

#pragma code_seg(".text$008D1A30")
// dpitch in bytes, spitch in blocks, w and h in blocks
void __cdecl DecodeDXT3to8888(uint32_t *dstPixels, int dpitch, const AlphaColorBlock *srcBlocks, int spitch, int w, int h)
{
	if (!w || !h)
		return;
	const AlphaColorBlock *src = srcBlocks;
	uint32_t *dst = dstPixels;
	int srcSkip = spitch - w;
	int dstSkip = (dpitch - w * 4) * 4;
	do
	{
		int n = w;
		do
		{
			uint32_t indices = src->indices;
			uint32_t pal[4];
			pal[0] = To8888(src->color0);
			pal[1] = To8888(src->color1);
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
			// alpha nibbles widened to bytes, the even and the odd pixels of two rows in one word
			uint32_t alpha0 = src->alpha[0];
			uint32_t alpha1 = src->alpha[1];
			uint32_t even0 = alpha0 & 0x0f0f0f0f;
			uint32_t odd0 = alpha0 & 0xf0f0f0f0;
			uint32_t even1 = alpha1 & 0x0f0f0f0f;
			uint32_t odd1 = alpha1 & 0xf0f0f0f0;
			even0 += even0 << 4;
			odd0 += odd0 >> 4;
			even1 += even1 << 4;
			odd1 += odd1 >> 4;
			uint32_t *row = dst;
			row[0] = (even0 << 24) + pal[indices & 3];
			row[1] = (odd0 << 24) + pal[(indices >> 2) & 3];
			row[2] = ((even0 & 0xffffff00) << 16) + pal[(indices >> 4) & 3];
			row[3] = ((odd0 & 0xffffff00) << 16) + pal[(indices >> 6) & 3];
			row = (uint32_t *)((char *)row + dpitch);
			row[0] = ((even0 & 0xffff0000) << 8) + pal[(indices >> 8) & 3];
			row[1] = ((odd0 & 0xffff0000) << 8) + pal[(indices >> 10) & 3];
			row[2] = (even0 & 0xff000000) + pal[(indices >> 12) & 3];
			row[3] = (odd0 & 0xff000000) + pal[(indices >> 14) & 3];
			row = (uint32_t *)((char *)row + dpitch);
			row[0] = (even1 << 24) + pal[(indices >> 16) & 3];
			row[1] = (odd1 << 24) + pal[(indices >> 18) & 3];
			row[2] = ((even1 & 0xffffff00) << 16) + pal[(indices >> 20) & 3];
			row[3] = ((odd1 & 0xffffff00) << 16) + pal[(indices >> 22) & 3];
			row = (uint32_t *)((char *)row + dpitch);
			row[0] = ((even1 & 0xffff0000) << 8) + pal[(indices >> 24) & 3];
			row[1] = ((odd1 & 0xffff0000) << 8) + pal[(indices >> 26) & 3];
			row[2] = (even1 & 0xff000000) + pal[(indices >> 28) & 3];
			row[3] = (odd1 & 0xff000000) + pal[(indices >> 30) & 3];
			dst += 4;
			++src;
		} while (--n);
		src += srcSkip;
		dst = (uint32_t *)((char *)dst + dstSkip);
	} while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
