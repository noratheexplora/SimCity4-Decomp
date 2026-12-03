struct G77N_00544890 { G77N_00544890 *next; };
struct G77P_00544890 { int a, b; G77N_00544890 *freeList; int count; };
struct G77H_00544890 { int x; G77P_00544890 *pool; G77N_00544890 *Refill_0090CF9A(); };
extern G77H_00544890 DAT_00b0a018;
void *__cdecl G77Base_005E55E0(unsigned size);
#pragma code_seg(".text$00544890")
void *__cdecl G77New_00544890(unsigned size)
{
	if (size == 0x270) {
	G77N_00544890 *n = DAT_00b0a018.pool->freeList;
	if (n == 0) n = DAT_00b0a018.Refill_0090CF9A();
	DAT_00b0a018.pool->freeList = n->next;
	DAT_00b0a018.pool->count++;
	return n;
	}
	return G77Base_005E55E0(size);
}
#pragma code_seg()
