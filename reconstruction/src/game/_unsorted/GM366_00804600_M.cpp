void *__cdecl Alloc_0090CF54(unsigned);
struct E_804600_00804600 { int d[7]; };
struct V_804600_00804600 {
    E_804600_00804600 *b, *e, *c;
    V_804600_00804600(const V_804600_00804600 &o);
};
#pragma code_seg(".text$00804600")
V_804600_00804600::V_804600_00804600(const V_804600_00804600 &o)
{
    int n = o.e - o.b;
    b = 0; e = 0; c = 0;
    E_804600_00804600 *p = 0;
    if (n != 0) p = (E_804600_00804600 *)Alloc_0090CF54(n * 0x1c);
    b = p; e = p; c = p + n;
    E_804600_00804600 *se = o.e;
    E_804600_00804600 *s = o.b;
    E_804600_00804600 *d = p;
    for (; s != se; s++, d++)
        if (d) *d = *s;
    e = d;
}
#pragma code_seg()

