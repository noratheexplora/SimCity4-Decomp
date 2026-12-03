struct G102O_N_005EF180 { G102O_N_005EF180* next; };
struct G102O_Pool_005EF180 { int a, b; G102O_N_005EF180* freeList; int count; };
struct G102O_Grow_005EF180 { int x; G102O_N_005EF180* Grow(); };
extern G102O_Grow_005EF180 DAT_00b0a8f0;
extern G102O_Pool_005EF180* DAT_00b0a8f4;
struct G102O_Obj2_005EF180 { int y; };
struct G102O_Obj_005EF180 : G102O_Obj2_005EF180 { };
struct G102O_Obj1_005EF180 { int x; };
struct G102O_Dec_005EF180 : G102O_Obj1_005EF180, G102O_Obj2_005EF180 { };
struct G102O_Raw_005EF180 { G102O_Dec_005EF180* Init(); };
#pragma code_seg(".text$005EF180")
G102O_Obj2_005EF180* G102O_005EF180() {
    G102O_N_005EF180* n = DAT_00b0a8f4->freeList;
    if (n == 0) n = DAT_00b0a8f0.Grow();
    DAT_00b0a8f4->freeList = n->next;
    DAT_00b0a8f4->count++;
    return ((G102O_Raw_005EF180*)n)->Init();
}
#pragma code_seg()
