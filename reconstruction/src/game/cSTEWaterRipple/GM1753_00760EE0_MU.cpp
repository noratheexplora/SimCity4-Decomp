//@@block 00760EE0
#include <vector>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Fw_00760EE0 { V4 V1 virtual bool GetSS(unsigned, unsigned, void**); };
Fw_00760EE0* FUN_008793ec_00760EE0();
struct Key { unsigned t, g, i; };
struct Loader_00760EE0 { V4 V1 V1 virtual bool Load(Key*, void**); };
struct SP_760EE0_00760EE0 {
    Loader_00760EE0* p;
    __forceinline SP_760EE0_00760EE0() { p = 0; Fw_00760EE0* f = FUN_008793ec_00760EE0(); if (f) f->GetSS(0x1ac0e11a, 0xfac0e219, (void**)&p); }
    ~SP_760EE0_00760EE0();
};
struct sVF_V3F_C4UB_T2F_00760EE0 { float x, y, z; unsigned long c; float u, v; };
typedef std::vector<sVF_V3F_C4UB_T2F_00760EE0> Vec_00760EE0;
struct VB_00760EE0 { sVF_V3F_C4UB_T2F_00760EE0 *b, *e, *c; VB_00760EE0() : b(0), e(0), c(0) {} };
struct Rip_00760EE0 {
    VB_00760EE0 a; char p[0x1c]; VB_00760EE0 b2; char q[0x18];
    Rip_00760EE0(const Rip_00760EE0&);
    Rip_00760EE0() {}
};
struct Owner_00760EE0 { char p[0xc]; std::list<Rip_00760EE0> l; };
struct WR_00760EE0 { char p[0xb4]; void* mB4; void Start(Owner_00760EE0* o, Vec_00760EE0** out); };
#pragma code_seg(".text$00760EE0")
void WR_00760EE0::Start(Owner_00760EE0* o, Vec_00760EE0** out)
{
    if (!mB4)
    {
        Key k;
        k.t = 0x7ab50e44;
        k.g = 0x891b0e1a;
        k.i = 0xe9a44a88;
        SP_760EE0_00760EE0 sp;
        if (!sp.p->Load(&k, &mB4))
        {
            mB4 = 0;
            *out = 0;
        }
    }
    if (*out && (*out)->size() < 8)
    {
        (*out)->clear();
        return;
    }
    o->l.push_back(Rip_00760EE0());
    *out = (Vec_00760EE0*)&o->l.back().a;
}
#pragma code_seg()
