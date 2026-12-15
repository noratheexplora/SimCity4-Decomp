extern const float DAT_00abcfbc;
#pragma code_seg(".text$007F65B0")
float G113M_007F65B0(float a, float b, float c, float d)
{
    float m = DAT_00abcfbc;
    if (a > DAT_00abcfbc) m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    if (d > m) m = d;
    return m;
}

#pragma code_seg()

struct G995n_V3_007F6550 { float x, y, z; };
extern const float DAT_00abcfc0;
#pragma code_seg(".text$007F6550")
float __cdecl G995n_Min4_007F6550(float a, float b, float c, float d) {
    float m = DAT_00abcfc0;
    if (a < DAT_00abcfc0) m = a;
    if (b < m) m = b;
    if (c < m) m = c;
    if (d < m) m = d;
    return m;
}
#pragma code_seg()
#pragma code_seg()
__forceinline int G995n_floor64_007F6550(int v) { int r; if (v > 0) r = v / 64 * 64; else r = (v - ((v % 64) ? 64 : 0)) / 64 * 64; return r; }
__forceinline int G995n_ceil64_007F6550(int v) { int r; if (v < 0) r = v / 64 * 64; else r = (v + ((v % 64) ? 64 : 0)) / 64 * 64; return r; }
struct G995n_VU_007F6550 {
    char pad0[0x28];
    int width;               // +0x28
    int height;              // +0x2c
    char pad30[0x414 - 0x30];
    G995n_V3_007F6550 centerMin;      // +0x414
    G995n_V3_007F6550 centerMax;      // +0x420
    G995n_V3_007F6550 rectMin;        // +0x42c
    G995n_V3_007F6550 rectMax;        // +0x438
    bool valid;              // +0x444
    bool Isect(int x, int y, G995n_V3_007F6550* out);
    void GetGroundPlaneVisibleAreaRectangle(G995n_V3_007F6550* o0, G995n_V3_007F6550* o1, G995n_V3_007F6550* o2, G995n_V3_007F6550* o3);
};
#pragma code_seg(".text$007F9B40")
void G995n_VU_007F6550::GetGroundPlaneVisibleAreaRectangle(G995n_V3_007F6550* o0, G995n_V3_007F6550* o1, G995n_V3_007F6550* o2, G995n_V3_007F6550* o3)
{
    if (!valid)
    {
        G995n_V3_007F6550 v;
        Isect(0, 0, &v);
        float x0 = v.x, z0 = v.z;
        Isect(width, 0, &v);
        float x1 = v.x, z1 = v.z;
        Isect(0, height, &v);
        float x2 = v.x, z2 = v.z;
        Isect(width, height, &v);
        float cx01 = (x1 + x0) * 0.5f;
        float cz01 = (z1 + z0) * 0.5f;
        float cx23 = (x2 + v.x) * 0.5f;
        float cz23 = (z2 + v.z) * 0.5f;
        float minX = G995n_Min4_007F6550(x0, x1, x2, v.x);
        rectMin.x = minX;
        rectMin.y = 0.0f;
        float minZ = G995n_Min4_007F6550(z0, z1, z2, v.z);
        rectMin.z = minZ;
        float maxX = G113M_007F65B0(x0, x1, x2, v.x);
        rectMax.x = maxX;
        rectMax.y = 0.0f;
        float maxZ = G113M_007F65B0(z0, z1, z2, v.z);
        rectMax.z = maxZ;
        centerMin.x = G995n_Min4_007F6550(cx01, cx01, cx23, cx23);
        centerMin.y = 0.0f;
        centerMin.z = G995n_Min4_007F6550(cz01, cz23, cz01, cz23);
        centerMax.x = G113M_007F65B0(cx01, cx01, cx23, cx23);
        centerMax.y = 0.0f;
        centerMax.z = G113M_007F65B0(cz01, cz23, cz01, cz23);
        rectMin.x = (float)G995n_floor64_007F6550((int)minX);
        rectMin.z = (float)G995n_floor64_007F6550((int)minZ);
        rectMax.x = (float)G995n_ceil64_007F6550((int)maxX);
        rectMax.z = (float)G995n_ceil64_007F6550((int)maxZ);
        valid = true;
    }
    if (o0)
    {
        o0->x = centerMin.x; o0->y = centerMin.y; o0->z = centerMin.z;
    }
    if (o1)
    {
        o1->x = centerMax.x; o1->y = centerMax.y; o1->z = centerMax.z;
    }
    if (o2)
    {
        o2->x = rectMin.x; o2->y = rectMin.y; o2->z = rectMin.z;
    }
    if (o3)
    {
        o3->x = rectMax.x; o3->y = rectMax.y; o3->z = rectMax.z;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads the Isect results from uninitialised temporaries (x1/z1 taken from v_s1 before its Isect call, second Isect result discarded); standalone rewrite (a full MATCH needs the callee bodies 007F6550 and 007F65B0 in the same file, which are integrated in two different sources)
// improves: 007F9B40
