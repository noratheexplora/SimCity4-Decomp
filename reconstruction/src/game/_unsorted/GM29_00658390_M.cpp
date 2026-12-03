void *g29New(unsigned);
struct G29B_00658390 { G29B_00658390 *Ctor(); };
#pragma code_seg(".text$00658390")
char *g29Make00658390()
{
	G29B_00658390 *p = (G29B_00658390 *)g29New(0x18);
	if (p) {
		char *r = (char *)p->Ctor(); if (r) return r + 8;
	}
	return 0;
}
#pragma code_seg()
