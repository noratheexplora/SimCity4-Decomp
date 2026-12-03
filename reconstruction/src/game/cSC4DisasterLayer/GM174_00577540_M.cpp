struct G174_Occ_00577540 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void GetPos(int* out); };
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G174_OM_00577540 {
  virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15(); virtual void o16(); virtual void o17(); virtual void o18(); virtual void o19(); virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26();
  virtual bool Chk(G174_Occ_00577540* o, int a, int b, int c); };
struct G174_City_00577540 {
  virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43(); virtual void c44(); virtual void c45(); virtual void c46(); virtual void c47(); virtual void c48(); virtual void c49(); virtual void c50(); virtual void c51(); virtual void c52(); virtual void c53(); virtual void c54(); virtual void c55(); virtual void c56(); virtual void c57(); virtual void c58(); virtual void c59(); virtual void c60(); virtual void c61(); virtual void c62(); virtual void c63(); virtual void c64(); virtual void c65(); virtual void c66(); virtual void c67(); virtual void c68(); virtual void c69(); virtual void c70(); virtual void c71(); virtual void c72(); virtual void c73(); virtual void c74(); virtual void c75(); virtual void c76(); virtual void c77(); virtual void c78(); virtual void c79(); virtual void c80(); virtual void c81(); virtual void c82(); virtual void c83(); virtual void c84(); virtual void c85(); virtual void c86(); virtual void c87(); virtual void c88(); virtual void c89(); virtual void c90(); virtual void c91(); virtual void c92(); virtual void c93(); virtual void c94();
  virtual void Conv(int a, int b, int* c, int* d); };
struct G174_Src_00577540 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual bool Get(int* a, int* b); };
struct G174_Loc_00577540 {
  G174_Src_00577540* src; int x; int y; int pad; G174_Occ_00577540* occ;
  void F(G174_Loc_00577540* l);
};
extern G174_OM_00577540* DAT_00b43d0c;
extern G174_City_00577540* DAT_00b43cec;
#pragma code_seg(".text$00577540")
void G174_Loc_00577540::F(G174_Loc_00577540* l)
{
    int p[3], a, b, c, d;
    if (l->occ) {
        if (DAT_00b43d0c->Chk(l->occ, 0, 0, 0)) {
            l->occ->GetPos(p);
            DAT_00b43cec->Conv(p[0], p[2], &a, &b);
            l->x = a;
            l->y = b;
            return;
        }
    }
    if (!l->occ) {
        if (l->src->Get(&c, &d)) {
            l->x = c;
            l->y = d;
        }
    }
}
#pragma code_seg()
