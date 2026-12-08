//@@block 005B2490
struct G1002b_V3 { float x, y, z;
    __forceinline G1002b_V3() {}
    __forceinline G1002b_V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline void operator*=(float s) { x *= s; y *= s; z *= s; }
    __forceinline G1002b_V3 operator+(const G1002b_V3& o) const { return G1002b_V3(x + o.x, y + o.y, z + o.z); } };
struct G1002b_BBox { G1002b_V3* Center(G1002b_V3*); };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct G1002b_Cam {
    V4 V4 V4 virtual void Set5(float*);
    char p0[0xfc - 4]; G1002b_V3 ffc;
    char p1[0x178 - 0x108]; G1002b_V3 f178; float f184;
    char p2[0x1a0 - 0x188]; G1002b_BBox box;
    char p3[0x1c4 - 0x1a1]; float f1c4, f1c8, f1cc, f1d0; G1002b_V3 f1d4; float f1e0, f1e4;
    bool SetParam(int id, float* v, int);
};
#pragma code_seg(".text$005B2490")
bool G1002b_Cam::SetParam(int id, float* v, int)
{
    G1002b_V3 c;
    switch (id)
    {
        case 0:
        f1cc = v[0];
        return true;
        case 1:
        f1e4 = v[0];
        return true;
        case 2:
        f1e0 = v[0];
        return true;
        case 3:
        f1d0 = v[0];
        return true;
        case 4:
        f1d4.x = v[0];
        f1d4.y = v[1];
        f1d4.z = v[2];
        return true;
        case 5:
        Set5(v);
        return true;
        case 10:
        f178.x = v[0];
        f178.y = v[1];
        f178.z = v[2];
        return true;
        case 11:
        f184 = v[0];
        return true;
        case 9:
        {
            box.Center(&c);
            float d = c.y - v[1];
            float* c_232 = *(float* *)&v;
            G1002b_V3 t(d * c_232[3], d * c_232[4], d * c_232[5]);
            {
                float* c_134 = c_232;
                t *= 1.0f / c_134[4];
                f178 = t + *(G1002b_V3*)c_134;
            }
            return true;
            f184 = 1.0f;
        }
        case 15:
        ffc.x = v[0];
        ffc.y = v[1];
        ffc.z = v[2];
        return true;
        case 0x102:
        f1c4 = v[0];
        f1c8 = v[1];
        return true;
    }
    return false;
}
#pragma code_seg()


// submitted: devol-tool; model none (volatile removed by script)
// improves: 005B2490
// cleaner: volatile removed (automatic)
