struct G103N_N_005E0820 { G103N_N_005E0820* next; void Ctor_005E05B0(); };
struct G103N_Pool_005E0820 { int a, b; G103N_N_005E0820* freeList; int count; };
struct G103N_PF_005E0820 { int x; G103N_Pool_005E0820* pool; G103N_N_005E0820* Refill_0090CF9A(); };
extern G103N_PF_005E0820 DAT_00b0a86c;
#pragma code_seg(".text$005E0820")
void G103N_Create_005E0820()
{
	G103N_N_005E0820* n = DAT_00b0a86c.pool->freeList;
	if (n == 0) n = DAT_00b0a86c.Refill_0090CF9A();
	DAT_00b0a86c.pool->freeList = n->next;
	DAT_00b0a86c.pool->count++;
	n->Ctor_005E05B0();
}
#pragma code_seg()
