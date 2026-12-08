struct Key120_007FD120 { unsigned type, group, inst; Key120_007FD120() {} Key120_007FD120(unsigned t, unsigned g, unsigned i) : type(t), group(g), inst(i) {} };
struct Info120_007FD120 { unsigned key[3]; unsigned type, group; unsigned inst[5]; int val[5]; int f3c; };
struct Src120_007FD120 { virtual void v0_007FD120(); virtual void v1_007FD120(); virtual void v2_007FD120(); virtual Info120_007FD120* Info(); };
struct Unk120_007FD120 { virtual void v0_007FD120(); virtual void AddRef(); virtual void Release(); };
struct Mgr120_007FD120 { virtual void v0_007FD120(); virtual void v1_007FD120(); virtual void v2_007FD120(); virtual bool Get(Key120_007FD120* k, unsigned iid, void* out, int, int); };
extern Mgr120_007FD120* g_mgr120_007FD120;   // 0xB43CA8
struct TB120_007FD120 { int pad[2]; void* owner; int rc; int Release(); };
struct Svc120_007FD120 { virtual void v0_007FD120(); virtual void v1_007FD120(); virtual void v2_007FD120(); virtual void v3(); virtual void v4(); virtual void v5_007FD120(); virtual bool Find(Key120_007FD120* k, TB120_007FD120** out); };
struct Holder120_007FD120 { Svc120_007FD120* p; void F(); };
struct Fw120_007FD120 { virtual void v0_007FD120(); virtual void v1_007FD120(); virtual void v2_007FD120(); virtual void v3(); virtual void v4(); virtual bool GetSystemService(unsigned, unsigned, void*); };
Fw120_007FD120* RZGetFramework();
struct Anim120_007FD120 {
    Unk120_007FD120* p; void* f4;
    void Init(Unk120_007FD120* o);
    void Clear() { if (p) { p->Release(); p = 0; f4 = 0; } }
};
struct Obj120_007FD120 {
    char pad[0xac];
    int fac;
    int fb0[5];
    TB120_007FD120* fc4;
    Anim120_007FD120* anims[5];
    bool Load(Src120_007FD120* src);
};
#pragma code_seg(".text$007FD120")
bool Obj120_007FD120::Load(Src120_007FD120* src)
{
    Mgr120_007FD120* mgr = g_mgr120_007FD120;
    if (src) {
    Unk120_007FD120* u;
    Key120_007FD120 key(src->Info()->type, src->Info()->group, 0);
    fac = src->Info()->f3c;
    unsigned i;
    for (i = 0; i < 5; i++) {
        fb0[i] = src->Info()->val[i];
        key.inst = src->Info()->inst[i];
        if (!mgr->Get(&key, 0x69b6f01c, &u, 0, 0))
            break;
        anims[i]->Init(u);
        u->Release();
    }
    Holder120_007FD120 svc;
    svc.p = 0;
    Fw120_007FD120* fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x1ac0e11a, 0xfac0e219, &svc);
    if (svc.p && i == 5) {
        TB120_007FD120* tb = 0;
        key.type = src->Info()->key[0];
        key.group = src->Info()->key[1];
        key.inst = src->Info()->key[2];
        if (!svc.p->Find(&key, &tb))
            tb = 0;
        if (fc4)
            fc4->Release();
        fc4 = tb;
        if (tb) {
            svc.F();
            return true;
        }
    }
    for (--i; i < 5; --i) {
        Anim120_007FD120* a = anims[i];
        if (a)
            a->Clear();
    }
    svc.F();
    }
    return false;
}
#pragma code_seg()
// submitted: m3-a; model claude-opus-5-5
