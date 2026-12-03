struct G67N_00458A60 { G67N_00458A60 *next; };
struct G67P_00458A60 { int a, b; G67N_00458A60 *freeList; int count; };
struct G67H_00458A60 { int x; G67P_00458A60 *pool; G67N_00458A60 *Refill_0090CF9A(); };
extern G67H_00458A60 DAT_00b07f20;
#pragma code_seg(".text$00458A60")
void *__cdecl G67New_00458A60(unsigned size)
{
	G67N_00458A60 *n = DAT_00b07f20.pool->freeList;
	if (n == 0) n = DAT_00b07f20.Refill_0090CF9A();
	DAT_00b07f20.pool->freeList = n->next;
	DAT_00b07f20.pool->count++;
	return n;
}
#pragma code_seg()
