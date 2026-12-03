// Software rasteriser set-up of the Direct3D 7 driver (nSGLDX7, names inferred): the
// shared scratch buffer and the pixel format constants.
#include <stdlib.h>
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;

extern void *gScratchRaw;       // 0x00B5C498
extern void *gScratchAligned;   // 0x00B5C49C
extern u32 *gScratchPtrA;       // 0x00B5C4A0
extern u32 *gScratchPtrB;       // 0x00B5C59C
extern u32 *gScratchBase;       // 0x00B5C598
extern u32 gScratchStrideA;     // 0x00B5C5A0
extern u32 gScratchStrideB;     // 0x00B5C5A4
extern u32 gFmt468, gFmt46C, gFmt470, gFmt474, gFmt478, gFmt47C, gFmt480, gFmt484, gFmt488;   // 0x00B5C468..
extern u32 gFmt580, gFmt584;    // 0x00B5C580, 0x00B5C584

#pragma code_seg(".text$008DD490")
static void *AllocScratch(u32 a, u32 b)
{
	if (!gScratchRaw)
	{
		u32 n = a * b * 6;
		void *raw = malloc(n + 0x8f);
		u32 aligned = ((u32)raw + 0x7f) & 0xffffff80;
		gScratchRaw = raw;
		gScratchAligned = (void *)aligned;
		memset((void *)aligned, 0, n + 8);
		gScratchPtrB = gScratchPtrA = (u32 *)((u8 *)gScratchAligned + a * 4);
		gScratchBase = (u32 *)gScratchAligned;
		gScratchStrideB = gScratchStrideA = a * 6;
		return gScratchAligned;
	}
	return 0;
}

#pragma code_seg(".text$008DD510")
void FreeScratch()
{
	if (gScratchRaw)
	{
		free(gScratchRaw);
		gScratchRaw = 0;
		gScratchAligned = 0;
	}
}

#pragma code_seg(".text$008DD540")
void *SetupScratch(bool is565, u32 **out, u32 w, u32 h)
{
	u32 v;
	if (gScratchRaw)
	{
		free(gScratchRaw);
		gScratchAligned = gScratchRaw = 0;
	}
	gFmt484 = 0;
	if (is565)
	{
		gFmt47C = gFmt478 = 0x40000008;
		gFmt474 = gFmt470 = 0xf800f8;
		gFmt488 = 6;
		v = 0xfc00;
		gFmt480 = 5;
	}
	else
	{
		gFmt47C = gFmt478 = 0x20000008;
		gFmt474 = gFmt470 = 0xf800f8;
		gFmt488 = 5;
		v = 0xf800;
		gFmt480 = 6;
	}
	gFmt46C = gFmt468 = v;
	gFmt584 = 0;
	gFmt580 = 0xffff;
	void *r = AllocScratch(w, h);
	if (r)
	{
		*out = gScratchPtrA;
		return r;
	}
	return 0;
}
#pragma code_seg()
