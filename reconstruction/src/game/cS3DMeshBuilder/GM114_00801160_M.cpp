struct G114Y_Alloc_00801160 { void F00614380(void *p, int n); };
struct G114Y_B_00801160 { short *b; int p4; G114Y_Alloc_00801160 *eos; unsigned short ref; };
struct G114Y_A_00801160 { char p0[8]; char *b; int p0c; char *eos; char pc[0x2c-0x14]; unsigned short ref; };
struct G114Y_Sub_00801160 { void F00616490(); };
void F00800ec0(void *p, int n);
struct G114Y_00801160 {
	G114Y_A_00801160 *a; G114Y_B_00801160 *b; G114Y_Sub_00801160 *c;
	void M();
};
#pragma code_seg(".text$00801160")
void G114Y_00801160::M()
{
	if (c) c->F00616490();
	G114Y_B_00801160 *pb = b;
	if (pb) {
		if (pb->ref > 1) pb->ref--;
		else {
			if (pb->b)
				((G114Y_Alloc_00801160 *)&pb->eos)->F00614380(pb->b, (short *)pb->eos - pb->b);
			F00800ec0(pb, 0x10);
		}
	}
	G114Y_A_00801160 *pa = a;
	if (pa) {
		if (pa->ref > 1) pa->ref--;
		else {
			if (pa->b)
				((G114Y_Alloc_00801160 *)&pa->eos)->F00614380(pa->b, pa->eos - pa->b);
			F00800ec0(pa, 0x30);
		}
	}
}
#pragma code_seg()
