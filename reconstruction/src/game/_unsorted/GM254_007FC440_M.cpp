struct N_007FC440 { N_007FC440 *next; };
struct P_007FC440 { int a, b; N_007FC440 *freeList; int count; };
struct H_007FC440 { int x; P_007FC440 *pool; N_007FC440 *Refill_0090CF9A(); };
extern H_007FC440 DAT_00b0e348;
void *__cdecl Base_005E55E0(unsigned size);
#pragma code_seg(".text$007FC440")
void *__cdecl New_007FC440(unsigned size)
{
	if (size == 0x174) {
	N_007FC440 *n = DAT_00b0e348.pool->freeList;
	if (n == 0) n = DAT_00b0e348.Refill_0090CF9A();
	DAT_00b0e348.pool->freeList = n->next;
	DAT_00b0e348.pool->count++;
	return n;
	}
	return Base_005E55E0(size);
}
#pragma code_seg()
