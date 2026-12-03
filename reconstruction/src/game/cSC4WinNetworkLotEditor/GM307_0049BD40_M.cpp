struct E_0049BD40 { int a[13]; };
void *__cdecl Al_0090CF54(unsigned n);
struct V_0049BD40 {
    E_0049BD40 *b, *e, *c;
    E_0049BD40 *Copy(unsigned n, E_0049BD40 *f, E_0049BD40 *l);
    void Clear();
    void Reserve(unsigned n);
};
#pragma code_seg(".text$0049BD40")
void V_0049BD40::Reserve(unsigned n)
{
    if ((unsigned)(c - b) < n) {
        E_0049BD40 *oe = e;
        E_0049BD40 *ob = b;
        unsigned cnt = oe - ob;
        E_0049BD40 *p;
        if (b) {
            p = Copy(n, b, oe);
            Clear();
        } else {
            p = n ? (E_0049BD40 *)Al_0090CF54(n * 0x34) : 0;
        }
        b = p;
        e = p + cnt;
        c = p + n;
    }
}
#pragma code_seg()
