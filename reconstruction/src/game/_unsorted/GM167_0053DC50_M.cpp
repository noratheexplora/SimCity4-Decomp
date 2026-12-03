struct G167E_53DC50_0053DC50 { int a, b, c; };
void *__cdecl G167Al_0090CF54(unsigned n);
void __cdecl G167Fr_0090CF63(void *p);
struct G167V_53DC50_0053DC50 {
    G167E_53DC50_0053DC50 *b, *e, *c;
    G167E_53DC50_0053DC50 *Copy(unsigned n, G167E_53DC50_0053DC50 *f, G167E_53DC50_0053DC50 *l);
    void Reserve(unsigned n);
};
#pragma code_seg(".text$0053DC50")
void G167V_53DC50_0053DC50::Reserve(unsigned n)
{
    if ((unsigned)(c - b) < n) {
        G167E_53DC50_0053DC50 *oe = e;
        G167E_53DC50_0053DC50 *ob = b;
        unsigned cnt = oe - ob;
        G167E_53DC50_0053DC50 *p;
        if (b) {
            p = Copy(n, b, oe);
            if (b) G167Fr_0090CF63(b);
        } else {
            p = n ? (G167E_53DC50_0053DC50 *)G167Al_0090CF54(n * 12) : 0;
        }
        b = p;
        e = p + cnt;
        c = p + n;
    }
}
#pragma code_seg()
