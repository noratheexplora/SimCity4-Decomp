//@@block 005D9730
struct S_005D9730 { virtual bool QI(unsigned id, void **out); virtual int v1(); virtual int Rel(); };
bool F_005d96c0(S_005D9730 *s, int a, void **out, int b);
#pragma code_seg(".text$005D9730")
bool F_005D9730(S_005D9730 *p, int a, void **out, int b)
{
    if (!out) return false;
    *out = 0;
    S_005D9730 *s = 0;
    bool r;
    if (p->QI(0x4999a8f5, (void **)&s)) {
        r = F_005d96c0(s, a, out, b);
        if (s) s->Rel();
        return r;
    }
    if (s) s->Rel();
    return false;
}
#pragma code_seg()




