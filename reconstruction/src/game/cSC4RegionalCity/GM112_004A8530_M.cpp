struct G112_Node_004A8530 { char pad[0x14]; int val; };
struct G112_Tree_004A8530 {
    G112_Node_004A8530 *end;
    void Find_00497520(G112_Node_004A8530 **out, int *k);
};
struct G112_004A8530 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();
    virtual int Compute(int k);
    char pad[0x48 - 4];
    G112_Tree_004A8530 tree;
    int Get(int k);
};
#pragma code_seg(".text$004A8530")
int G112_004A8530::Get(int k)
{
    G112_Node_004A8530 *it;
    tree.Find_00497520(&it, &k);
    if (it != tree.end)
        return it->val;
    return Compute(k);
}
#pragma code_seg()
