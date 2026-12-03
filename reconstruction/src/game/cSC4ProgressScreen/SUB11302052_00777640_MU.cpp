#include <vector>
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IStr_00777640 { V16 V4 V1 V1 virtual void s22(int, int); V4 V1 virtual ~IStr_00777640(); };
struct RS3_00777640 : IStr_00777640, std::string {
    int rc;
    RS3_00777640(const RS3_00777640&);
    ~RS3_00777640();
    RS3_00777640& operator=(const RS3_00777640& o) { std::string::operator=(o); return *this; }
};
struct O3_00777640 { V4 V4 V4 V1 virtual void s13(int); };
struct Tmr3_00777640 { unsigned GetElapsed(); void SetElapsed(int); };
struct P3_00777640 {
    char p0[0x20];
    std::vector<RS3_00777640> vec;
    O3_00777640 o; char po[0x10];
    RS3_00777640 s[2];
    char p1[0xa0 - 0x68]; Tmr3_00777640 t;
    void Refresh_00777640();
    void F(int a, int b);
};
#pragma code_seg(".text$00777640")
void P3_00777640::F(int a, int b)
{
    if ((t.GetElapsed() >= 1000.0f || s[0].empty()) && !vec.empty())
    {
        t.SetElapsed(0);
        s[0] = vec.back();
        vec.pop_back();
    }
    if (a == 0)
    {
        o.s13(b);
        for (int i = 0; i < 2; ++i)
            s[i].s22(0, -1);
    }
    Refresh_00777640();
}
#pragma code_seg()

// submitted: wave5-a; model claude-opus-5-5
