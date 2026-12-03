//@@block 007F06B0
#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct Item_007F06B0 { V1 V1 virtual void s2(); };
struct CV_007F06B0 { V1 virtual void s1(); V1 V1 virtual void s4(Item_007F06B0*); CV_007F06B0* FUN_0079b500(); };
typedef std::map<unsigned, Item_007F06B0*> RMap7F0_007F06B0;
struct View_007F06B0 { void FUN_007eff40_007F06B0(int a, int b, int c, RMap7F0_007F06B0* m); CV_007F06B0* FUN_007f06b0(int a, int b, int c, int d, int e); };
void* FUN_005e55e0_007F06B0(unsigned n);
void FUN_0078ef30_007F06B0(RMap7F0_007F06B0*, CV_007F06B0*, unsigned, unsigned, int, int);
#pragma code_seg(".text$007F06B0")
CV_007F06B0* View_007F06B0::FUN_007f06b0(int a, int b, int c, int d, int e)
{
    RMap7F0_007F06B0 m;
    void* mem = FUN_005e55e0_007F06B0(0x140);
    CV_007F06B0* v = mem ? ((CV_007F06B0*)mem)->FUN_0079b500() : 0;
    v->s1();
    if (d)
        FUN_0078ef30_007F06B0(&m, v, 0x2a3858e4, 0x4a2b2467, 0, d);
    if (e > 0)
        FUN_0078ef30_007F06B0(&m, v, 0x2a3858e4, 0x4a2b2466, 0, e);
    FUN_007eff40_007F06B0(a, b, c, &m);
    for (RMap7F0_007F06B0::iterator it = m.begin(); it != m.end(); ++it)
    {
        v->s4((*it).second);
        (*it).second->s2();
    }
    return v;
}
#pragma code_seg()
