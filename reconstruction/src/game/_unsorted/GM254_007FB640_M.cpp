struct N_007FB640 { N_007FB640 *next; };
struct P_007FB640 { int a, b; N_007FB640 *freeList; int count; };
struct H_007FB640 { int x; P_007FB640 *pool; N_007FB640 *Refill_0090CF9A(); };
extern H_007FB640 DAT_00b0e330;
void *__cdecl Base_005E55E0(unsigned size);
#pragma code_seg(".text$007FB640")
void *__cdecl New_007FB640(unsigned size)
{
	if (size == 0xd0) {
	N_007FB640 *n = DAT_00b0e330.pool->freeList;
	if (n == 0) n = DAT_00b0e330.Refill_0090CF9A();
	DAT_00b0e330.pool->freeList = n->next;
	DAT_00b0e330.pool->count++;
	return n;
	}
	return Base_005E55E0(size);
}
#pragma code_seg()
