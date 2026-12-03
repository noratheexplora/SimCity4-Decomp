struct N_00557290 { N_00557290 *next; };
struct P_00557290 { int a, b; N_00557290 *freeList; int count; };
struct H_00557290 { int x; P_00557290 *pool; N_00557290 *Refill_0090CF9A(); };
extern H_00557290 DAT_00b0a09c;
void *__cdecl Base_005E55E0(unsigned size);
#pragma code_seg(".text$00557290")
void *__cdecl New_00557290(unsigned size)
{
	if (size == 0x2c8) {
	N_00557290 *n = DAT_00b0a09c.pool->freeList;
	if (n == 0) n = DAT_00b0a09c.Refill_0090CF9A();
	DAT_00b0a09c.pool->freeList = n->next;
	DAT_00b0a09c.pool->count++;
	return n;
	}
	return Base_005E55E0(size);
}
#pragma code_seg()
