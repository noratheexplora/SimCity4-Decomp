struct G102E_N_00619E90 { G102E_N_00619E90* next; };
struct G102E_Pool_00619E90 { int a, b; G102E_N_00619E90* freeList; int count; };
struct G102E_00619E90 {
    int x;
    G102E_N_00619E90* Grow();
};
extern G102E_00619E90 DAT_00b0b394;
extern G102E_Pool_00619E90* DAT_00b0b398;
#pragma code_seg(".text$00619E90")
G102E_N_00619E90* G102E_New() {
    G102E_N_00619E90* n = DAT_00b0b398->freeList;
    if (n == 0) n = DAT_00b0b394.Grow();
    DAT_00b0b398->freeList = n->next;
    DAT_00b0b398->count++;
    return n;
}
#pragma code_seg()
