//@@block 007444E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct G26a_Cell_007444E0 { float h; float r[8]; };
struct G26a_Grid_007444E0 { char p[0x18]; G26a_Cell_007444E0* cells; };
extern float g26a_k0625_007444E0;
extern const float DAT_00ab3bdc_007444E0;
__forceinline int G26a_Rnd_007444E0(float f) { float t = (f - 0.5f) + DAT_00ab3bdc_007444E0; int r = *(int*)&t - 0x4b400000; if (f == (float)(r + 1)) r = r + 1; return r; }
struct G26a_T_007444E0 {
    V4 V4 V1 V1 V1 virtual bool Contains(float, float);
    char p4[0x20]; G26a_Grid_007444E0* grid; char p28[0x10]; int w; char p3c[0x30]; G26a_Cell_007444E0* cells;
    float Height(float x, float z);
};
#pragma code_seg(".text$007444E0")
float G26a_T_007444E0::Height(float x, float z)
{
    if (!Contains(x, z)) return 0.0f;
    float fx = g26a_k0625_007444E0 * x;
    float fz = g26a_k0625_007444E0 * z;
    int ix = G26a_Rnd_007444E0(fx);
    int iz = G26a_Rnd_007444E0(fz);
    G26a_Cell_007444E0* a = cells + (w * iz + ix);
    G26a_Cell_007444E0* b = grid->cells + (w * iz + ix);
    int n = w;
    float tx = fx - (float)(unsigned)ix;
    float h0 = b[0].h + a[0].h;
    float h1 = b[n].h + a[n].h;
    float r0 = (b[1].h + a[1].h - h0) * tx + h0;
    float r1 = (a[n + 1].h + b[n + 1].h - h1) * tx + h1;
    return (r1 - r0) * (fz - (float)(unsigned)iz) + r0;
}
#pragma code_seg()










