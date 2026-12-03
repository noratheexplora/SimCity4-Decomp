struct G36E12 { void D(int a); };
struct G36C { int a, b, c, d; G36C(const G36C &o); void Copy(const G36C &o); };
struct G36R { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void Del(int f); int pad[3]; int rc; int Rel(); void Pre(); };
#pragma code_seg(".text$00447320")
void __cdecl G36_00447320(G36E12 *first, G36E12 *last, int a)
{
    for (; first != last; first = (G36E12 *)((char *)first + 12))
        first->D(a);
}
#pragma code_seg(".text$006DFAF0")
int G36R::Rel()
{
    if (rc > 1) return --rc;
    Pre();
    Del(1);
    return 0;
}
#pragma code_seg()
