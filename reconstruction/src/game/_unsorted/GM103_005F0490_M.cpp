struct G103N_N_005F0490 { G103N_N_005F0490* next; G103N_N_005F0490 *Ctor_005EFDB0(); };
struct G103N_Pool_005F0490 { int a, b; G103N_N_005F0490* freeList; int count; };
struct G103N_PF_005F0490 { int x; G103N_Pool_005F0490* pool; G103N_N_005F0490* Refill_0090CF9A(); };
extern G103N_PF_005F0490 DAT_00b0a914;
#pragma code_seg(".text$005F0490")
void* G103N_Create_005F0490()
{
	G103N_N_005F0490* n = DAT_00b0a914.pool->freeList;
	if (n == 0) n = DAT_00b0a914.Refill_0090CF9A();
	DAT_00b0a914.pool->freeList = n->next;
	DAT_00b0a914.pool->count++;
	G103N_N_005F0490 *r = n->Ctor_005EFDB0(); if (r) return (char*)r + 4; return 0;
}
#pragma code_seg()
