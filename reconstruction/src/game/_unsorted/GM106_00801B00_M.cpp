struct G106P_00801B00 { void *next; int pad; void *head; int cnt; };
struct G106H_00801B00 { int pad; G106P_00801B00 *p; void **Refill_0090CF9A(); };
extern G106H_00801B00 DAT_00b0e368;
void* __cdecl G106_New_005E55E0(unsigned);
#pragma code_seg(".text$00801B00")
void* G106_OpNew_00801B00(unsigned sz)
{
	if (sz == 0xa4) {
		void **n = (void **)DAT_00b0e368.p->head;
		if (!n) { n = DAT_00b0e368.Refill_0090CF9A(); }
		DAT_00b0e368.p->head = *n;
		DAT_00b0e368.p->cnt++;
		return n;
	}
	return G106_New_005E55E0(sz);
}
#pragma code_seg()
