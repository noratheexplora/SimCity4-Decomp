//@@block 0063E060
struct V0785 { int a, b, c; V0785 &operator=(const V0785 &); };
struct VA785 { int a, b, c; VA785 &operator=(const VA785 &); };
struct VB785 { int a, b, c; VB785 &operator=(const VB785 &); };
struct V8785 { int a, b, c; V8785 &operator=(const V8785 &); };
struct Base785 { void Clear(); };
struct H1785 : Base785 { int d[5]; void Copy(const H1785 &);
    __forceinline H1785 &operator=(const H1785 &o) { if (&o != this) { Clear(); Copy(o); } return *this; } };
struct H2785 : Base785 { int d[5]; void Copy(const H2785 &);
    __forceinline H2785 &operator=(const H2785 &o) { if (&o != this) { Clear(); Copy(o); } return *this; } };
struct SS785 { char *b; char *e; int c; void assign(char *, char *, void *); };
struct RStr785 { int vt; SS785 s; };
struct Rule785 {
    int m0;
    V0785 v4;
    int m10, m14, m18, m1c, m20, m24;
    VA785 v28, v34;
    int m40, m44;
    char c48;
    VA785 v4c;
    VB785 v58;
    H1785 h64;
    int m78, m7c;
    RStr785 s80;
    int pad90;
    int m94, m98;
    V8785 v9c;
    int ma8, mac, mb0, mb4;
    V8785 vb8;
    int mc4, mc8, mcc;
    H2785 hd0;
    int me4;
    char ce8, ce9;
    int mec, mf0, mf4, mf8;
    Rule785 &operator=(const Rule785 &o);
};
#pragma code_seg(".text$0063E060")
Rule785 &Rule785::operator=(const Rule785 &o) {
    m0 = o.m0;
    v4 = o.v4;
    m10 = o.m10; m14 = o.m14; m18 = o.m18; m1c = o.m1c; m20 = o.m20; m24 = o.m24;
    v28 = o.v28;
    v34 = o.v34;
    m40 = o.m40; m44 = o.m44;
    c48 = o.c48;
    v4c = o.v4c;
    v58 = o.v58;
    h64 = o.h64;
    m78 = o.m78; m7c = o.m7c;
    {
        const RStr785 *r = &o.s80;
        const SS785 *x = r ? &r->s : 0;
        if (x != &s80.s) {
            char tag;
            s80.s.assign(x->b, x->e, &tag);
        }
    }
    m94 = o.m94; m98 = o.m98;
    v9c = o.v9c;
    ma8 = o.ma8; mac = o.mac; mb0 = o.mb0; mb4 = o.mb4;
    vb8 = o.vb8;
    mc4 = o.mc4; mc8 = o.mc8; mcc = o.mcc;
    hd0 = o.hd0;
    me4 = o.me4;
    ce8 = o.ce8; ce9 = o.ce9;
    mec = o.mec; mf0 = o.mf0; mf4 = o.mf4; mf8 = o.mf8;
    return *this;
}
#pragma code_seg()







