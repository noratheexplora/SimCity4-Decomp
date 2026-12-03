struct G74K_N_004776B0 { G74K_N_004776B0* next; void Ctor_004774C0(); };
struct G74K_Pool_004776B0 { int a, b; G74K_N_004776B0* freeList; int count; };
struct G74K_PF_004776B0 { int x; G74K_Pool_004776B0* pool; G74K_N_004776B0* Refill_0090CF9A(); };
extern G74K_PF_004776B0 DAT_00b09428;
#pragma code_seg(".text$004776B0")
void G74K_Create_004776B0()
{
	G74K_N_004776B0* n = DAT_00b09428.pool->freeList;
	if (n == 0) n = DAT_00b09428.Refill_0090CF9A();
	DAT_00b09428.pool->freeList = n->next;
	DAT_00b09428.pool->count++;
	n->Ctor_004774C0();
}
#pragma code_seg()
