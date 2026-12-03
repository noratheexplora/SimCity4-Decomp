struct N_0055B970 { N_0055B970 *next; };
struct P_0055B970 { int a, b; N_0055B970 *freeList; int count; };
struct H_0055B970 { int x; P_0055B970 *pool; N_0055B970 *Refill_0090CF9A(); };
extern H_0055B970 DAT_00b0a0f8;
void *__cdecl Base_005E55E0(unsigned size);
#pragma code_seg(".text$0055B970")
void *__cdecl New_0055B970(unsigned size)
{
	if (size == 0x2b8) {
	N_0055B970 *n = DAT_00b0a0f8.pool->freeList;
	if (n == 0) n = DAT_00b0a0f8.Refill_0090CF9A();
	DAT_00b0a0f8.pool->freeList = n->next;
	DAT_00b0a0f8.pool->count++;
	return n;
	}
	return Base_005E55E0(size);
}
#pragma code_seg()
