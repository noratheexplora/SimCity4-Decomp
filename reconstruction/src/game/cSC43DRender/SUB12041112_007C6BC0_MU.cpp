#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#pragma code_seg(".text$007C6BC0")
struct SP_007C6BC0 { float dur; int unk; std::vector<float> v1; std::vector<float> v2; float f1; int f2; };
struct R3_007C6BC0 { V16 V16 V4 V4 V1 V1 virtual int Shake_007C6BC0(SP_007C6BC0*, int); int FUN_007c6bc0(float a1, float a2); };
int R3_007C6BC0::FUN_007c6bc0(float a1, float a2)
{
    SP_007C6BC0 s;
    s.dur = a2;
    s.f1 = 1.0f;
    s.v1.push_back(0.0f);
    s.v1.push_back(a1);
    s.v1.push_back(0.0f);
    s.v2.push_back(0.0f);
    s.v2.push_back(60.0f);
    s.v2.push_back(0.0f);
    s.f2 = 0;
    return Shake_007C6BC0(&s, 0);
}
#pragma code_seg()
// submitted: pilot1-c; model claude-opus-5-5
