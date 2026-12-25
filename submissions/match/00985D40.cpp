// One-time setup of the 16-bit blend lookup tables (names inferred).
#include <algorithm>

struct sPixFmt { int format; int bits; };

extern unsigned char gBlendLevelTable[32][32];       // 0x00B636E8
extern unsigned char gBlendScaleTable[32][32];       // 0x00B63AE8
extern unsigned char gSaturatedBlendTable[32][32][32];   // 0x00B63EE8
extern unsigned short gDoubledColor16[0x10000];    // 0x00B6BEE8 saturating doubled colour
extern unsigned short gHalvedColor16[0x10000];      // 0x00B8BEE8 halved colour
extern bool gBlendTablesReady;                  // 0x00BABEE8

// Doubles a colour component, saturating at the channel maximum.
inline unsigned int Double(unsigned int component, const unsigned int &maximum) { return std::min(component * 2, maximum); }

#pragma code_seg(".text$00985D40")
bool BuildBlendTables(const sPixFmt *pf)
{
	if (!gBlendTablesReady)
	{
		gBlendTablesReady = true;

		int i;                    // one variable for the three gBlendScaleTable loops: it has its own stack slot in all of them
		float scale[32];
		scale[0] = 0.25f;  scale[1] = 0.282f;  scale[2] = 0.313f;  scale[3] = 0.344f;
		scale[4] = 0.375f; scale[5] = 0.406f;  scale[6] = 0.438f;  scale[7] = 0.469f;
		scale[8] = 0.5f;   scale[9] = 0.563f;  scale[10] = 0.625f; scale[11] = 0.688f;
		scale[12] = 0.75f; scale[13] = 0.875f; scale[14] = 0.9375f; scale[15] = 1.0f;
		scale[16] = 1.0f;  scale[17] = 1.125f; scale[18] = 1.25f;  scale[19] = 1.375f;
		scale[20] = 1.5f;  scale[21] = 1.625f; scale[22] = 1.75f;  scale[23] = 1.87f;
		scale[24] = 2.0f;  scale[25] = 2.25f;  scale[26] = 2.5f;   scale[27] = 2.75f;
		scale[28] = 3.0f;  scale[29] = 3.33f;  scale[30] = 3.67f;  scale[31] = 4.0f;

		for (unsigned int i = 0; i < 32; ++i)
		{
			for (unsigned int j = 0; j < 32; ++j)
			{
				gBlendLevelTable[i][j] = (unsigned char)((int)(j * (i - 15)) / 31 + 15);
				if (gBlendLevelTable[i][j] > 31)
					gBlendLevelTable[i][j] = 31;
			}
		}

		for (int k = 0; k < 32; ++k)
		{
			int step = k;
			for (int a = 0; a < 32; ++a, --step)
			{
				for (unsigned int j = 0, acc = a * 32; j < 32; ++j, acc += step)
					gSaturatedBlendTable[k][a][j] = (unsigned char)std::min(31u, acc >> 5);
			}
		}

		if (pf->format == 7)
		{
			unsigned int maxR = 31, maxG = 31, maxB = 31;
			for (unsigned int v = 0; v <= 0x7fff; ++v)
			{
				gHalvedColor16[v] = (unsigned short)((v >> 1) & 0xbdef);
				const unsigned int r = Double((v >> 10) & 0x1f, maxR);
				const unsigned int g = Double((v >> 5) & 0x1f, maxG);
				gDoubledColor16[v] = (unsigned short)((((r << 5) | g) << 5) | Double(v & 0x1f, maxB));
			}
			for (i = 0; i < 32; ++i)
			{
				for (unsigned int j = 0; j < 32; ++j)
				{
					gBlendScaleTable[i][j] = (unsigned char)((float)i * scale[j]);
					if (gBlendScaleTable[i][j] > 31)
						gBlendScaleTable[i][j] = 31;
				}
			}
		}
		else if (pf->format == 4 || pf->format == 6)
		{
			unsigned int maxR = 31, maxG = 31, maxB = 31;
			for (unsigned int v = 0; v <= 0x7fff; ++v)
			{
				gHalvedColor16[v] = (unsigned short)((v >> 1) & 0xbdef);
				const unsigned int r = Double((v >> 10) & 0x1f, maxR);
				const unsigned int g = Double((v >> 5) & 0x1f, maxG);
				gDoubledColor16[v] = (unsigned short)((((r << 5) | g) << 5) | Double(v & 0x1f, maxB));
			}
			for (i = 0; i < 32; ++i)
			{
				for (unsigned int j = 0; j < 32; ++j)
				{
					gBlendScaleTable[i][j] = (unsigned char)((float)i * scale[j]);
					if (gBlendScaleTable[i][j] > 31)
						gBlendScaleTable[i][j] = 31;
				}
			}
		}
		else if (pf->format == 5)
		{
			unsigned int maxR = 31, maxG = 63, maxB = 31;
			for (unsigned int v = 0; v <= 0xffff; ++v)
			{
				gHalvedColor16[v] = (unsigned short)((v >> 1) & 0x7bef);
				const unsigned int r = Double((v >> 11) & 0x1f, maxR);
				const unsigned int g = Double((v >> 5) & 0x3f, maxG);
				gDoubledColor16[v] = (unsigned short)((((r << 6) | g) << 5) | Double(v & 0x1f, maxB));
			}
			for (i = 0; i < 32; ++i)
			{
				for (unsigned int j = 0; j < 32; ++j)
				{
					gBlendScaleTable[i][j] = (unsigned char)((float)i * scale[j]);
					if (gBlendScaleTable[i][j] > 31)
						gBlendScaleTable[i][j] = 31;
				}
			}
		}
		else
			return false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
