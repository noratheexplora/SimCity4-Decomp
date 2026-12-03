void *g29New(unsigned);
struct G29B_006F3600 { G29B_006F3600 *Ctor(); };
#pragma code_seg(".text$006F3600")
char *g29Make006F3600()
{
	G29B_006F3600 *p = (G29B_006F3600 *)g29New(0xa70);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
