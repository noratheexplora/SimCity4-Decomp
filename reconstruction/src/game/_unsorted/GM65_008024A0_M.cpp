inline void *operator new(unsigned, void *p) { return p; }
struct G65A_008024A0 { char p[0x2c]; unsigned short rc; };
struct G65B_008024A0 { char p[0xc]; unsigned short rc; };
struct G65C_008024A0 { unsigned short rc; };
struct G65T_008024A0 {
    G65A_008024A0 *a; G65B_008024A0 *b; G65C_008024A0 *c;
    G65T_008024A0(const G65T_008024A0 &o) {
        a = o.a; if (a) a->rc++;
        b = o.b; if (b) b->rc++;
        c = o.c; if (c) c->rc++;
    }
};
#pragma code_seg(".text$008024A0")
void __cdecl F008024A0(G65T_008024A0 *d, unsigned n, const G65T_008024A0 &s)
{
    G65T_008024A0 *dd = d;
    unsigned c = n;
    for (; c > 0; --c, ++dd)
        if (dd) new (dd) G65T_008024A0(s);
}
#pragma code_seg()
