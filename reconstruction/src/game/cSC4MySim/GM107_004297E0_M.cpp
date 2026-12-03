struct G107R_004297E0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G107E_004297E0 { G107R_004297E0 *p; int a, b; };
G107E_004297E0 *G107H_004297E0(G107E_004297E0 *last, G107E_004297E0 *end, G107E_004297E0 *first, G107E_004297E0 **out, int z);
struct G107_004297E0 {
    int pad;
    G107E_004297E0 *e;
    G107E_004297E0 *Erase(G107E_004297E0 *first, G107E_004297E0 *last);
};
#pragma code_seg(".text$004297E0")
G107E_004297E0 *G107_004297E0::Erase(G107E_004297E0 *first, G107E_004297E0 *last) {
    G107E_004297E0 *s = e;
    G107E_004297E0 *nb = G107H_004297E0(last, s, first, &first, 0);
    G107E_004297E0 *oe = e;
    for (G107E_004297E0 *p = nb; p != oe; p++)
        if (p->p) p->p->Release();
    e = nb;
    return first;
}
#pragma code_seg()
