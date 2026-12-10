//@@block 0069D0A0
struct G186K_0069D0A0 { unsigned a, b, c; };
struct G186Q_0069D0A0 { virtual void v0(); virtual void Rel(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Get(); };
struct G186R_0069D0A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual char Find(G186K_0069D0A0*, unsigned, void*, int, int); };
struct G186O_0069D0A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); };
struct G186Q2_0069D0A0 { virtual void v0(); virtual void v1x(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual G186O_0069D0A0* Get(); };
struct G186Map_0069D0A0 { G186K_0069D0A0* Idx_004a3470(unsigned*); };
extern G186R_0069D0A0* DAT_00b43ca8;
extern char DAT_00b48548[];
void FUN_0069b910(G186O_0069D0A0*, unsigned, int);
bool __cdecl FUN_0069d0a0(G186K_0069D0A0* k);
#pragma code_seg(".text$0069D0A0")
bool __cdecl FUN_0069d0a0(G186K_0069D0A0* k)
{
    G186Q2_0069D0A0* q;
    bool r = false;
    if (DAT_00b43ca8->Find(k, 0xa52160f5, &q, 0, 0))
    {
        G186O_0069D0A0* o = q->Get();
        unsigned id = k->c;
        unsigned key_s1 = id;
        G186K_0069D0A0* e = ((G186Map_0069D0A0*)DAT_00b48548)->Idx_004a3470(&key_s1);
        e->a = k->a;
        e->b = k->b;
        e->c = k->c;
        FUN_0069b910(o, id, 1);
        q->Rel();
        r = true;
    }
    return r;
}
#pragma code_seg()
// submitted: s1-a; model claude-fable-5-2
// fixes-bug: map key passed uninitialised (key_s1 never set)
// improves: 0069D0A0
