// flags: eh
//@@block 00593E10
typedef unsigned int uint;
typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define M(T,o) (*(T*)((char*)this+(o)))
#define G(x,T,o) (*(T*)((char*)(x)+(o)))
struct Obj { virtual char QI(uint, Obj**); virtual void AddRef(); virtual void Release(); virtual void v3(int); virtual void v4(int); };
struct Eff { void Apply(Obj*); };
struct Cfg { char p0[0xc]; char* a; char p1[8]; char* b; char p2[8]; char* c; };
extern Cfg* DAT_00b43cc4;
extern char* DAT_00b43dd8;
extern int DAT_00b43d5c;
struct Snd { V16 V1 virtual void Set(int); };
extern Snd* DAT_00b43ca0;
struct Sc { V4 V4 V1 V1 virtual char* Get(); V4 V4 V1 virtual void Done(); };
struct Tex { V4 V4 V1 virtual void v9(int); virtual void v10(int); V1 V1 V1 virtual void v14(int); };
struct Fac { V4 V1 virtual void Make(uint, uint, Tex**); };
struct SP { Tex* p; void Dtor(); };
Fac* FUN_008793ec();
__forceinline void Reset(Obj** s)
{
    Obj* t = *s;
    if (t) { *s = 0; t->Release(); }
}
struct ARef {
    Obj* p;
    Obj** AsPP() { if (p) { Obj* t = p; p = 0; t->Release(); } return &p; }
    void Clear() { if (p) { Obj* t = p; p = 0; t->Release(); } }
};
struct ARef2 {
    Obj* p;
    Obj** AsPP() { Obj* t = p; if (t) { p = 0; t->Release(); } return &p; }
    void Clear() { Obj* t = p; if (t) { p = 0; t->Release(); } }
};
struct cSC4EffectsManager
{
    V4 V1 V1 V1 virtual char Load(const char*, Obj**);
    void DoRender();
    void Update();
};
#pragma code_seg(".text$00593E10")
void cSC4EffectsManager::DoRender()
{
    int old = M(int, 0xb90);
    Cfg* cfg = DAT_00b43cc4;
    M(int, 0xca0) = G(cfg->c, int, 0x94);
    M(int, 0xca4) = G(cfg->c, int, 0xe4);
    M(float, 0xcd4) = G(cfg->c, float, 0x1d4) * G(DAT_00b43dd8, float, 0x150);
    M(int, 0xc8c) = G(cfg->b, int, 0x10c);
    M(int, 0xb90) = G(cfg->b, int, 0x134);
    DAT_00b43ca0->Set(G(cfg->a, uchar, 0x2fc));
    Obj* h;
    {
    Obj* q = G(M(Sc*, 0xde0)->Get(), Obj*, 0x30);
    Obj* p = 0;
    q->QI(0x9cd86f9, &p);
    h = p;
    if (h)
    {
        h->AddRef();
        if (p)
        {
            p->Release();
        }
    }
    }
    if (G(cfg->a, bool, 0x33c) && h)
    {
        for (uint i = 0; i < (uint)(M(Eff**, 0xbec) - M(Eff**, 0xbe8)); i++)
        {
            M(Eff**, 0xbe8)[i]->Apply(h);
        }
    }
    else
    {
        for (uint i = 0; i < (uint)(M(Eff**, 0xbec) - M(Eff**, 0xbe8)); i++)
        {
            M(Eff**, 0xbe8)[i]->Apply(0);
        }
    }
    SP r;
    r.p = 0;
    Fac* f = FUN_008793ec();
    if (f)
    {
        f->Make(0x1ac0e11a, 0xfac0e219, &r.p);
    }
    r.p->v14((int)(G(cfg->c, float, 0x6c) * 1000000.0));
    r.p->v9(G(cfg->b, int, 0x94));
    r.p->v10(G(cfg->b, int, 0x6c));
    char* a = cfg->a;
    char water = G(a, bool, 0x7c);
    bool atm = G(a, bool, 0x9c);
    if (old != M(int, 0xb90))
    {
        old = M(int, 0xb90);
        M(char, 0xb8c) = 1;
        Update();
        M(char, 0xb8c) = 0;
    }
    if (DAT_00b43d5c)
    {
        ARef* s = &M(ARef, 0xd90);
        if (s->p)
        {
            if (!atm || old != M(int, 0xb90))
            {
                s->p->v4(1);
                s->Clear();
            }
        }
        if (atm && !s->p)
        {
            if (Load("atmospheric_effects", s->AsPP()))
                s->p->v3(0);
        }
        s = &M(ARef, 0xd94);
        if (s->p)
        {
            if (!water || old != M(int, 0xb90))
            {
                s->p->v4(1);
                s->Clear();
            }
        }
        if (water && !s->p)
        {
            if (Load("water_effects", s->AsPP()))
                s->p->v3(0);
        }
    }
    M(Sc*, 0xde0)->Done();
    r.Dtor();
    if (h)
    {
        h->Release();
    }
}
// submitted: wave23-b; model claude-opus-5-5
// fixes-bug: water effect block released the pointer before calling (*s)->v4(1) (null deref; orig 0x594099 calls [vt+0x10] then releases); b8c=1 was stored after Update() instead of before it (orig 0x593FEE)
// improves: 00593E10
