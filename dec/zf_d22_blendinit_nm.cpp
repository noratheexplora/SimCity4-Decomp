// One-time setup of the blend/level lookup tables for 16-bit surfaces (names inferred).
// The original unrolls the 16-bit table loops by four (hand written); drafted as plain loops.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

struct sPixFmt { int format; int bits; };

extern unsigned char gLevelTable[0x400];     // 0x00B636E8  [32][32]
extern unsigned char gScaleTable[0x400];     // 0x00B63AE8  [32][32]
extern unsigned char gBlendTable[0x8000];    // 0x00B63EE8  [k][a][j]
extern int gTable_00B6BEE8[];                // 0x00B6BEE8  uint16 saturating-double colour table
extern int gTable_00B8BEE8[];                // 0x00B8BEE8  uint16 halved colour table
extern bool gBlendTablesReady;               // 0x00BABEE8 (name inferred)

static inline int MinI(int a, int b) { return a < b ? a : b; }

#pragma code_seg(".text$00985D40")
bool BuildBlendTables(const sPixFmt *pf)
{
	if (gBlendTablesReady)
		return true;
	gBlendTablesReady = true;

	float scale[32];
	scale[0] = 0.25f;  scale[1] = 0.282f;  scale[2] = 0.313f;  scale[3] = 0.344f;
	scale[4] = 0.375f; scale[5] = 0.406f;  scale[6] = 0.438f;  scale[7] = 0.469f;
	scale[8] = 0.5f;   scale[9] = 0.563f;  scale[10] = 0.625f; scale[11] = 0.688f;
	scale[12] = 0.75f; scale[13] = 0.875f; scale[14] = 0.9375f; scale[15] = 1.0f;
	scale[16] = 1.0f;  scale[17] = 1.125f; scale[18] = 1.25f;  scale[19] = 1.375f;
	scale[20] = 1.5f;  scale[21] = 1.625f; scale[22] = 1.75f;  scale[23] = 1.87f;
	scale[24] = 2.0f;  scale[25] = 2.25f;  scale[26] = 2.5f;   scale[27] = 2.75f;
	scale[28] = 3.0f;  scale[29] = 3.33f;  scale[30] = 3.67f;  scale[31] = 4.0f;

	// level table: contrast about the middle
	for (uint32_t i = 0; i < 32; ++i)
	{
		int acc = 0;
		for (uint32_t j = 0; j < 32; ++j)
		{
			unsigned char v = (unsigned char)(acc / 31 + 15);
			gLevelTable[i * 32 + j] = v;
			if (v > 0x1f)
				gLevelTable[i * 32 + j] = 0x1f;
			acc += (int)i - 15;
		}
	}

	// blend table: gBlendTable[(k * 32 + a) * 32 + j] = a + j * (k - a) / 32, clamped
	{
		unsigned char *out = gBlendTable;
		for (int k = 0; k < 32; ++k)
		{
			int step = k;
			for (int a = 0; a < 32; ++a)
			{
				uint32_t acc = a * 32;
				for (int j = 0; j < 32; ++j)
				{
					uint32_t v = acc >> 5;
					*out++ = (unsigned char)(v < 31 ? v : 31);
					acc += step;
				}
				--step;
			}
		}
	}

	uint16_t *dbl = (uint16_t *)gTable_00B6BEE8;
	uint16_t *half = (uint16_t *)gTable_00B8BEE8;
	int fmt = pf->format;
	if (fmt == 7)
	{
		for (uint32_t v = 0; v < 0x8000; ++v)
		{
			half[v] = (uint16_t)((v >> 1) & 0xbdef);
			int r = MinI((int)(((v >> 10) & 0x1f) << 1), 0x1f);
			int g = MinI((int)(((v >> 5) & 0x1f) << 1), 0x1f);
			int b = MinI((int)((v & 0x1f) << 1), 0x1f);
			dbl[v] = (uint16_t)(((r << 5 | g) << 5) | b);
		}
	}
	else if (fmt == 4 || fmt == 6)
	{
		for (uint32_t v = 0; v < 0x8000; ++v)
		{
			half[v] = (uint16_t)((v >> 1) & 0xbdef);
			int r = MinI((int)(((v >> 10) & 0x1f) << 1), 0x1f);
			int g = MinI((int)(((v >> 5) & 0x1f) << 1), 0x1f);
			int b = MinI((int)((v & 0x1f) << 1), 0x1f);
			dbl[v] = (uint16_t)(((r << 5 | g) << 5) | b);
		}
	}
	else if (fmt == 5)
	{
		for (uint32_t v = 0; v < 0x8000; ++v)
		{
			half[v] = (uint16_t)((v >> 1) & 0x7bef);
			int r = MinI((int)(((v >> 11) & 0x1f) << 1), 0x1f);
			int g = MinI((int)(((v >> 5) & 0x3f) << 1), 0x3f);
			int b = MinI((int)((v & 0x1f) << 1), 0x1f);
			dbl[v] = (uint16_t)(((r << 6 | g) << 5) | b);
		}
	}
	else
		return false;

	// scale table: gScaleTable[i * 32 + j] = min(i * scale[j], 31)
	for (int i = 0; i < 32; ++i)
	{
		float f = (float)i;
		for (int j = 0; j < 32; ++j)
		{
			unsigned char v = (unsigned char)(int)(f * scale[j]);
			gScaleTable[i * 32 + j] = v;
			if (v > 0x1f)
				gScaleTable[i * 32 + j] = 0x1f;
		}
	}
	return true;
}
#pragma code_seg()
