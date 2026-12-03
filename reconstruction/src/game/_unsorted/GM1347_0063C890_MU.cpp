//@@block 0063C890
struct G336V_0063C890 { int a, b, c, d, e, f; };
struct G336P_0063C890 { unsigned char key; G336V_0063C890 v;
    __forceinline G336P_0063C890(const unsigned char& k, const G336V_0063C890& vv) : key(k), v(vv) {} };
struct G336N_0063C890 { G336N_0063C890 *next; G336P_0063C890 val; };
struct G336M_0063C890 {
    int pad;
    struct Vec_63C890_0063C890 { G336N_0063C890 **bb, **be; unsigned size() const { return be - bb; } G336N_0063C890 *&operator[](unsigned i) { return bb[i]; } } bk;
    G336P_0063C890 *Ins_0063C890(const G336P_0063C890& p);
    G336V_0063C890 &Idx(const unsigned char *k);
    G336N_0063C890 *Find(const unsigned char &k)
    {
        unsigned n = k % bk.size();
        G336N_0063C890 *f;
        for (f = bk[n]; f && !(f->val.key == k); f = f->next)
        {}
        return f;
    }
};
struct It_63C890_0063C890 { G336N_0063C890 *c; G336M_0063C890 *h; It_63C890_0063C890(G336N_0063C890 *n, G336M_0063C890 *m) : c(n), h(m) {} };
#pragma code_seg(".text$0063C890")
G336V_0063C890 &G336M_0063C890::Idx(const unsigned char *pk)
{
    unsigned char k = *pk;
    It_63C890_0063C890 it(Find(k), this);
    It_63C890_0063C890 e(0, this);
    return it.c == e.c ? Ins_0063C890(G336P_0063C890(k, G336V_0063C890()))->v : it.c->val.v;
}
#pragma code_seg()










