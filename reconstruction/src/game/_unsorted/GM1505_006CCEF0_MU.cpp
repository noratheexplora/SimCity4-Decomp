//@@block 006CCEF0
#include <hash_set>
#include <vector>
#define P1_006CCEF0(a) virtual void a();
#define P4_006CCEF0(a) P1_006CCEF0(a##0) P1_006CCEF0(a##1) P1_006CCEF0(a##2) P1_006CCEF0(a##3)
#define P8_006CCEF0(a) P4_006CCEF0(a##0) P4_006CCEF0(a##1)
struct E6CC_006CCEF0;
struct H6CC_006CCEF0 { unsigned int operator()(E6CC_006CCEF0* p) const { return (unsigned int)p; } };
typedef std::hash_set<E6CC_006CCEF0*, H6CC_006CCEF0> Set6CC_006CCEF0;
struct Y6CC_006CCEF0 { char p0[0x28]; std::vector<E6CC_006CCEF0*> v; };
struct O6CC_006CCEF0 { P8_006CCEF0(a) P8_006CCEF0(b) P8_006CCEF0(c) virtual Y6CC_006CCEF0* Get(); };
struct M6CC_006CCEF0 { P8_006CCEF0(a) P4_006CCEF0(b) P1_006CCEF0(c0) P1_006CCEF0(c1) P1_006CCEF0(c2) virtual bool Test(E6CC_006CCEF0*); P1_006CCEF0(d0) P1_006CCEF0(d1) P1_006CCEF0(d2) virtual void Other(Set6CC_006CCEF0*, E6CC_006CCEF0*); };
struct C6CC_006CCEF0 {
    P4_006CCEF0(a) P1_006CCEF0(b0) P1_006CCEF0(b1)
    virtual void Do(int, O6CC_006CCEF0*, E6CC_006CCEF0*, int);
    char p4[0x18 - 4]; M6CC_006CCEF0* m18;
    void DoSel(int a, O6CC_006CCEF0* obj, E6CC_006CCEF0* sel, int d);
};
#pragma code_seg(".text$006CCEF0")
void C6CC_006CCEF0::DoSel(int a, O6CC_006CCEF0* obj, E6CC_006CCEF0* sel, int d)
{
    if (obj && !sel) {
        Y6CC_006CCEF0* y = obj->Get();
        if (y && y->v.begin() != y->v.end()) {
            Set6CC_006CCEF0 s(100);
            int n = y->v.size();
            for (int i = 0; i < n; i++) {
                E6CC_006CCEF0* e = y->v[i];
                if (m18->Test(e))
                    s.insert(e);
                else
                    m18->Other(&s, e);
            }
            if (s.size() != 0)
                sel = *s.begin();
        }
    }
    Do(a, obj, sel, d);
}
#pragma code_seg()


