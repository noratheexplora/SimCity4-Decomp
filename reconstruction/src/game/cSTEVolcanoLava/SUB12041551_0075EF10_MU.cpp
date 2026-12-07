struct Vec3L_0075EF10 { float x, y, z; };
struct Mat3L_0075EF10 { float m[3][3]; };
struct XformL_0075EF10 {
    unsigned char n; unsigned char flags; short pad;
    float r[9];
    float px, py, pz;
    float s;
    XformL_0075EF10() {
        r[0] = 1.0f; r[3] = 0.0f; r[6] = 0.0f;
        r[1] = 0.0f; r[4] = 1.0f; r[7] = 0.0f;
        r[2] = 0.0f; r[5] = 0.0f; r[8] = 1.0f;
        s = 1.0f;
        px = 0.0f; py = 0.0f; pz = 0.0f;
        flags = 0; n = 0;
    }
};
struct EffL_0075EF10 {
    virtual void s0_0075EF10(); virtual void s1(); virtual void s2(); virtual void Release(int);
    virtual void s4_0075EF10(); virtual void s5_0075EF10(); virtual void s6_0075EF10(); virtual void s7_0075EF10();
    virtual void SetXform(XformL_0075EF10*); virtual void s9_0075EF10(); virtual void SetParam(unsigned, int);
};
struct EffMgrL_0075EF10 {
    virtual void s0_0075EF10(); virtual void s1(); virtual void s2(); virtual void s3_0075EF10();
    virtual void s4_0075EF10(); virtual void s5_0075EF10(); virtual void s6_0075EF10(); virtual bool Create(const char*, EffL_0075EF10**);
};
struct TerrL_0075EF10 {
    virtual void s0_0075EF10(); virtual void s1(); virtual void s2(); virtual void s3_0075EF10();
    virtual void s4_0075EF10(); virtual void s5_0075EF10(); virtual void s6_0075EF10(); virtual void s7_0075EF10();
    virtual void s8_0075EF10(); virtual void s9_0075EF10(); virtual void s10_0075EF10(); virtual void s11_0075EF10();
    virtual void s12_0075EF10(); virtual void s13_0075EF10(); virtual void s14_0075EF10(); virtual void s15_0075EF10();
    virtual void s16_0075EF10(); virtual void s17_0075EF10(); virtual void s18_0075EF10(); virtual void s19_0075EF10();
    virtual void s20_0075EF10(); virtual void s21_0075EF10(); virtual void s22_0075EF10(); virtual void s23_0075EF10();
    virtual void s24_0075EF10(); virtual void s25_0075EF10(); virtual void s26_0075EF10(); virtual void s27_0075EF10();
    virtual void s28_0075EF10(); virtual void s29_0075EF10(); virtual void s30_0075EF10(); virtual float Height(int);
};
struct InfoL_0075EF10 { int idx; EffL_0075EF10* inst; };
struct MapL_0075EF10 {
    void* hdr;
    void** find(void**, const unsigned long&);
    InfoL_0075EF10& operator[](const unsigned long&);
};
struct Lava_0075EF10 {
    char p0[0x14]; TerrL_0075EF10* m14; EffMgrL_0075EF10* m18; float m1c;
    char p1[8]; int m28; int p2; int m30, m34, m38;
    char p3[0x118 - 0x3c]; MapL_0075EF10 map;
    void F(int x, int z);
};
#pragma code_seg(".text$0075EF10")
void Lava_0075EF10::F(int x, int z)
{
    int zi = z / 4;
    int xi = x / 4;
    if (xi > m30) xi = m30;
    if (zi > m34) zi = m34;
    int key = m28 * zi + xi;
    unsigned long k = key;
    void* it;
    map.find(&it, k);
    if (it == map.hdr)
    {
        InfoL_0075EF10 info;
        info.idx = m38 * z + x;
        info.inst = 0;
        if (m18->Create("lava_meets_water", &info.inst))
        {
            map[k] = info;
            info.inst->SetParam(0x69e65264, key);
            Vec3L_0075EF10 v;
            v.x = (float)x * m1c;
            v.z = (float)z * m1c;
            XformL_0075EF10 t;
            v.y = m14->Height(info.idx);
            t.px = v.x;
            t.py = v.y;
            t.pz = v.z;
            t.flags |= 1;
            t.n++;
            info.inst->SetXform(&t);
            info.inst->Release(0);
        }
    }
}
#pragma code_seg()
// submitted: draft1-c; model claude-opus-5-5
