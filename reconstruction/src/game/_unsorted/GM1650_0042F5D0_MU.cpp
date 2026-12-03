//@@block 0042F5D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
extern void* const vt_a81174_0042F5D0[];
extern void* const vt_a80784_0042F5D0[];
extern void* const vt_a85544_0042F5D0[];
extern void* const vt_a85534_0042F5D0[];
extern void* const vt_a8551c_0042F5D0[];
extern int DAT_00b20e10_0042F5D0;
template <class T> struct W_prmw_0042F5D0 { T v; W_prmw_0042F5D0() {} W_prmw_0042F5D0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0042F5D0 &operator=(T x) { v = x; return *this; } };
struct Ref8_0042F5D0 { V1 V1 virtual void Release(); };
struct VecR8_0042F5D0 { Ref8_0042F5D0** b; Ref8_0042F5D0** e; Ref8_0042F5D0** c; void EraseR(Ref8_0042F5D0** f, Ref8_0042F5D0** l); char InsertN(Ref8_0042F5D0** pos, unsigned n, Ref8_0042F5D0* const* x); };
struct C8_0042F5D0 {
	const void* volatile vt0; const void* volatile vt4; const void* volatile vt8;
	char f0c; int f10; VecR8_0042F5D0 v; W_prmw_0042F5D0<int> f20; int f24, f28, f2c; int f30, f34, f38;
	C8_0042F5D0* Ctor();
};
#pragma code_seg(".text$0042F5D0")
C8_0042F5D0* C8_0042F5D0::Ctor()
{
    vt4 = vt_a81174_0042F5D0;
    vt8 = vt_a80784_0042F5D0;
    vt0 = vt_a85544_0042F5D0;
    vt4 = vt_a85534_0042F5D0;
    vt8 = vt_a8551c_0042F5D0;
    f0c = 0;
    f10 = 0;
    Ref8_0042F5D0** *ps_b = &v.b;
    *ps_b = 0;
    v.e = 0;
    Ref8_0042F5D0** c_26 = v.c;
    v.c = 0;
    f20 = 0;
    f24 = DAT_00b20e10_0042F5D0;
    f28 = DAT_00b20e10_0042F5D0;
    f2c = DAT_00b20e10_0042F5D0;
    f30 = 0;
    f34 = 0;
    f38 = -1;
    VecR8_0042F5D0* pv = &v;
    {
        Ref8_0042F5D0* x = 0;
        unsigned sz = pv->e - pv->b;
        if (sz > 6)
        {
            pv->EraseR(pv->b + 6, pv->e);
        }
        else
        {
            pv->InsertN(pv->e, 6 - (pv->e - pv->b), &x);
        }
    }
    for (int i = 0; i < 6; i++)
    {
        Ref8_0042F5D0** c_59 = &pv->b[i];
        Ref8_0042F5D0* p = *c_59;
        if (p)
        {
            *c_59 = 0;
            p->Release();
        }
    }
    return this;
}
#pragma code_seg()


