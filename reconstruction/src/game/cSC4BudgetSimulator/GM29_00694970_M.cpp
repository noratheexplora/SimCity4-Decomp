void *g29New(unsigned);
struct G29B_00694970 { G29B_00694970 *Ctor(); };
#pragma code_seg(".text$00694970")
char *g29Make00694970()
{
	G29B_00694970 *p = (G29B_00694970 *)g29New(0x858);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
