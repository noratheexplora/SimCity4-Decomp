struct G76N_006477F0 { G76N_006477F0 *next; void *Init_006476F0(int a); };
struct G76P_006477F0 { int a, b; G76N_006477F0 *freeList; int count; };
struct G76H_006477F0 { int x; G76P_006477F0 *pool; G76N_006477F0 *Refill_0090CF9A(); };
extern G76H_006477F0 DAT_00b0b570;
#pragma code_seg(".text$006477F0")
char *__cdecl G76F_006477F0()
{
	G76N_006477F0 *n = DAT_00b0b570.pool->freeList;
	if (n == 0) n = DAT_00b0b570.Refill_0090CF9A();
	DAT_00b0b570.pool->freeList = n->next;
	DAT_00b0b570.pool->count++;
	char *r = (char*)n->Init_006476F0(1);
	return r ? r + 4 : 0;
}
#pragma code_seg()
