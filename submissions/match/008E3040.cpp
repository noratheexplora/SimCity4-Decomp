// flags: o2
#include <string.h>
// Software rasterizer: viewport setup (names inferred).

// The parameter block is filled with memcpy: the binary keeps the constant scale in a stack slot and reads it and
// every global back from memory for the copy, which cl does not do for float assignments.

struct sViewParams
{
	float scale;
	float min[2];
	float max[2];
	float nearZ;
	float farZ;
};

struct sRastSlot
{
	unsigned int used;
	unsigned int pad_0x04[7];
};

extern float gViewMin[2];          // 0x00B603C4
extern float gVNearRcp;           // 0x00B603CC
extern float gVDepthK;            // 0x00B603D0
extern float gVX1;                // 0x00B5CAD8
extern float gVY1;                // 0x00B5CADC
extern sViewParams gViewParams;   // 0x00B5CAE0
extern float gVNear;            // 0x00B5CAFC
extern float gVFar;             // 0x00B5CB00
extern float gViewMax[2];          // 0x00B16128
extern sRastSlot gSlots[100];     // 0x00B5EAC4

#pragma code_seg(".text$008E3040")
void __cdecl SetViewport(float x, float y, float w, float h, float n, float f)
{
	float scale = 1.0f;
	gViewMin[0] = x;
	gViewMin[1] = y;
	gVX1 = x + w;
	gVY1 = y + h;
	gVFar = f;
	gVNear = n;
	gViewMax[0] = x + w;
	gViewMax[1] = y + h;
	memcpy(gViewParams.max, gViewMax, sizeof(gViewMax));
	memcpy(gViewParams.min, gViewMin, sizeof(gViewMin));
	memcpy(&gViewParams.scale, &scale, sizeof(scale));
	memcpy(&gViewParams.farZ, &gVFar, sizeof(gVFar));
	memcpy(&gViewParams.nearZ, &gVNear, sizeof(gVNear));
	gVNearRcp = 1.0f / n;
	gVDepthK = 1.0f / (1.0f / f - gVNearRcp);
	for (int i = 0; i < 100; i++)
		gSlots[i].used = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
