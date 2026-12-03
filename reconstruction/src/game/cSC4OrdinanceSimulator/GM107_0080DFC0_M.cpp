struct G107R_0080DFC0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G107N_0080DFC0 { int c, p; G107N_0080DFC0 *l, *r; unsigned key; G107R_0080DFC0 *val; };
void G107D_0080DFC0(void *p);
struct G107_0080DFC0 {
    void Erase(G107N_0080DFC0 *n);
};
#pragma code_seg(".text$0080DFC0")
void G107_0080DFC0::Erase(G107N_0080DFC0 *n) {
    while (n) {
        Erase(n->r);
        G107R_0080DFC0 *v = n->val;
        G107N_0080DFC0 *l = n->l;
        if (v) v->Release();
        G107D_0080DFC0(n);
        n = l;
    }
}
#pragma code_seg()
