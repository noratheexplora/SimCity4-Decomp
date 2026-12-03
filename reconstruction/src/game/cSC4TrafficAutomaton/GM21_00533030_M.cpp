struct G21R { virtual void s0(); virtual void AddRef(); };
struct G21N { G21R *p; int b; char c; G21N(const G21N &o); };
#pragma code_seg(".text$00533030")
G21N::G21N(const G21N &o)
{
    G21R *q = o.p;
    p = q;
    if (q) q->AddRef();
    b = o.b;
    c = o.c;
}
#pragma code_seg()
