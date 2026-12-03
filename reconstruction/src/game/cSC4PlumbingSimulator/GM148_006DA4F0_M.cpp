struct G148_S_006DA4F0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void W32(int v); virtual void W32b(int v);
};
struct G148_D_006DA4F0 { int f[12]; };
void __cdecl G148_Tail_005D99A0(G148_S_006DA4F0*, int);
struct G148_C_006DA4F0 {
    bool F(G148_S_006DA4F0* s, G148_D_006DA4F0* d);
};
#pragma code_seg(".text$006DA4F0")
bool G148_C_006DA4F0::F(G148_S_006DA4F0* s, G148_D_006DA4F0* d)
{
    s->W32(d->f[0]);
    s->W32(d->f[1]);
    s->W32(d->f[2]);
    s->W32(d->f[3]);
    s->W32(d->f[4]);
    s->W32(d->f[5]);
    s->W32b(d->f[7]);
    s->W32b(d->f[8]);
    G148_Tail_005D99A0(s, d->f[11]);
    return true;
}
#pragma code_seg()
