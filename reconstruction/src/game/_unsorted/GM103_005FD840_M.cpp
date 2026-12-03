struct G103N_N_005FD840 { G103N_N_005FD840* next;  };
struct G103N_Pool_005FD840 { int a, b; G103N_N_005FD840* freeList; int count; };
struct G103N_PF_005FD840 { int x; G103N_Pool_005FD840* pool; G103N_N_005FD840* Refill_0090CF9A(); };
extern G103N_PF_005FD840 DAT_00b0a9e8;
#pragma code_seg(".text$005FD840")
void* G103N_Create_005FD840()
{
	G103N_N_005FD840* n = DAT_00b0a9e8.pool->freeList;
	if (n == 0) n = DAT_00b0a9e8.Refill_0090CF9A();
	DAT_00b0a9e8.pool->freeList = n->next;
	DAT_00b0a9e8.pool->count++;
	return n;
}
#pragma code_seg()
