void *g29New(unsigned);
struct G29B_006B2940 { G29B_006B2940 *Ctor(); };
#pragma code_seg(".text$006B2940")
char *g29Make006B2940()
{
	G29B_006B2940 *p = (G29B_006B2940 *)g29New(0xb8);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
