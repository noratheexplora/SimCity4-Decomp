void *g29New(unsigned);
struct G29B_006F00D0 { G29B_006F00D0 *Ctor(); };
#pragma code_seg(".text$006F00D0")
char *g29Make006F00D0()
{
	G29B_006F00D0 *p = (G29B_006F00D0 *)g29New(0x3c8);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
