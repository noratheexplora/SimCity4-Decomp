template<int N> struct Idx_005E0050 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_005E0050<N>); };
template<> struct Fill<0> { virtual void f(Idx_005E0050<0>); };
struct S16_5E_005E0050 { int a, b, c, d; S16_5E_005E0050 &operator=(const S16_5E_005E0050 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
struct VB5E_005E0050 { virtual void v0_005E0050(); };
struct OB5E_005E0050 { virtual void q0_005E0050(); virtual void AddRef(); virtual void Release(); virtual void q3_005E0050();
    virtual void Set(int a, int b, int c, int d); int f4; };
struct Occ5E_005E0050 : OB5E_005E0050, virtual VB5E_005E0050 {
    char pad0c[0x18 - 0xc]; int f18; char pad1c[0x30 - 0x1c]; unsigned char f30; char pad31[3]; S16_5E_005E0050 s34;
};
struct Mem5E_005E0050 { Occ5E_005E0050 *Init(int k); }; // 0x5DF880
struct Hd5E_005E0050 { int a, b; void *free; int cnt; };
struct Pool5E_005E0050 { int a; Hd5E_005E0050 *h; void *Grow(); }; // 0x90CF9A
extern Pool5E_005E0050 DAT_00b0a884_005E0050;
extern bool DAT_00b23058_005E0050;
void __cdecl FUN_005df100_005E0050();
struct Grp5E_005E0050 : Fill<0> {
    virtual void AddRef(); virtual void Release(); virtual int Busy(); virtual void g4_005E0050();
    virtual void Add(VB5E_005E0050 *o); virtual void g6_005E0050(); virtual void g7_005E0050(); virtual void SetFlag(bool b);
};
struct Src5E_005E0050 : Fill<19> { virtual Grp5E_005E0050 *Get(); };
struct Lot5E_005E0050 {
    int vt; Src5E_005E0050 src; char pad8[0x33 - 8]; unsigned char f33; char pad34[0x54 - 0x34];
    S16_5E_005E0050 *b, *e;
    void F(bool flag);
};
#include <string.h>
#pragma intrinsic(memcpy)
#pragma code_seg(".text$005E0050")
void Lot5E_005E0050::F(bool flag)
{
    if (b == e)
        return;
    Grp5E_005E0050 *g = src.Get();
    if (g)
        g->AddRef();
    if (!g->Busy())
    {
        int n = e - b;
        for (int i = 0; i < n; i++)
        {
            S16_5E_005E0050 *s = &b[i];
            Hd5E_005E0050 *h = DAT_00b0a884_005E0050.h;
            void *p = h->free;
            if (!p)
                p = DAT_00b0a884_005E0050.Grow();
            DAT_00b0a884_005E0050.h->free = *(void **)p;
            DAT_00b0a884_005E0050.h->cnt++;
            Occ5E_005E0050 *o = ((Mem5E_005E0050 *)p)->Init(1);
            if (o)
                o->AddRef();
            o->f30 = 1;
            memcpy(&o->s34, s, sizeof(S16_5E_005E0050));
            if (!DAT_00b23058_005E0050)
            {
                DAT_00b23058_005E0050 = true;
                FUN_005df100_005E0050();
            }
            o->f18 = 10;
            o->Set(1, 0, 0, 0);
            g->Add(o);
            o->Release();
        }
    }
    if (flag)
        g->SetFlag((f33 >> 1) & 1);
    g->Release();
}
#pragma code_seg()
