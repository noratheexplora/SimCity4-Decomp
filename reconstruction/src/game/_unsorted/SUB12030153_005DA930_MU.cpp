//@@block 005DA930
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cIGZIStream_005DA930 {
    V4 V4 V1
    virtual bool GetUint8(unsigned char&);
    V1 V1
    virtual bool GetFloat32(float&);
};
extern float DAT_00b23044_005DA930;
struct V3_005DA930 { float x, y, z; V3_005DA930() { x = DAT_00b23044_005DA930; y = DAT_00b23044_005DA930; z = DAT_00b23044_005DA930; } V3_005DA930& operator=(const V3_005DA930& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct M3_005DA930 { V3_005DA930 r[3]; __forceinline M3_005DA930() {} };
void ReadMat3_005DA930(cIGZIStream_005DA930& s, M3_005DA930& m);
struct DecalInfo_005DA930 {
    unsigned char count;
    unsigned char flags;
    char pad[2];
    M3_005DA930 m;
    V3_005DA930 v;
    float f;
};
#define HEAD \
    { M3_005DA930 m; ReadMat3_005DA930(s, m); d.m = m; d.flags |= 4; d.count++; } \
    { V3_005DA930 v; s.GetFloat32(v.x); s.GetFloat32(v.y); s.GetFloat32(v.z); d.v = v; d.flags |= 1; d.count++; }
#pragma code_seg(".text$005DA930")
void ReadFromStream_005DA930(cIGZIStream_005DA930& s, DecalInfo_005DA930& d)
{
    HEAD
    float f;
    s.GetFloat32(f);
    d.f = f;
    if (f == 1.0f) d.flags &= ~2; else d.flags |= 2;
    d.count++;
    unsigned char c[4];
    s.GetUint8(c[0]);
    d.count = c[0];
}
#pragma code_seg()
// submitted: wave13-a; model claude-opus-5-5
