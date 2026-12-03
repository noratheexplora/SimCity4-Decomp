// 00546150: FP1 V3 + FP5 Normalize + FP11 (1.0f extern), by-value float ctor from extern zero
#define VP2(a,b) a##b
#define VP(a,b) VP2(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b0a00c_00546150;
struct V3_546_00546150 {
    float x, y, z;
    V3_546_00546150() {}
    V3_546_00546150(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_546_00546150(const V3_546_00546150& o) : x(o.x), y(o.y), z(o.z) {}
    V3_546_00546150& operator=(const V3_546_00546150& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = DAT_00b0a00c_00546150 / Length(); x *= inv; y *= inv; z *= inv; }
};
extern const float DAT_00b228dc_00546150;
struct Ped54_00546150 {
    V64 V16 V16 V4 V4 V1 virtual void Slot105_00546150();
    char pad[0xa0];
    V3_546_00546150 vel;
    bool FUN_00545d60_00546150(V3_546_00546150* d, char a);
    bool FUN_00546150(int a);
};
#pragma code_seg(".text$00546150")
bool Ped54_00546150::FUN_00546150(int a)
{
    V3_546_00546150 d(DAT_00b228dc_00546150, DAT_00b228dc_00546150, DAT_00b228dc_00546150);
    if (vel.Length() > 0.0f)
    {
        d = vel;
        d.Normalize();
        FUN_00545d60_00546150(&d, a);
    }
    Slot105_00546150();
    return true;
}
#pragma code_seg()
