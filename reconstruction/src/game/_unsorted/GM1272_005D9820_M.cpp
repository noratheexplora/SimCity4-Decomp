//@@block 005D9820
struct S_005D9820 { virtual bool QI(unsigned id, void **out); virtual int v1(); virtual int Rel(); };
bool F_005d97a0(S_005D9820 *s, int a, void **out);
#pragma code_seg(".text$005D9820")
bool F_005D9820(S_005D9820 *p, int a, void **out)
{
    if (!out) return false;
    *out = 0;
    S_005D9820 *s = 0;
    bool r;
    if (p->QI(0x4999a8f5, (void **)&s)) {
        r = F_005d97a0(s, a, out);
        if (s) s->Rel();
        return r;
    }
    if (s) s->Rel();
    return false;
}
#pragma code_seg()

