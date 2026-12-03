//@@block 007E67D0
template <class T> struct W_prmw_007E67D0 { T v; W_prmw_007E67D0() {} W_prmw_007E67D0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007E67D0 &operator=(T x) { v = x; return *this; } };
struct Obj_007E67D0 {
    virtual void v0_007E67D0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5_007E67D0(); virtual void v6_007E67D0(); virtual void v7_007E67D0(); virtual void v8_007E67D0();
    virtual void v9_007E67D0(); virtual void v10_007E67D0(); virtual void v11_007E67D0(); virtual void v12_007E67D0(); virtual void v13_007E67D0();
    virtual bool V14_007E67D0(int, int); virtual bool V15(int, int);
};
#include <vector>
struct AR_007E67D0 { Obj_007E67D0 *p; AR_007E67D0(Obj_007E67D0 *o) : p(o) { if (p) p->AddRef(); } ~AR_007E67D0() { if (p) p->Release(); } Obj_007E67D0 *operator->() const { return p; } };
struct T67D0_007E67D0 {
    char p[0x11c]; W_prmw_007E67D0<unsigned> m11c; char p2[0x14]; std::vector<Obj_007E67D0*> v134; std::vector<Obj_007E67D0*> v140;
    bool Run(int a, int b);
};
#pragma code_seg(".text$007E67D0")
bool T67D0_007E67D0::Run(int a, int b)
{
    bool found = false;
    m11c = b;
    for (int i = (int)v134.size() - 1; i >= 0; i--)
    {
        if ((unsigned)i >= v134.size())
            break;
        AR_007E67D0 o(v134[i]);
        if (o->V15(a, b))
        {
            found = true;
            break;
        }
    }
    for (int j = (int)v140.size() - 1; j >= 0; j--)
    {
        if ((unsigned)j >= v140.size())
            break;
        Obj_007E67D0 *o = v140[j];
        if (o)
            o->AddRef();
        if (o->V15(a, b))
            found = true;
        o->Release();
    }
    return found;
}
#pragma code_seg()
