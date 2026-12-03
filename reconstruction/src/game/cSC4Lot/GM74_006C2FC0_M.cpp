struct G74K_N_006C2FC0 { G74K_N_006C2FC0* next; void Ctor_006C2340(); };
struct G74K_Pool_006C2FC0 { int a, b; G74K_N_006C2FC0* freeList; int count; };
struct G74K_PF_006C2FC0 { int x; G74K_Pool_006C2FC0* pool; G74K_N_006C2FC0* Refill_0090CF9A(); };
extern G74K_PF_006C2FC0 DAT_00b0d3ac;
#pragma code_seg(".text$006C2FC0")
void G74K_Create_006C2FC0()
{
	G74K_N_006C2FC0* n = DAT_00b0d3ac.pool->freeList;
	if (n == 0) n = DAT_00b0d3ac.Refill_0090CF9A();
	DAT_00b0d3ac.pool->freeList = n->next;
	DAT_00b0d3ac.pool->count++;
	n->Ctor_006C2340();
}
#pragma code_seg()
