//@@block 00665CE0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Sub3_00665CE0 { V64 V16 V16 V4 V1 V1 virtual void Set(const unsigned* d, int n); };
struct Arg3_00665CE0 { V4 V1 V1 virtual void Apply(Sub3_00665CE0* s); };
struct Pr3_00665CE0 { unsigned a, b; };
struct C3_00665CE0 { char p0[4]; Sub3_00665CE0 s4; char p8[0x20]; Pr3_00665CE0* pb; Pr3_00665CE0* pe; void F(Arg3_00665CE0* a); };
#pragma code_seg(".text$00665CE0")
void C3_00665CE0::F(Arg3_00665CE0* a)
{
    std::vector<unsigned> v;
    for (Pr3_00665CE0 *p = pb, *e = pe; p != e; ++p) {
        v.push_back(p->a);
        v.push_back(p->b);
    }
    s4.Set(v.begin(), v.size());
    a->Apply(&s4);
}
#pragma code_seg()
