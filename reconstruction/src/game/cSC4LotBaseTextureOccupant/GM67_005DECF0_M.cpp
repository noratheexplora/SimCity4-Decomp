struct G67N_005DECF0 { G67N_005DECF0 *next; };
struct G67P_005DECF0 { int a, b; G67N_005DECF0 *freeList; int count; };
struct G67H_005DECF0 { int x; G67P_005DECF0 *pool; G67N_005DECF0 *Refill_0090CF9A(); };
extern G67H_005DECF0 DAT_00b0a870;
#pragma code_seg(".text$005DECF0")
void *__cdecl G67New_005DECF0(unsigned size)
{
	G67N_005DECF0 *n = DAT_00b0a870.pool->freeList;
	if (n == 0) n = DAT_00b0a870.Refill_0090CF9A();
	DAT_00b0a870.pool->freeList = n->next;
	DAT_00b0a870.pool->count++;
	return n;
}
#pragma code_seg()
