#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Q267_007C61A0_006662F0 { int x, y; };
struct Sub6_006662F0 { V4 virtual unsigned Count(); V64 V16 V16 V1 V1 virtual Q267_007C61A0_006662F0* Pts(); };
struct C6_006662F0 { char p0[4]; Sub6_006662F0 s4; char p8[0x20]; std::vector<Q267_007C61A0_006662F0> v; void Base(void* a); void F(void* a); };
#pragma code_seg(".text$006662F0")
void C6_006662F0::F(void* a)
{
    Base(a);
    v.clear();
    Q267_007C61A0_006662F0* p = s4.Pts();
    unsigned n = s4.Count() >> 1;
    for (unsigned i = 0; i != n; ++i)
    {
        Q267_007C61A0_006662F0 t;
        t.x = p->x;
        t.y = p->y;
        v.push_back(t);
        ++p;
    }
}
#pragma code_seg()
