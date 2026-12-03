//@@block 0061D840
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3_61_0061D840 { float x, y, z; __forceinline Vec3_61_0061D840() {} __forceinline Vec3_61_0061D840(float a, float b, const float &c) { y = b; x = a; z = c; } };
extern const float DAT_00a81054_0061D840;
struct C61_0061D840 {
    V4 V4 virtual bool Test(int f);
    V64 V1 V1 virtual void GetPos_0061D840(Vec3_61_0061D840& v);
    char pad[0x180];
    float m184, m188, m18c, m190, m194;
    Vec3_61_0061D840 FUN_0061d840(float x, float z);
};
#pragma code_seg(".text$0061D840")
Vec3_61_0061D840 C61_0061D840::FUN_0061d840(float x, float z)
{
    Vec3_61_0061D840 p;
    GetPos_0061D840(p);
    x -= p.x;
    z -= p.z;
    float v;
    if (Test(0x1000000))
    {
        v = x + z;
    }
    else
    {
        v = x - z;
    }
    float a, b;
    if (v < DAT_00a81054_0061D840)
    {
        a = -m184;
        b = m188;
        return Vec3_61_0061D840(a, 1.0f, -b);
    }
    else
    {
        a = -m190;
        b = m194;
        return Vec3_61_0061D840(a, 1.0f, -b);
    }
}
#pragma code_seg()


