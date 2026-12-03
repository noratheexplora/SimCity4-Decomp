//@@block 0058F4B0
struct P412n_0058F4B0 { float v; unsigned w; P412n_0058F4B0() {} P412n_0058F4B0(const P412n_0058F4B0 &o) : v(o.v), w(o.w) {} };
void F412n_call_0058F4B0(P412n_0058F4B0 *b, P412n_0058F4B0 val, unsigned x);
#pragma code_seg(".text$0058F4B0")
void F412n_0058F4B0(P412n_0058F4B0 *a, P412n_0058F4B0 *b, P412n_0058F4B0 val, unsigned x)
{
    if (val.v < a->v)
    {
        P412n_0058F4B0 *d = b + 1;
        P412n_0058F4B0 *s = b;
        int n = b - a;
        if (n > 0)
        {
            do
            {
                --d;
                --s;
                *d = *s;
            }
            while (--n);
        }
        *a = val;
        return;
    }
    F412n_call_0058F4B0(b, val, x);
}
#pragma code_seg()






