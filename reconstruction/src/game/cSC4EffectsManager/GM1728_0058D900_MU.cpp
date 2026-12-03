struct P412n_0058F4B0_0058D900 { float a; float b; };
struct Cmp_0058D900 { bool operator()(const P412n_0058F4B0_0058D900 &x, const P412n_0058F4B0_0058D900 &y) const { return x.a < y.a; } };
#pragma code_seg(".text$0058D900")
void F412n_call_0058F4B0_0058D900(P412n_0058F4B0_0058D900 *p, P412n_0058F4B0_0058D900 v, unsigned)
{
    P412n_0058F4B0_0058D900 *q = p - 1;
    Cmp_0058D900 c;
    while (c(v, *q)) { *p = *q; p = q; --q; }
    *p = v;
}
#pragma code_seg()
