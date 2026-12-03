struct G112_Node_004B27E0 { G112_Node_004B27E0 *next; unsigned key; int val; };
struct G112_Vec_004B27E0 {
    G112_Node_004B27E0 **b, **e, **c;
    unsigned sz() const { return e - b; }
    G112_Node_004B27E0 *&at(unsigned i) { return b[i]; }
};
struct G112_004B27E0 {
    char pad[0x2c];
    G112_Vec_004B27E0 bk;
    G112_Node_004B27E0 *Find(unsigned k) {
        G112_Node_004B27E0 *p = bk.at(k % bk.sz());
        while (p && p->key != k)
            p = p->next;
        return p;
    }
    void Call_004b2640(unsigned k, int *v);
    void Update(unsigned k);
};
#pragma code_seg(".text$004B27E0")
void G112_004B27E0::Update(unsigned k)
{
    G112_Node_004B27E0 *p = Find(k);
    if (p)
        Call_004b2640(k, &p->val);
}
#pragma code_seg()
