#include <vector>
struct X1_679330_00679330 { void F(); };
struct X2_679330_00679330 { void F(); };
struct I_679330_00679330 { virtual ~I_679330_00679330(); };
typedef std::vector<I_679330_00679330 *> V_679330_00679330;
struct Sub_679330_00679330 { void Run(); };
#pragma code_seg(".text$00679330")
void Sub_679330_00679330::Run()
{
    ((X1_679330_00679330 *)((char *)this - 0x98))->F();
    ((X2_679330_00679330 *)((char *)this - 0x88))->F();
    V_679330_00679330 &v = *(V_679330_00679330 *)((char *)this - 0x74);
    for (unsigned i = 0; i < v.size(); i++) {
        I_679330_00679330 *p = v[i];
        if (p)
            delete p;
    }
    v.clear();
}
#pragma code_seg()
