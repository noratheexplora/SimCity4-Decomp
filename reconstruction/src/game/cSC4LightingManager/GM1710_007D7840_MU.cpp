#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3_7D7840_007D7840 {
    float x, y, z;
    V3_7D7840_007D7840() {}
    V3_7D7840_007D7840(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_7D7840_007D7840(const V3_7D7840_007D7840& o) : x(o.x), y(o.y), z(o.z) {}
    V3_7D7840_007D7840& operator=(const V3_7D7840_007D7840& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern const float DAT_00abb4fc_007D7840;
inline char ToByte4_007D7840(float f)
{
    float t = f + 49152.0f;
    int i = *(int*)&t - 0x47400000;
    return (char)i - (char)((unsigned)i >> 8);
}
struct C4_007D7840 {
    V16 V4 V1 V1 V1 virtual V3_7D7840_007D7840 GetCol_007D7840(const V3_7D7840_007D7840&);
    char pad[0x1d4 - 4]; char enabled;
    float ShadowDepth_007D7840(int);
    V3_7D7840_007D7840 Bend_007D7840(const V3_7D7840_007D7840& n, float d);
    void GetColor(int a, const V3_7D7840_007D7840& n, char* r, char* g, char* b);
};
#pragma code_seg(".text$007D7840")
void C4_007D7840::GetColor(int a, const V3_7D7840_007D7840& n, char* r, char* g, char* b)
{
    V3_7D7840_007D7840 c;
    if (enabled)
    {
        float d = ShadowDepth_007D7840(a);
        if (d > 0.0f)
            c = GetCol_007D7840(Bend_007D7840(n, d));
        else
            c = GetCol_007D7840(n);
    }
    else
        c = GetCol_007D7840(n);
    *r = ToByte4_007D7840(c.x);
    *g = ToByte4_007D7840(c.y);
    *b = ToByte4_007D7840(c.z);
}
#pragma code_seg()
