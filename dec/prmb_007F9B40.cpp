//@@block 007F9B40
#define G995M(T,o) (*(T*)((char*)this+(o)))
struct G995n_V3 { float x, y, z; };
float __cdecl G995n_Min4(float, float, float, float);
float __cdecl G995n_Max4(float, float, float, float);
__forceinline int G995n_floor64(int v) { if (v <= 0) v -= (v % 64) ? 64 : 0; return v / 64 * 64; }
__forceinline int G995n_ceil64(int v) { if (v >= 0) v += (v % 64) ? 64 : 0; return v / 64 * 64; }
struct G995n_VU {
    bool Isect(int x, int y, G995n_V3* out);
    void GetGroundPlaneVisibleAreaRectangle(G995n_V3* o0, G995n_V3* o1, G995n_V3* o2, G995n_V3* o3);
};
#pragma code_seg(".text$007F9B40")
void G995n_VU::GetGroundPlaneVisibleAreaRectangle(G995n_V3* o0, G995n_V3* o1, G995n_V3* o2, G995n_V3* o3)
{
    if (G995M(bool, 0x444) == 0)
    {
        G995n_V3 v;
        Isect(0, 0, &v);
        float x0 = v.x, z0 = v.z;
        G995n_V3 v_s2;
        Isect(G995M(int, 0x28), 0, &v_s2);
        G995n_V3 v_s1;
        float x1 = v_s1.x, z1 = v_s1.z;
        G995n_V3 v_s1_s1;
        Isect(0, G995M(int, 0x2c), &v_s1_s1);
        Isect(G995M(int, 0x28), G995M(int, 0x2c), &v_s1);
        float x2;
        float z2;
        x2 = v_s1_s1.x;
        z2 = v_s1_s1.z;
        float x3, z3;
        float f1 = (x0 + x1) * 0.5f;
        z3 = v_s1_s1.z;
        float f2 = (z0 + z1) * 0.5f;
        G995M(float, 0x430) = 0.0f;
        x3 = v_s1_s1.x;
        float a = G995n_Min4(x0, x1, x2, x3);
        float b = G995n_Min4(z0, z1, z2, z3);
        G995M(float, 0x434) = b;
        G995M(float, 0x42c) = a;
        G995M(float, 0x438) = x1 = G995n_Max4(x0, x1, x2, x3);
        G995M(float, 0x43c) = 0.0f;
        {
            float d = G995n_Max4(z0, z1, z2, z3);
            G995M(float, 0x440) = d;
            G995M(float, 0x418) = 0.0f;
            G995M(float, 0x420) = G995n_Max4(f1, f1, ((x2 + x3) * 0.5f), ((x2 + x3) * 0.5f));
            G995M(float, 0x414) = G995n_Min4(f1, f1, ((x2 + x3) * 0.5f), ((x2 + x3) * 0.5f));
            G995M(float, 0x41c) = G995n_Min4(f2, ((z2 + z3) * 0.5), f2, ((z2 + z3) * 0.5));
            G995M(float, 0x424) = 0.0f;
            G995M(float, 0x428) = G995n_Max4(f2, ((z2 + z3) * 0.5), f2, ((z2 + z3) * 0.5));
            G995M(float, 0x42c) = (float)G995n_floor64((int)a);
            G995M(float, 0x434) = (float)G995n_floor64((int)b);
            G995M(float, 0x438) = (float)G995n_ceil64((int)x1);
            G995M(float, 0x440) = (float)G995n_ceil64((int)d);
        }
        G995M(bool, 0x444) = true;
    }
    if (o0)
    {
        *o0 = G995M(G995n_V3, 0x414);
    }
    if (o1)
    {
        *o1 = G995M(G995n_V3, 0x420);
        G995n_V3* c_161 = o1;
        G995n_V3* c_323 = c_161;
    }
    if (o3)
    {
        *o3 = G995M(G995n_V3, 0x438);
    }
    if (o2 != 0)
    {
        *o2 = G995M(G995n_V3, 0x42c);
    }
}
#pragma code_seg()
