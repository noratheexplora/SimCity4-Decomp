struct G68N_00477320 { G68N_00477320 *next; };
struct G68P_00477320 { int a, b; G68N_00477320 *freeList; int count; };
struct G68H_00477320 { int x; G68P_00477320 *pool; G68N_00477320 *Refill_0090CF9A(); };
extern G68H_00477320 DAT_00b09428;
#pragma code_seg(".text$00477320")
void *__cdecl G68New_00477320(unsigned size)
{
	G68N_00477320 *n = DAT_00b09428.pool->freeList;
	if (n == 0) n = DAT_00b09428.Refill_0090CF9A();
	DAT_00b09428.pool->freeList = n->next;
	DAT_00b09428.pool->count++;
	return n;
}
#pragma code_seg()
