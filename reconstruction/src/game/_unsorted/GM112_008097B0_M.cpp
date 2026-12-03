struct G112_Pair_008097B0 { unsigned key; void *val; };
struct G112_Node_008097B0 { G112_Node_008097B0 *next; G112_Pair_008097B0 val; };
void *__cdecl New_0090cf54(unsigned n);
struct G112_Vec_008097B0 {
    G112_Node_008097B0 **b, **e, **c;
    unsigned sz() const { return e - b; }
    G112_Node_008097B0 *&at(unsigned i) { return b[i]; }
};
struct G112_008097B0 {
    int pad;
    G112_Vec_008097B0 bk;
    int size;
    void Resize_00448250(unsigned n);
    G112_Pair_008097B0 *FindOrInsert(const G112_Pair_008097B0 &v);
};
#pragma code_seg(".text$008097B0")
G112_Pair_008097B0 *G112_008097B0::FindOrInsert(const G112_Pair_008097B0 &v)
{
    Resize_00448250(size + 1);
    unsigned n = (v.key >> 2) % bk.sz();
    G112_Node_008097B0 *first = bk.at(n);
    G112_Node_008097B0 *nd = (G112_Node_008097B0 *)New_0090cf54(sizeof(G112_Node_008097B0));
    nd->next = 0;
    G112_Pair_008097B0 *p = &nd->val;
    if (p)
        *p = v;
    nd->next = first;
    bk.at(n) = nd;
    ++size;
    return p;
}
#pragma code_seg()
