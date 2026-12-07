#include <vector>
//@@block 00591730
#define AT(T,o) (*(T*)((char*)this+(o)))
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V1 V4 V4
template <class T> struct W_prmw_00591730 { T v; W_prmw_00591730() {} W_prmw_00591730(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00591730 &operator=(T x) { v = x; return *this; } };
struct Eff_00591730 { V4 V1 virtual void SetF(int, float*, int); V1 virtual void Ref_00591730(); virtual void Unref(); V1 virtual void SetInfo(void*); V4 virtual void Set3c(void*);
    void F5b2230();   // 0x5B2230
};
struct Part_00591730 { void Add(Eff_00591730* e); };   // 0x5AC1C0
struct Item_00591730 { V1 virtual void* Clone(); };
struct Ref_00591730 { bool Set(void*); };     // 0x58D8D0
struct Vis_00591730 { void F5bff80(void*); }; // 0x5BFF80
struct DD_00591730 { bool F408c40(void*); };  // 0x408C40
struct Dcl_00591730 { void F583480(void*); }; // 0x583480
struct IVec_00591730 { Item_00591730** b; Item_00591730** e; Item_00591730** c; __forceinline unsigned size() const { return e - b; } __forceinline Item_00591730*& operator[](unsigned n) { return *(b + n); } };
struct Ent_00591730 { char p[0x14]; IVec_00591730 v; };
struct Desc_00591730 { char p0[0xc]; int type; unsigned b0 : 1; unsigned b1 : 1; unsigned brest : 30; __forceinline bool B1() const { return b1; } char p1[0x4e - 0x14]; unsigned short cnt; unsigned short mul; char p2[0x68 - 0x52]; long idx; };
struct Info { char p0[8]; char flags; char p1[0x1d8 - 9]; float f; };
struct Comp_00591730 { char p0[0x38]; Eff_00591730* eff; int z; unsigned flags;
    __forceinline void SetEff(Eff_00591730* e) { Eff_00591730* old = eff; if (e != old) { e->Ref_00591730(); eff = e; if (old) old->Unref(); } } };
extern float DAT_00a81054_00591730;
struct M {
    char pad[0xac]; char* tac; char pad2[0xcc - 0xb0]; Info** tcc; char pad3[0xec - 0xd0]; void** tec; char pad4[0x10c - 0xf0]; char* t10c;
    char pad5[0x158 - 0x110]; Ent_00591730* t158;
    Eff_00591730* FUN_00590d40_00591730(); Eff_00591730* FUN_00590ea0_00591730(); Eff_00591730* FUN_00590bc0_00591730(); Eff_00591730* FUN_00591000_00591730();
    Dcl_00591730* FUN_00591160_00591730(); char* FUN_00590a60_00591730(); int FUN_0058f5a0_00591730(Desc_00591730*);
    void f(Desc_00591730* d, Comp_00591730* c, void** out);
};
#pragma code_seg(".text$00591730")
void M::f(Desc_00591730* d, Comp_00591730* c, void** out)
{
    int t = d->type;
    if (t == 0)
    {
        Info* info = tcc[d->idx];
        for (int i = 0; i < d->cnt; i++)
        {
            Eff_00591730* pe = 0;
            Eff_00591730* e;
            if (info->flags & 1)
            {
                if (info->f == DAT_00a81054_00591730)
                    e = pe = FUN_00590d40_00591730();
                else
                    e = FUN_00590ea0_00591730();
            }
            else
                e = FUN_00590bc0_00591730();
            e->SetInfo(info);
            if (i > 0)
            {
                float fv = (float)(int)(d->mul * i);
                e->SetF(0x101, &fv, 1);
            }
            if (pe && d->B1())
            {
                if (*out)
                {
                    ((Part_00591730*)*out)->Add(pe);
                    pe->F5b2230();
                }
                *out = pe;
            }
            else
                *out = 0;
            c->SetEff(e);
        }
    }
    else if (t == 0x10)
    {
        void* p = tec[d->idx];
        Eff_00591730* e = FUN_00591000_00591730();
        e->Set3c(p);
        c->SetEff(e);
    }
    else if (t == 1)
    {
        char* s = t10c + d->idx * 100;
        Dcl_00591730* o = FUN_00591160_00591730();
        o->F583480(s);
        ((Ref_00591730*)&c->eff)->Set(o);
    }
    else if (t == 2)
    {
        char* v = FUN_00590a60_00591730();
        ((DD_00591730*)(v + 0xc))->F408c40(d);
        int r = FUN_0058f5a0_00591730(d);
        *(int*)(v + 0x20) = r;
        if (r >= 0)
            ((Vis_00591730*)v)->F5bff80(tac + r * 0x38);
        ((Ref_00591730*)&c->eff)->Set(v + 4);
    }
    else if (t >= 3 && t <= 15)
    {
        int k = t - 3;
        if (d->idx < 0)
            return;
        if ((unsigned)d->idx >= t158[k].v.size())
            return;
        ((Ref_00591730*)&c->eff)->Set(t158[k].v[d->idx]->Clone());
        c->flags |= 2;
    }
    if (d->b0)
        c->flags |= 4;
    else
        c->flags &= ~4u;
}
#pragma code_seg()

// submitted: wave13-c; model claude-opus-5-5
