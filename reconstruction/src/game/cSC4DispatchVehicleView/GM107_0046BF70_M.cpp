struct G107N_0046BF70 { char pad[0x1c]; void *val; };
struct G107_0046BF70 {
    char pad[0x48];
    G107N_0046BF70 *end;
    char pad2[0x98 - 0x4c];
    int key;
    void Find(G107N_0046BF70 **out, int k);
    void *GetActiveOccupant();
};
#pragma code_seg(".text$0046BF70")
void *G107_0046BF70::GetActiveOccupant() {
    G107N_0046BF70 *it;
    void *r = 0;
    Find(&it, key);
    if (it != end) r = it->val;
    return r;
}
#pragma code_seg()
