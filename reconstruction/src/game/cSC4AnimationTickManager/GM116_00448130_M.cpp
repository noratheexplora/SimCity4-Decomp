struct G116_Node_00448130 { G116_Node_00448130 *next; void *val; };
struct G116_Vec_00448130 {
    G116_Node_00448130 **b, **e, **c;
    unsigned sz() const { return e - b; }
    G116_Node_00448130 *&at(unsigned i) { return b[i]; }
};
struct G116_Tbl_00448130;
struct G116_It_00448130 { G116_Node_00448130 *cur; G116_Tbl_00448130 *ht; };
struct G116_Tbl_00448130 {
    int pad;
    G116_Vec_00448130 bk;
    G116_It_00448130 find(void *const &key);
};
#pragma code_seg(".text$00448130")
G116_It_00448130 G116_Tbl_00448130::find(void *const &key)
{
    void *k = key;
    unsigned n = ((unsigned)k >> 2) % bk.sz();
    G116_Node_00448130 *f = bk.at(n);
    while (f && f->val != k)
        f = f->next;
    G116_It_00448130 r;
    r.cur = f;
    r.ht = this;
    return r;
}
#pragma code_seg()
