struct G118_N_0065EBE0 { G118_N_0065EBE0 *next; unsigned key; int p2, p3, p4; int a14, a18, p7; unsigned flags; };
struct G118_Vec_0065EBE0 { G118_N_0065EBE0 **b, **e; unsigned size() const { return e - b; } G118_N_0065EBE0 *&operator[](unsigned i) { return b[i]; } };
struct G118_H_0065EBE0 { char pad[0x2c]; G118_Vec_0065EBE0 v;
    G118_N_0065EBE0 *Find(unsigned key) { G118_N_0065EBE0 *n = v[key % v.size()]; while (n) { if (n->key == key) break; n = n->next; } return n; }
    void F(unsigned key, int a, int b);
};
#pragma code_seg(".text$0065EBE0")
void G118_H_0065EBE0::F(unsigned key, int a, int b)
{ G118_N_0065EBE0 *n = Find(key); if (n) { n->flags |= 4; n->a14 = a; n->a18 = b; } }
#pragma code_seg()
