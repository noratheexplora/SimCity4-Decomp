struct G128N_0051D1D0 { G128N_0051D1D0 *next; unsigned key; int val; };
struct G128V_0051D1D0 { G128N_0051D1D0 **b; G128N_0051D1D0 **e; unsigned size() const { return e - b; } G128N_0051D1D0 *&operator[](unsigned i) { return b[i]; } };
struct G128H_0051D1D0 {
  char pad[0xa8]; G128V_0051D1D0 v;
  int Get(unsigned k);
};
#pragma code_seg(".text$0051D1D0")
int G128H_0051D1D0::Get(unsigned k)
{
    int r = 13;
    G128N_0051D1D0 *x = v[k % v.size()];
    G128N_0051D1D0 *y = x;
    while (y && y->key != k) y = y->next;
    x = y;
    if (x) r = x->val;
    return r;
}
#pragma code_seg()
