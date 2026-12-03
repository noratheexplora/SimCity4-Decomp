struct G102P_N_0064AB70 { G102P_N_0064AB70* next; };
struct G102P_Pool_0064AB70 { int a, b; G102P_N_0064AB70* freeList; int count; };
struct G102P_Grow_0064AB70 { int x; G102P_N_0064AB70* Grow(); };
extern G102P_Grow_0064AB70 DAT_00b0c258;
extern G102P_Pool_0064AB70* DAT_00b0c25c;
struct G102P_Raw_0064AB70 { void* Init(); };
#pragma code_seg(".text$0064AB70")
void* G102P_0064AB70() {
    G102P_N_0064AB70* n = DAT_00b0c25c->freeList;
    if (n == 0) n = DAT_00b0c258.Grow();
    DAT_00b0c25c->freeList = n->next;
    DAT_00b0c25c->count++;
    return ((G102P_Raw_0064AB70*)n)->Init();
}
#pragma code_seg()
