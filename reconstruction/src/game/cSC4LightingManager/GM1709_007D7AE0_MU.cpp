// 007D7AE0: FP1 header; base = vf23_007D7AE0(n) * amb (temp on the left gives fld amb; fmul [ret]); lcol * k + base
//@@block 007D7AE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

struct V3_7AE0_007D7AE0 {
    float x, y, z;
    V3_7AE0_007D7AE0() {}
    V3_7AE0_007D7AE0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_7AE0_007D7AE0(const V3_7AE0_007D7AE0& o) : x(o.x), y(o.y), z(o.z) {}
    V3_7AE0_007D7AE0& operator=(const V3_7AE0_007D7AE0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_7AE0_007D7AE0 operator+(const V3_7AE0_007D7AE0& o) const { return V3_7AE0_007D7AE0(x + o.x, y + o.y, z + o.z); }
    V3_7AE0_007D7AE0 operator-(const V3_7AE0_007D7AE0& o) const { return V3_7AE0_007D7AE0(x - o.x, y - o.y, z - o.z); }
    V3_7AE0_007D7AE0 operator*(const V3_7AE0_007D7AE0& o) const { return V3_7AE0_007D7AE0(x * o.x, y * o.y, z * o.z); }
    V3_7AE0_007D7AE0 operator*(float f) const { return V3_7AE0_007D7AE0(x * f, y * f, z * f); }
    float Dot(const V3_7AE0_007D7AE0& o) const { return x * o.x + y * o.y + z * o.z; }
};
inline unsigned char F2B_7AE0_007D7AE0(float f)
{
    float t = f + 49152.0f;
    unsigned i = *(unsigned*)&t - 0x47400000;
    return (unsigned char)(i - (i >> 8));
}
struct cSC4LightingManager_7AE0_007D7AE0 {
    V16 V4 V1 V1 V1
    virtual V3_7AE0_007D7AE0 vf23_007D7AE0(const V3_7AE0_007D7AE0& n);
    char pad[0x70 - 4]; V3_7AE0_007D7AE0 amb; char pad2[0x14c - 0x7c]; V3_7AE0_007D7AE0 lpos; V3_7AE0_007D7AE0 ldir; float f164; V3_7AE0_007D7AE0 lcol;
    void GetTerrainColorFloor(const V3_7AE0_007D7AE0& pos, const V3_7AE0_007D7AE0& n, unsigned char* r, unsigned char* g, unsigned char* b);
};
#pragma code_seg(".text$007D7AE0")
void cSC4LightingManager_7AE0_007D7AE0::GetTerrainColorFloor(const V3_7AE0_007D7AE0& pos, const V3_7AE0_007D7AE0& n, unsigned char* r, unsigned char* g, unsigned char* b)
{
    V3_7AE0_007D7AE0 base = vf23_007D7AE0(n) * amb;
    V3_7AE0_007D7AE0 d = pos - lpos;
    float k = d.Dot(ldir);
    k = k * k;
    V3_7AE0_007D7AE0 col = lcol * k + base;
    *r = F2B_7AE0_007D7AE0(col.x);
    *g = F2B_7AE0_007D7AE0(col.y);
    *b = F2B_7AE0_007D7AE0(col.z);
}
#pragma code_seg()
