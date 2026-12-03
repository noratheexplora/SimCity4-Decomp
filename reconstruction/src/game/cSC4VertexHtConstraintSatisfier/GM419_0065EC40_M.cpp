struct G306S_0065EC40 { char b[0x18]; bool M_0065E6A0(int a, int b2); };
struct G306N_0065EC40 { G306N_0065EC40 *next; unsigned key; G306S_0065EC40 s; };
struct G306V_0065EC40 { G306N_0065EC40 **b, **e; unsigned size() const { return e - b; } G306N_0065EC40 *&operator[](unsigned i) { return b[i]; } };
struct G306H_0065EC40 { char pad[0x2c]; G306V_0065EC40 v;
    G306N_0065EC40 *Find(unsigned key) { G306N_0065EC40 *n = v[key % v.size()]; while (n) { if (n->key == key) break; n = n->next; } return n; }
    bool F(unsigned key, int a, int b);
};
#pragma code_seg(".text$0065EC40")
bool G306H_0065EC40::F(unsigned key, int a, int b)
{ G306N_0065EC40 *n = Find(key); if (n) { if (!n->s.M_0065E6A0(a, b)) return false; } return true; }
#pragma code_seg()
