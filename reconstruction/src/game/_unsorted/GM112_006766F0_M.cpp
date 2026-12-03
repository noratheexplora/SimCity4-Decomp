struct G112_Pair_006766F0 { const char *key; void *val; };
struct G112_Node_006766F0 { G112_Node_006766F0 *next; G112_Pair_006766F0 val; };
void *__cdecl New_0090cf54(unsigned n);
struct G112_Vec_006766F0 {
    G112_Node_006766F0 **b, **e, **c;
    unsigned sz() const { return e - b; }
    G112_Node_006766F0 *&at(unsigned i) { return b[i]; }
};
struct G112_006766F0 {
    int pad;
    G112_Vec_006766F0 bk;
    int size;
    void Resize_006764b0(unsigned n);
    G112_Pair_006766F0 *FindOrInsert(const G112_Pair_006766F0 &v);
};
#pragma code_seg(".text$006766F0")
G112_Pair_006766F0 *G112_006766F0::FindOrInsert(const G112_Pair_006766F0 &v)
{
    Resize_006764b0(size + 1);
    const char *s = v.key;
    unsigned h = 0;
    for (; *s; s++)
        h = 5 * h + *s;
    unsigned n = h % bk.sz();
    G112_Node_006766F0 *first = bk.at(n);
    G112_Node_006766F0 *nd = (G112_Node_006766F0 *)New_0090cf54(sizeof(G112_Node_006766F0));
    nd->next = 0;
    G112_Pair_006766F0 *p = &nd->val;
    if (p)
        *p = v;
    nd->next = first;
    bk.at(n) = nd;
    ++size;
    return p;
}
#pragma code_seg()
