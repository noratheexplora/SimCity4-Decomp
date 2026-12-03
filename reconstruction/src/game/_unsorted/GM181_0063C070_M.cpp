struct G181_0063C070_N_0063C070 { int pad[2]; G181_0063C070_N_0063C070* l; G181_0063C070_N_0063C070* r; int k1; int k2; };
struct G181_0063C070_H_0063C070 { G181_0063C070_N_0063C070* root; };
struct G181_0063C070_K_0063C070 { int a; int b; };
struct G181_0063C070 {
  G181_0063C070_H_0063C070* h;
  G181_0063C070_N_0063C070* M(const G181_0063C070_K_0063C070* k);
};
#pragma code_seg(".text$0063C070")
G181_0063C070_N_0063C070* G181_0063C070::M(const G181_0063C070_K_0063C070* k)
{
  G181_0063C070_N_0063C070* res = (G181_0063C070_N_0063C070*)h;
  G181_0063C070_N_0063C070* n = *(G181_0063C070_N_0063C070**)((char*)h + 4);
  while (n) {
    if (k->a > n->k1 || (!(k->a < n->k1) && n->k2 < k->b)) {
      n = n->r;
    } else {
      res = n;
      n = n->l;
    }
  }
  return res;
}
#pragma code_seg()
