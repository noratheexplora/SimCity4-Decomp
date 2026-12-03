//@@block 0074B3E0
void *__cdecl Alloc_0074B3E0_0074B3E0(unsigned);
struct E_0074B3E0_0074B3E0 { int d[19]; void Cc_00749040(const E_0074B3E0_0074B3E0 *); };
struct V_0074B3E0_0074B3E0 {
    E_0074B3E0_0074B3E0 *b, *e, *c;
    V_0074B3E0_0074B3E0(const V_0074B3E0_0074B3E0 &o);
};
#pragma code_seg(".text$0074B3E0")
V_0074B3E0_0074B3E0::V_0074B3E0_0074B3E0(const V_0074B3E0_0074B3E0 &o)
{
    int n = o.e - o.b;
    b = 0; e = 0; c = 0;
    E_0074B3E0_0074B3E0 *p = 0;
    if (n != 0) p = (E_0074B3E0_0074B3E0 *)Alloc_0074B3E0_0074B3E0(n * 0x4c);
    b = p; e = p; c = p + n;
    E_0074B3E0_0074B3E0 *se = o.e;
    E_0074B3E0_0074B3E0 *s = o.b;
    E_0074B3E0_0074B3E0 *d = p;
    for (; s != se; s++, d++)
        if (d) d->Cc_00749040(s);
    e = d;
}
#pragma code_seg()
