//@@block 005BD3C0
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw_005BD3C0 { T v; W_prmw_005BD3C0() {} W_prmw_005BD3C0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005BD3C0 &operator=(T x) { v = x; return *this; } };
struct Y5B_005BD3C0 { V4 V1 V1 virtual void F18(int, int); };
struct X5B_005BD3C0 { V4 V1 V1 V1 virtual Y5B_005BD3C0 *F1c(unsigned); };
struct App5B_005BD3C0 { V64 V4 V4 virtual X5B_005BD3C0 *F120(); };
struct Msg5B_005BD3C0 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void F14(int);
    V4 V1 virtual void F2c(int); V4 virtual void F40(int); V4 virtual void F54(int);
    Msg5B_005BD3C0 *Ctor();
};
struct Mgr5B_005BD3C0 { V4 virtual void F10(Msg5B_005BD3C0 *, int); };
struct Cfg5B_005BD3C0 { char p0[0x14]; unsigned x14; char p18[0xc]; unsigned x24; unsigned x28; unsigned x2c; int x30; int x34; unsigned x38; };
struct E5B_005BD3C0 {
    char p0[0xc]; Cfg5B_005BD3C0 *cfg; char p10[0xc]; W_prmw_005BD3C0<int> x1c; int x20; char p24[8]; unsigned x2c; char p30[0x28]; W_prmw_005BD3C0<int> x58;
    void Burn(); void Demolish(); void F80(); void FDD0(); void FD00();
};
extern App5B_005BD3C0 *DAT_00b43cec_005BD3C0;
extern Mgr5B_005BD3C0 *DAT_00b43ccc_005BD3C0;
void *__cdecl FUN_009133da_005BD3C0(unsigned);
#pragma code_seg(".text$005BD3C0")
void __fastcall FUN_005bd3c0_005BD3C0(E5B_005BD3C0 *s)
{
    if (s->cfg->x24 > 0)
    {
        s->Burn();
    }
    if (s->cfg->x28 > 0)
    {
        X5B_005BD3C0 *x = DAT_00b43cec_005BD3C0->F120();
        if (0 != x)
        {
            x->F1c(0xebfb0404)->F18(s->x1c, s->x20);
        }
    }
    if (s->cfg->x14 > 0)
    {
        E5B_005BD3C0 * c_24 = s;
        c_24->Demolish();
    }
    if (s->cfg->x2c > 0)
    {
        s->F80();
    }
    {
        Cfg5B_005BD3C0 * c_15 = s->cfg;
        if (c_15->x30 != 0)
        {
            Mgr5B_005BD3C0 *mg;
            mg = DAT_00b43ccc_005BD3C0;
            if (mg)
            {
                void *p = FUN_009133da_005BD3C0(0x2c);
                Msg5B_005BD3C0 *m = p ? ((Msg5B_005BD3C0 *)p)->Ctor() : 0;
                if (m)
                {
                    m->AddRef();
                }
                m->F14(s->cfg->x30);
                int a_85 = s->x58;
                m->F2c(a_85);
                {
                    int a_13 = s->x1c;
                    m->F40(a_13);
                }
                m->F54(s->x20);
                mg->F10(m, 0);
                m->Release();
            }
        }
    }
    if (s->cfg->x38 > 0)
    {
        if (s->x2c > 0)
        {
            s->FDD0();
        }
        s->FD00();
    }
}
#pragma code_seg()



