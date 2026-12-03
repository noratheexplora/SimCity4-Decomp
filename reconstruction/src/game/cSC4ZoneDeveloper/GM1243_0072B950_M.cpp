//@@block 0072B950
struct G331_N_0072B950 { int pad[2]; G331_N_0072B950* l; G331_N_0072B950* r; int k1; int k2; };
struct G331_H_0072B950 { G331_N_0072B950* root; };
struct G331_K_0072B950 { int a; int b; };
struct G331 {
  G331_H_0072B950* h;
  G331_N_0072B950* M(const G331_K_0072B950* k);
};
inline bool G331_less_0072B950(int a1, int a2, const G331_K_0072B950* k)
{
  if (a1 != k->a) return a1 < k->a;
  return a2 < k->b;
}
#pragma code_seg(".text$0072B950")
G331_N_0072B950* G331::M(const G331_K_0072B950* k)
{
  G331_N_0072B950* res = (G331_N_0072B950*)h;
  G331_N_0072B950* n = *(G331_N_0072B950**)((char*)h + 4);
  while (n) {
    if (!G331_less_0072B950(n->k1, n->k2, k)) {
      res = n;
      n = n->l;
    } else {
      n = n->r;
    }
  }
  return res;
}
#pragma code_seg()



