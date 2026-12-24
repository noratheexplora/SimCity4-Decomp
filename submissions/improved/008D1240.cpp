// flags: o2
// Decodes DXT3 blocks to 16-bit 1555 pixels: the top alpha bit of each pixel plus a 4-colour palette (names inferred).
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

// 565 to 555
#define C555(c) ((((c) >> 1) & 0x7fe0) + ((c) & 0x1f))

#pragma code_seg(".text$008D1240")
// dpitch in bytes, spitch in blocks, w and h in blocks
void __cdecl DecodeDXT3to1555(uint16_t *dstPixels, int dpitch, const uint16_t *srcBlocks, int spitch, int w, int h)
{
	if (!w || !h)
		return;
	uint16_t *dst = dstPixels;
	const uint16_t *src = srcBlocks;
	do
	{
		int n = w;
		do
		{
			uint16_t pal[4];
			uint32_t idx = *(const uint32_t *)(src + 6);
			pal[0] = (uint16_t)C555((uint32_t)src[4]);
			pal[1] = (uint16_t)C555((uint32_t)src[5]);
			if (src[4] > src[5])
			{
				uint32_t a = pal[0];
				uint32_t b = pal[1];
				uint32_t rb0 = a & 0x7c1f;
				uint32_t g0 = a & 0x83e0;
				uint32_t rb1 = b & 0x7c1f;
				uint32_t g1 = b & 0x83e0;
				uint32_t g = (g0 * 21 + g1 * 11 + 0x80200) >> 5;
				uint32_t rb = (rb0 * 21 + rb1 * 11 + 0x4010) >> 5;
				pal[2] = (uint16_t)(((rb ^ g) & 0x7c1f) ^ g);
				g = (g1 * 21 + g0 * 11 + 0x80200) >> 5;
				rb = (rb0 * 11 + rb1 * 21 + 0x4010) >> 5;
				pal[3] = (uint16_t)(((rb ^ g) & 0x7c1f) ^ g);
			}
			else
			{
				uint32_t a = pal[0];
				uint32_t b = pal[1];
				pal[2] = (uint16_t)((a | b) - (((a >> 1) ^ (b >> 1)) & 0x3def));
				pal[3] = 0;
			}
			uint16_t *row = dst;
			row[0] = (uint16_t)(((src[0] & 0xfff8) << 12) + pal[idx & 3]);
			row[1] = (uint16_t)(((src[0] & 0xff80) << 8) + pal[(idx >> 2) & 3]);
			row[2] = (uint16_t)(((src[0] & 0xf800) << 4) + pal[(idx >> 4) & 3]);
			row[3] = (uint16_t)((src[0] & 0x8000) + pal[(idx >> 6) & 3]);
			row = (uint16_t *)((char *)row + dpitch);
			row[0] = (uint16_t)(((*(const uint32_t *)(src + 0) >> 4) & 0x8000) + pal[(idx >> 8) & 3]);
			row[1] = (uint16_t)(((*(const uint32_t *)(src + 0) >> 8) & 0x8000) + pal[(idx >> 10) & 3]);
			row[2] = (uint16_t)(((*(const uint32_t *)(src + 0) >> 12) & 0x8000) + pal[(idx >> 12) & 3]);
			row[3] = (uint16_t)((src[1] & 0x8000) + pal[(idx >> 14) & 3]);
			row = (uint16_t *)((char *)row + dpitch);
			row[0] = (uint16_t)(((src[2] & 0xfff8) << 12) + pal[(idx >> 16) & 3]);
			row[1] = (uint16_t)(((src[2] & 0xff80) << 8) + pal[(idx >> 18) & 3]);
			row[2] = (uint16_t)(((src[2] & 0xf800) << 4) + pal[(idx >> 20) & 3]);
			row[3] = (uint16_t)((src[2] & 0x8000) + pal[(idx >> 22) & 3]);
			row = (uint16_t *)((char *)row + dpitch);
			row[0] = (uint16_t)(((*(const uint32_t *)(src + 2) >> 4) & 0x8000) + pal[(idx >> 24) & 3]);
			row[1] = (uint16_t)(((*(const uint32_t *)(src + 2) >> 8) & 0x8000) + pal[(idx >> 26) & 3]);
			row[2] = (uint16_t)(((*(const uint32_t *)(src + 2) >> 12) & 0x8000) + pal[(idx >> 28) & 3]);
			row[3] = (uint16_t)((src[3] & 0x8000) + pal[(idx >> 30) & 3]);
			dst += 4;
			src += 8;
		} while (--n);
		dst = (uint16_t *)((char *)dst + (dpitch - w * 2) * 4);
		src = (const uint16_t *)((const char *)src + (spitch - w) * 16);
	} while (--h);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008D1240
