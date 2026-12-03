struct G214_VB_007FED50 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct G214_X_007FED50 : virtual G214_VB_007FED50 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); 
    virtual bool M22(int v);
    G214_X_007FED50 *Ctor_007FDCB0(int f);
    void Ref() { AddRef(); }
    void Unref() { Release(); }
};
struct G214_N_007FED50 { G214_N_007FED50 *next; };
struct G214_Pool_007FED50 { int a, b; G214_N_007FED50 *freeList; int count; };
struct G214_PF_007FED50 { int x; G214_Pool_007FED50 *pool; G214_N_007FED50 *Refill_0090CF9A(); };
extern G214_PF_007FED50 DAT_00b0e348;
#pragma code_seg(".text$007FED50")
bool __cdecl G214_F_007FED50(int arg, G214_X_007FED50 **out)
{
    G214_N_007FED50 *n = DAT_00b0e348.pool->freeList;
    if (n == 0) n = DAT_00b0e348.Refill_0090CF9A();
    DAT_00b0e348.pool->freeList = n->next;
    DAT_00b0e348.pool->count++;
    G214_X_007FED50 &o = *((G214_X_007FED50 *)n)->Ctor_007FDCB0(1);
    o.Ref();
    if (o.M22(arg)) {
        *out = &o;
        return true;
    }
    o.Unref();
    *out = 0;
    return false;
}
#pragma code_seg()
