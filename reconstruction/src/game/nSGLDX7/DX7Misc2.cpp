// Small helpers of the Direct3D 7 driver (nSGLDX7, names inferred).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
// one texture stage's cached state (0x80 bytes)
struct sStage
{
	sStage();                // 0x00882090
	uint8_t dirty;           // +0x00
	uint8_t enabled;         // +0x01
	uint8_t flag02;
	uint8_t pad03;
	uint32_t texture;        // +0x04
	uint32_t unknown08;
	uint32_t wrapS, wrapT, minFilter, magFilter;   // +0x0C (texture parameters)
	uint32_t texEnvParam;    // +0x1C
	uint32_t combineChanged; // +0x20
	uint32_t rgbMode;        // +0x24
	uint32_t alphaMode;      // +0x28
	uint32_t rgbSource[3];   // +0x2C
	uint32_t alphaSource[3]; // +0x38
	uint32_t rgbOperand[3];  // +0x44
	uint32_t alphaOperand[3];// +0x50
	uint32_t rgbScale;       // +0x5C
	uint32_t alphaScale;     // +0x60
	uint32_t rest[7];        // +0x64
};

#pragma code_seg(".text$00881970")
int IsIdentityMatrix(const float *m)
{
	const uint32_t *u = (const uint32_t *)m;
	if (u[0] != 0x3F800000 || m[1] != 0.0f || m[2] != 0.0f || m[3] != 0.0f || m[4] != 0.0f || u[5] != 0x3F800000
		|| m[6] != 0.0f || m[7] != 0.0f || m[8] != 0.0f || m[9] != 0.0f || u[10] != 0x3F800000
		|| m[11] != 0.0f || m[12] != 0.0f || m[13] != 0.0f || m[14] != 0.0f || u[15] != 0x3F800000)
		return 0;
	return 1;
}

#pragma code_seg(".text$00882090")
sStage::sStage()
{
	dirty = 0;
	enabled = 0;
	flag02 = 1;
	texture = 0;
	unknown08 = 0;
	wrapS = 0;
	wrapT = 0;
	minFilter = 3;
	magFilter = 3;
	texEnvParam = 0;
	combineChanged = (uint32_t)-1;
	rgbMode = 0;
	alphaMode = 0;
	rgbSource[0] = 3;
	rgbSource[1] = 3;
	rgbSource[2] = 3;
	alphaSource[0] = 3;
	alphaSource[1] = 3;
	alphaSource[2] = 3;
	rgbOperand[0] = 2;
	rgbOperand[1] = 2;
	rgbOperand[2] = 2;
	alphaOperand[0] = 4;
	alphaOperand[1] = 4;
	alphaOperand[2] = 4;
	rgbScale = 0;
	alphaScale = 0;
}

}  // namespace nSGLDX7
#pragma code_seg()
