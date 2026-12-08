// Software rasterizer: viewport setup (names inferred).
typedef unsigned int u32;

extern float gVX0;       // 0x00B603C4
extern float gVY0;       // 0x00B603C8
extern float gVNearRcp;  // 0x00B603CC
extern float gVDepthK;   // 0x00B603D0
extern float gVX1;       // 0x00B5CAD8
extern float gVY1;       // 0x00B5CADC
extern float gQ0;        // 0x00B5CAE0
extern float gQ1;        // 0x00B5CAE4
extern float gQ2;        // 0x00B5CAE8
extern float gQ3;        // 0x00B5CAEC
extern float gQ4;        // 0x00B5CAF0
extern float gQ5;        // 0x00B5CAF4
extern float gQ6;        // 0x00B5CAF8
extern float gVNear;     // 0x00B5CAFC
extern float gVFar;      // 0x00B5CB00
extern float gTmpX1;     // 0x00B16128
extern float gTmpY1;     // 0x00B1612C
extern u32 gTable[];     // 0x00B5EAC4 (stride 8 words)
extern u32 gTableEnd[];  // 0x00B5F744
extern const float kOne; // 0x00A81228

#pragma code_seg(".text$008E3040")
void __cdecl SetViewport(float x, float y, float w, float h, float n, float f)
{
    gVX0 = x;
    volatile float one = 1.0f;
    gVX1 = x + w;
    gVY0 = y;
    gVFar = f;
    gVNear = n;
    gVY1 = y + h;
    gQ1 = gVX0;
    gQ3 = gTmpX1;
    gQ4 = gTmpY1;
    gTmpX1 = x + w;
    gQ2 = gVY0;
    gTmpY1 = y + h;
    gQ0 = one;
    gQ6 = gVFar;
    gQ5 = gVNear;
    const float c_72 = kOne;
    gVNearRcp = c_72 / n;
    gVDepthK = kOne / (kOne / f - gVNearRcp);
    for (u32 *p = (u32 *)0x00B5EAC4; (unsigned)p < 0x00B5F744; p += 8)
    {
        *p = 0;
    }
}
#pragma code_seg()
