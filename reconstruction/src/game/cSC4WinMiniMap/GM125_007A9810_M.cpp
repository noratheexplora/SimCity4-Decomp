struct G125M_007A9810 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();  virtual unsigned T(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();  virtual unsigned Val(); };
struct G125S_007A9810 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43(); virtual void c44(); virtual void c45(); virtual void c46(); virtual void c47(); virtual void c48(); virtual void c49(); virtual void c50(); virtual void c51(); virtual void c52(); virtual void c53(); virtual void c54(); virtual void c55(); virtual void c56(); virtual void c57(); virtual void c58(); virtual void c59(); virtual void c60(); virtual void c61(); virtual void c62(); virtual void c63(); virtual void c64(); virtual void c65(); virtual void c66(); virtual void c67(); virtual void c68(); virtual void c69(); virtual void c70(); virtual void c71(); virtual void c72(); virtual void c73(); virtual void c74(); virtual void c75(); virtual void c76(); virtual void c77(); virtual void c78(); virtual void c79(); virtual void c80(); virtual void c81(); virtual void c82(); virtual void c83(); virtual void c84(); virtual void c85(); virtual void c86(); virtual void c87(); virtual void c88(); virtual void c89(); virtual void c90(); virtual void c91();  virtual void Go(); };
struct G125P_007A9810 { char pad[0x4]; bool A(); };
struct G125X_007A9810 {
    char pad[4];
    unsigned ids[16];
    int n;
    bool F(G125M_007A9810 *m);
};
#pragma code_seg(".text$007A9810")
bool G125X_007A9810::F(G125M_007A9810 *m)
{
    if (m->T() == 0x426840a0) {
        unsigned v = m->Val();
        for (int i = 0; i < n; i++) {
            if (v == ids[i]) {
                G125P_007A9810 *p = (G125P_007A9810 *)((char *)this - 0xdc);
                if (p->A()) ((G125S_007A9810 *)((char *)this - 0xd8))->Go();
                return false;
            }
        }
    }
    return false;
}
#pragma code_seg()
