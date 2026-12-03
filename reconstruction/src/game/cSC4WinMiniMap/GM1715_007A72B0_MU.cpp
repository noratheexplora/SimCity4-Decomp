// 007A72B0: Swap(a,b) then a=-a (FP3); clamp result written back into a; draft had a dead "-a"
//@@block 007A72B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Cam_A_007A72B0 { char pad[0x10c]; unsigned int flags; char SetViewTargetPosition(float* p); };
struct App_A_007A72B0 { V16 virtual Cam_A_007A72B0* GetCam(); };
struct Ter_A_007A72B0 { V4 V4 V4 V1 virtual float GetAlt(float x, float z); };
struct Map_A_007A72B0 { V64 V16 V4 V4 V1 virtual float SizeX(); virtual float SizeZ(); };
extern App_A_007A72B0* DAT_00b43dd0_007A72B0;
extern Ter_A_007A72B0* DAT_00b43cf4_007A72B0;
extern Map_A_007A72B0* DAT_00b43cec_007A72B0;
extern float DAT_00b4e1bc_007A72B0;
template<class T> __forceinline const T& MinT_007A72B0(const T& a, const T& b) { return b < a ? b : a; }
template<class T> __forceinline const T& MaxT_007A72B0(const T& a, const T& b) { return a < b ? b : a; }
struct V3_A_007A72B0 { float x, y, z; };
struct MM_A_007A72B0 { V16 V16 V4 V4 V1 virtual int Width(); virtual int Height(); void CenterOnMapPoint(int x, int y); };
template<class T> inline void Swap(T& a, T& b) { T t = a; a = b; b = t; }
#pragma code_seg(".text$007A72B0")
void MM_A_007A72B0::CenterOnMapPoint(int x, int y)
{
    Ter_A_007A72B0* ter = DAT_00b43cf4_007A72B0;
    Map_A_007A72B0* map = DAT_00b43cec_007A72B0;
    unsigned int flags = DAT_00b43dd0_007A72B0->GetCam()->flags;
    float u = (float)x / (float)Width() - 0.5f;
    float v = (float)y / (float)Height() - 0.5f;
    float a = u, b = v;
    if (flags & 1)
    {
        Swap(a, b);
        a = -a;
    }
    if (flags & 2)
    {
        a = -a;
        b = -b;
    }
    float one = 1.0f, zero = 0.0f;
    float t = a + 0.5;
    a = MaxT_007A72B0(zero, MinT_007A72B0(one, t));
    float one2 = 1.0f, zero2 = 0.0f;
    float t2 = b + 0.5;
    const float& cz = MaxT_007A72B0(zero2, MinT_007A72B0(one2, t2));
    V3_A_007A72B0 p;
    p.x = DAT_00b4e1bc_007A72B0;
    p.y = DAT_00b4e1bc_007A72B0;
    p.z = DAT_00b4e1bc_007A72B0;
    p.x = map->SizeX() * a;
    p.z = map->SizeZ() * cz;
    p.y = ter->GetAlt(p.x, p.z);
    DAT_00b43dd0_007A72B0->GetCam()->SetViewTargetPosition(&p.x);
}
#pragma code_seg()
