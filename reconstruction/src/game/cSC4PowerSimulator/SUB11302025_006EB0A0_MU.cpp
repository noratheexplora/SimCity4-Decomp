#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IView_006EB0A0 { V16 V16 V16 V16 V16 V4 V4 V4 V1 virtual int Get(); };
char __cdecl FUN_00603dd0_006EB0A0(int, int, int, int);
struct C006EB0A0_006EB0A0 {
    char p0[0x18]; IView_006EB0A0 *m18; char p1c[0x2c8 - 0x1c]; int m2c8;
    void Do(int a, int b);
};
#pragma code_seg(".text$006EB0A0")
void C006EB0A0_006EB0A0::Do(int a, int b)
{
    FUN_00603dd0_006EB0A0(m2c8, m18->Get(), a, b);
}
#pragma code_seg()
// submitted: wave4-c; model claude-opus-5-5
