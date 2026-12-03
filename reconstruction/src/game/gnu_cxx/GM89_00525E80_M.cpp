struct G89U_N_00525E80 { G89U_N_00525E80 *next; unsigned val; };
struct G89U_V_00525E80 {
    G89U_N_00525E80 **b;
    G89U_N_00525E80 **e;
    unsigned size() const { return e - b; }
    G89U_N_00525E80 *&operator[](unsigned i) { return b[i]; }
};
struct G89U_H_00525E80 {
    int pad;
    G89U_V_00525E80 v;
    unsigned count(const unsigned *k);
};
#pragma code_seg(".text$00525E80")
unsigned G89U_H_00525E80::count(const unsigned *k)
{
    unsigned key = *k;
    unsigned c = 0;
    unsigned n = v.size();
    unsigned i = key % n;
    for (G89U_N_00525E80 *p = v[i]; p; p = p->next)
        if (p->val == key)
            ++c;
    return c;
}
#pragma code_seg()
