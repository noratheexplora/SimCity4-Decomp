struct G118B_00809F30 { int x; };
struct G118P_00809F30 { G118B_00809F30 *first; int *second; };
struct G118N_00809F30 { G118N_00809F30 *next; G118P_00809F30 val; };
struct G118Vec_00809F30 { G118N_00809F30 **b, **e; unsigned size() const { return e - b; } G118N_00809F30 *&operator[](unsigned i) { return b[i]; } };
struct G118H_00809F30 {
    int pad; G118Vec_00809F30 v;
    G118N_00809F30 *Find(G118B_00809F30 *key) { G118N_00809F30 *n = v[((unsigned)key >> 2) % v.size()]; while (n) { if (n->val.first == key) break; n = n->next; } return n; }
    G118P_00809F30 *Insert(const G118P_00809F30 &x);
    int *&Op(G118B_00809F30 *const *k);
};
#pragma code_seg(".text$00809F30")
int *&G118H_00809F30::Op(G118B_00809F30 *const *k)
{
    G118N_00809F30 *n = Find(*k);
    if (n == 0) { G118P_00809F30 p; p.first = *k; p.second = 0; return Insert(p)->second; }
    return n->val.second;
}
#pragma code_seg()
