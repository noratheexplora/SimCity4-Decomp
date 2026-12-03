struct G118_N_0065EB90 { G118_N_0065EB90 *next; unsigned key; int p2, p3; int val; int p5, p6, p7; unsigned flags; };
struct G118_Vec_0065EB90 { G118_N_0065EB90 **b, **e; unsigned size() const { return e - b; } G118_N_0065EB90 *&operator[](unsigned i) { return b[i]; } };
struct G118_H_0065EB90 { char pad[0x2c]; G118_Vec_0065EB90 v;
    G118_N_0065EB90 *Find(unsigned key) { G118_N_0065EB90 *n = v[key % v.size()]; while (n) { if (n->key == key) break; n = n->next; } return n; }
    void F(unsigned key, int v);
};
#pragma code_seg(".text$0065EB90")
void G118_H_0065EB90::F(unsigned key, int val)
{ G118_N_0065EB90 *n = Find(key); if (n) { n->flags |= 2; n->val = val; } }
#pragma code_seg()
