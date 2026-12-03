struct G64_005DAEA0_S_005DAEA0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void W(int v); };
struct G64_005DAEA0_V_005DAEA0 { int *b, *e; };
G64_005DAEA0_S_005DAEA0 *__cdecl G64_005DAEA0(G64_005DAEA0_S_005DAEA0 *s, G64_005DAEA0_V_005DAEA0 *v);
#pragma code_seg(".text$005DAEA0")
G64_005DAEA0_S_005DAEA0 *__cdecl G64_005DAEA0(G64_005DAEA0_S_005DAEA0 *s, G64_005DAEA0_V_005DAEA0 *v)
{
    s->W(v->e - v->b);
    int n = v->e - v->b;
    for (int i = 0; i < n; i++)
        s->W(v->b[i]);
    return s;
}
#pragma code_seg()
