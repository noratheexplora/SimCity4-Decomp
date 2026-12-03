void *g29New(unsigned);
struct G29B_006E2720 { G29B_006E2720 *Ctor(); };
#pragma code_seg(".text$006E2720")
char *g29Make006E2720()
{
	G29B_006E2720 *p = (G29B_006E2720 *)g29New(0x168);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
