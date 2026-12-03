//@@block 005F4430
struct G36E12_005F4430 { void D(int a); };
#include <vector>
struct G36D_005F4430 { float x, y; };
struct G36C_005F4430 { std::vector<G36D_005F4430> v; int d; G36C_005F4430(const G36C_005F4430 &o); };
struct G36R_005F4430 { virtual void v0_005F4430(); virtual void v1_005F4430(); virtual void v2_005F4430(); virtual void v3(); virtual void v4(); virtual void v5_005F4430(); virtual void v6_005F4430(); virtual void v7_005F4430(); virtual void v8_005F4430(); virtual void v9_005F4430();
 virtual void v10_005F4430(); virtual void v11_005F4430(); virtual void Del_005F4430(int f); int pad[3]; int rc; int Rel_005F4430(); void Pre_005F4430(); };
#pragma code_seg(".text$005F4430")
G36C_005F4430::G36C_005F4430(const G36C_005F4430 &o)
{
    v = o.v;
    d = o.d;
}
#pragma code_seg()



