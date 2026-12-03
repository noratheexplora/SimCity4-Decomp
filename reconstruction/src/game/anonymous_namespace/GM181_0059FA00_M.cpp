struct G181_0059FA00_K_0059FA00 { int a; int b; };
struct G181_0059FA00_N_0059FA00 { int pad[2]; G181_0059FA00_N_0059FA00* l; G181_0059FA00_N_0059FA00* r; int k1; int k2; };
struct G181_0059FA00_H_0059FA00 { int pad; G181_0059FA00_N_0059FA00* root; };
int FUN_004973c0(int a, int b, int c, int d);
struct G181_0059FA00 {
  G181_0059FA00_H_0059FA00* h;
  G181_0059FA00_N_0059FA00* M(const G181_0059FA00_K_0059FA00* k);
};
#pragma code_seg(".text$0059FA00")
G181_0059FA00_N_0059FA00* G181_0059FA00::M(const G181_0059FA00_K_0059FA00* k)
{
  G181_0059FA00_N_0059FA00* res = (G181_0059FA00_N_0059FA00*)h;
  G181_0059FA00_N_0059FA00* n = h->root;
  if (n) {
    int kb = k->b, ka = k->a;
    do {
      if (FUN_004973c0(n->k1, n->k2, ka, kb) >= 0) {
        res = n;
        n = n->l;
      } else {
        n = n->r;
      }
    } while (n);
  }
  return res;
}
#pragma code_seg()
