void *g29New(unsigned);
struct G29B_006B98E0 { G29B_006B98E0 *Ctor(); };
#pragma code_seg(".text$006B98E0")
char *g29Make006B98E0()
{
	G29B_006B98E0 *p = (G29B_006B98E0 *)g29New(0x50);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
