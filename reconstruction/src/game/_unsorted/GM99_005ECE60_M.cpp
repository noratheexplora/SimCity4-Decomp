struct G99N_005ECE60 { G99N_005ECE60 *next; };
struct G99P_005ECE60 { int a, b; G99N_005ECE60 *freeList; int count; };
struct G99H_005ECE60 { int x; G99P_005ECE60 *pool; G99N_005ECE60 *Refill_0090CF9A(); };
extern G99H_005ECE60 DAT_00b0a8e4;
#pragma code_seg(".text$005ECE60")
void *__cdecl G99New_005ECE60(unsigned size)
{
	G99N_005ECE60 *n = DAT_00b0a8e4.pool->freeList;
	if (n == 0) n = DAT_00b0a8e4.Refill_0090CF9A();
	DAT_00b0a8e4.pool->freeList = n->next;
	DAT_00b0a8e4.pool->count++;
	return n;
}
#pragma code_seg()
