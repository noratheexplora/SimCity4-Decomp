struct G99N_00472960 { G99N_00472960 *next; };
struct G99P_00472960 { int a, b; G99N_00472960 *freeList; int count; };
struct G99H_00472960 { int x; G99P_00472960 *pool; G99N_00472960 *Refill_0090CF9A(); };
extern G99H_00472960 DAT_00b07fc8;
#pragma code_seg(".text$00472960")
void *__cdecl G99New_00472960(unsigned size)
{
	G99N_00472960 *n = DAT_00b07fc8.pool->freeList;
	if (n == 0) n = DAT_00b07fc8.Refill_0090CF9A();
	DAT_00b07fc8.pool->freeList = n->next;
	DAT_00b07fc8.pool->count++;
	return n;
}
#pragma code_seg()
