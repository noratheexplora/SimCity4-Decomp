struct R804150_00804150 { virtual void v0(); virtual void AddRef(); virtual void Release(); void Fin(void *t); };
struct O804150_00804150 { char pad[8]; R804150_00804150 r; int f; O804150_00804150 *Ctor(int a); };
void *__cdecl A804150(unsigned);
struct T804150_00804150 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual char S8(unsigned a, int *b);
    bool C(unsigned a, O804150_00804150 **out);
};
#pragma code_seg(".text$00804150")
bool T804150_00804150::C(unsigned a, O804150_00804150 **out)
{
    void *m = A804150(0xd0);
    O804150_00804150 *o = m ? ((O804150_00804150 *)m)->Ctor(1) : 0;
    o->r.AddRef();
    if (S8(a, &o->f)) {
        o->r.Fin(this);
        *out = o;
        return true;
    }
    o->r.Release();
    return false;
}
#pragma code_seg()
