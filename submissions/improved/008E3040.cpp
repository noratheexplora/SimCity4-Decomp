// flags: o2
// Software rasterizer: viewport setup (names inferred).

// Screen corners are copied as two-float points: the binary reads both globals back from memory for the copy.
struct sFloat2 { float v[2]; };

struct sViewParams
{
	float scale;
	sFloat2 min;
	sFloat2 max;
	float nearZ;
	float farZ;
};

struct sRastSlot
{
	unsigned int used;
	unsigned int pad_0x04[7];
};

extern sFloat2 gViewMin;          // 0x00B603C4
extern float gVNearRcp;           // 0x00B603CC
extern float gVDepthK;            // 0x00B603D0
extern float gVX1;                // 0x00B5CAD8
extern float gVY1;                // 0x00B5CADC
extern sViewParams gViewParams;   // 0x00B5CAE0
extern float gVNear;            // 0x00B5CAFC
extern float gVFar;             // 0x00B5CB00
extern sFloat2 gViewMax;          // 0x00B16128
extern sRastSlot gSlots[100];     // 0x00B5EAC4

#pragma code_seg(".text$008E3040")
void __cdecl SetViewport(float x, float y, float w, float h, float n, float f)
{
	float scale = 1.0f;
	gViewMin.v[1] = y;
	gViewMin.v[0] = x;
	gVX1 = x + w;
	gVY1 = y + h;
	gVNear = n;
	gVFar = f;
	gViewMax.v[0] = x + w;
	gViewMax.v[1] = y + h;
	gViewParams.max = gViewMax;
	gViewParams.min = gViewMin;
	gViewParams.scale = scale;
	gViewParams.farZ = gVFar;
	gViewParams.nearZ = gVNear;
	gVNearRcp = 1.0f / n;
	gVDepthK = 1.0f / (1.0f / f - gVNearRcp);
	for (int i = 0; i < 100; i++)
		gSlots[i].used = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008E3040
