//@@block 007515E0
struct G118_W_007515E0_007515E0 { int v; };
struct G118_P_007515E0_007515E0 { unsigned first; G118_W_007515E0_007515E0 second; G118_P_007515E0_007515E0(const unsigned &a, const G118_W_007515E0_007515E0 &b) : first(a), second(b) {} };
struct G118_N_007515E0_007515E0 { G118_N_007515E0_007515E0 *next; G118_P_007515E0_007515E0 val; };
struct G118_Vec_007515E0_007515E0 { G118_N_007515E0_007515E0 **b, **e; unsigned size() const { return e - b; } G118_N_007515E0_007515E0 *&operator[](unsigned i) { return b[i]; } };
struct G118_H_007515E0_007515E0 {
    int pad; G118_Vec_007515E0_007515E0 v;
    G118_N_007515E0_007515E0 *Find(unsigned key) { G118_N_007515E0_007515E0 *n = v[key % v.size()]; while (n) { if (n->val.first == key) break; n = n->next; } return n; }
    G118_P_007515E0_007515E0 *Insert(const G118_P_007515E0_007515E0 &x);
    int &Op(const unsigned *k);
};
#pragma code_seg(".text$007515E0")
int &G118_H_007515E0_007515E0::Op(const unsigned *k)
{

    G118_N_007515E0_007515E0 *n = Find(*k);
    if (n == 0) { G118_P_007515E0_007515E0 p(*k, G118_W_007515E0_007515E0()); return Insert(p)->second.v; }
    return n->val.second.v;
}
#pragma code_seg()







