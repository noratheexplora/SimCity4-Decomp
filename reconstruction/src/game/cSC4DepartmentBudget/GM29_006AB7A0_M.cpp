void *g29New(unsigned);
struct G29B_006AB7A0 { G29B_006AB7A0 *Ctor(); };
#pragma code_seg(".text$006AB7A0")
char *g29Make006AB7A0()
{
	G29B_006AB7A0 *p = (G29B_006AB7A0 *)g29New(0x68);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
