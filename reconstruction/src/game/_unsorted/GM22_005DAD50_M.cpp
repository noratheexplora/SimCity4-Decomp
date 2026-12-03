struct G22Sm { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void Cnt(int n); virtual void u0(); virtual void u1(); virtual void Put(int v); };
struct G22Vec { int *b; int *e; };
#pragma code_seg(".text$005DAD50")
G22Sm &__cdecl G22Out(G22Sm &s, G22Vec &v)
{
    s.Cnt(v.e - v.b);
    int n = v.e - v.b;
    for (int i = 0; i < n; i++)
        s.Put(v.b[i]);
    return s;
}
#pragma code_seg()
