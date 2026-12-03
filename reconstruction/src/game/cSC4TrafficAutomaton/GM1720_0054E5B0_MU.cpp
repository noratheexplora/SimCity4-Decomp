extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b0a07c_0054E5B0;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3a_0054E5B0 {
    float x, y, z;
    V3a_0054E5B0() {}
    V3a_0054E5B0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3a_0054E5B0(const V3a_0054E5B0& o) : x(o.x), y(o.y), z(o.z) {}
    V3a_0054E5B0& operator=(const V3a_0054E5B0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3a_0054E5B0 operator-(const V3a_0054E5B0& o) const { return V3a_0054E5B0(x - o.x, y - o.y, z - o.z); }
    V3a_0054E5B0 operator*(float f) const { return V3a_0054E5B0(x * f, y * f, z * f); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct C1a_0054E5B0 {
    V16 virtual void SetDir_0054E5B0(int, V3a_0054E5B0*);
    V4 V4 V4 V1 virtual void SetFlag(int, int);
    V64 V4 V1 V1 V1 virtual void Slot102_0054E5B0(int, int);
    char pad[0x3c]; V3a_0054E5B0 pos; V3a_0054E5B0 target; V3a_0054E5B0 dir;
    void F(const V3a_0054E5B0* p);
};
#pragma code_seg(".text$0054E5B0")
void C1a_0054E5B0::F(const V3a_0054E5B0* p)
{
    SetFlag(4, 0);
    target = *p;
    V3a_0054E5B0 q = pos;
    q.y = target.y;
    V3a_0054E5B0 d = target - q;
    if (d.Length() > 0.0f)
    {
        dir = d * (DAT_00b0a07c_0054E5B0 / d.Length());
        SetDir_0054E5B0(0, &dir);
        return;
    }
    SetFlag(4, 1);
    Slot102_0054E5B0(4, 0);
}
#pragma code_seg()
