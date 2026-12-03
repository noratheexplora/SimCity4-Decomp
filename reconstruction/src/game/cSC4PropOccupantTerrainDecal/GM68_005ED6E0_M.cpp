struct G68N_005ED6E0 { G68N_005ED6E0 *next; };
struct G68P_005ED6E0 { int a, b; G68N_005ED6E0 *freeList; int count; };
struct G68H_005ED6E0 { int x; G68P_005ED6E0 *pool; G68N_005ED6E0 *Refill_0090CF9A(); };
extern G68H_005ED6E0 DAT_00b0a8f0;
#pragma code_seg(".text$005ED6E0")
void *__cdecl G68New_005ED6E0(unsigned size)
{
	G68N_005ED6E0 *n = DAT_00b0a8f0.pool->freeList;
	if (n == 0) n = DAT_00b0a8f0.Refill_0090CF9A();
	DAT_00b0a8f0.pool->freeList = n->next;
	DAT_00b0a8f0.pool->count++;
	return n;
}
#pragma code_seg()
