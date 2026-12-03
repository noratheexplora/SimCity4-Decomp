struct K376g_00698970 { int a, b, c, d; };
struct K2376g_00698970 { int a, b, c, d, e; };
int __stdcall X376g(const K376g_00698970 *);
struct S376g_00698970 { int M(K2376g_00698970 *); int F(const K376g_00698970 *k); };
#pragma code_seg(".text$00698970")
int S376g_00698970::F(const K376g_00698970 *k) {
    int r = X376g(k);
    if (r == 0) {
        K2376g_00698970 l;
        l.a = k->a;
        l.b = k->b;
        l.c = k->c;
        l.d = k->d;
        l.e = 0;
        return M(&l) + 0x10;
    }
    return r + 0x14;
}
#pragma code_seg()
