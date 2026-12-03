//@@block 00667C00
struct G1314_N_00667C00_00667C00 { int pad[2]; G1314_N_00667C00_00667C00* l; G1314_N_00667C00_00667C00* r; unsigned k1; unsigned k2; unsigned k3; };
struct G1314_H_00667C00_00667C00 { G1314_N_00667C00_00667C00* root; };
struct G1314_K_00667C00_00667C00 { unsigned a; unsigned b; unsigned c; };
struct G1314_00667C00_00667C00 {
  G1314_H_00667C00_00667C00* h;
  G1314_N_00667C00_00667C00* M(const G1314_K_00667C00_00667C00* k);
};
inline bool G1314_less_00667C00_00667C00(const G1314_K_00667C00_00667C00* k, const G1314_N_00667C00_00667C00* n)
{
  if (k->a != n->k1) return k->a < n->k1;
  if (k->b != n->k2) return k->b < n->k2;
  return k->c < n->k3;
}
#pragma code_seg(".text$00667C00")
G1314_N_00667C00_00667C00* G1314_00667C00_00667C00::M(const G1314_K_00667C00_00667C00* k)
{
  G1314_N_00667C00_00667C00* res = (G1314_N_00667C00_00667C00*)h;
  G1314_N_00667C00_00667C00* n = *(G1314_N_00667C00_00667C00**)((char*)h + 4);
  while (n) {
    if (G1314_less_00667C00_00667C00(k, n)) {
      res = n;
      n = n->l;
    } else {
      n = n->r;
    }
  }
  return res;
}
#pragma code_seg()

