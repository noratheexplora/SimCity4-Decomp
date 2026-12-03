//@@block 005FFF50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Hk876 { V4 V4 V1 V1 virtual bool Has(unsigned id, int z); int pad[4]; };
struct G1876 { V4 V4 V4 virtual void f30(void*); V1 V1 V1 virtual void f40(void*); };
struct G2876 { V4 V1 V1 virtual void Get(int* out, int, int, int, int); };
struct Bud876 { V16 V1 V1 virtual void Add(__int64 v, void* p); };
struct LM876 { V16 V16 V4 V1 V1 virtual Bud876* GetBud(int); };
LM876* LM913d7a();
struct G3876 { V16 virtual int Get(); };
struct I3876 { V1 V1 V1 virtual void* Id(); };
struct I2876 { V4 V4 virtual I3876* Sub(); };
struct G4876 { V16 V16 V1 V1 virtual I2876* Get(); };
struct Tgt876 { V4 V4 V4 V1 virtual void Set(void*); };
extern G1876* g_b43cec;
extern G2876* g_b43d5c;
extern G3876* g_b43da4;
extern G4876* g_b43c94;
struct Ctl876 { char p[0x30]; Hk876 h0, h1, h2, h3, h4; bool F(unsigned id, void* v); };
#pragma code_seg(".text$005FFF50")
bool Ctl876::F(unsigned id, void* v)
{
    if (h0.Has(id, 0)) {
        if (g_b43cec == 0) return false;
        g_b43cec->f30(v);
        return true;
    }
    if (h1.Has(id, 0)) {
        if (g_b43cec == 0) return false;
        g_b43cec->f40(v);
        return true;
    }
    if (h2.Has(id, 0)) {
        if (g_b43d5c == 0) return false;
        int amt;
        g_b43d5c->Get(&amt, 0, 0, 0, 0);
        LM913d7a()->GetBud(0)->Add(amt, v);
        return true;
    }
    if (h3.Has(id, 0)) {
        G3876* g = g_b43da4;
        if (g == 0) return false;
        LM913d7a()->GetBud(0)->Add(g->Get(), v);
        return true;
    }
    if (h4.Has(id, 0)) {
        I2876* a = g_b43c94->Get();
        if (a == 0) return false;
        ((Tgt876*)v)->Set(a->Sub()->Id());
        return true;
    }
    return false;
}
#pragma code_seg()



