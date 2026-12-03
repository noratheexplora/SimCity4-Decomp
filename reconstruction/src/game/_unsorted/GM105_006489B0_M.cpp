struct G105_N_006489B0 { G105_N_006489B0* next; G105_N_006489B0* Ctor_006488f0(int a); };
struct G105_Pool_006489B0 { int a, b; G105_N_006489B0* freeList; int count; };
struct G105_PF_006489B0 { int x; G105_Pool_006489B0* pool; G105_N_006489B0* Refill_0090CF9A(); };
extern G105_PF_006489B0 DAT_00b0bec0;
#pragma code_seg(".text$006489B0")
void* G105_Create_006489B0()
{
	G105_N_006489B0* n = DAT_00b0bec0.pool->freeList;
	if (n == 0) n = DAT_00b0bec0.Refill_0090CF9A();
	DAT_00b0bec0.pool->freeList = n->next;
	DAT_00b0bec0.pool->count++;
	G105_N_006489B0* r = n->Ctor_006488f0(1);
	return r ? (char*)r + 4 : 0;
}
#pragma code_seg()
