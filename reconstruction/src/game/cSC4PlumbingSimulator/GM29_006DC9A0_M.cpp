void *g29New(unsigned);
struct G29B_006DC9A0 { G29B_006DC9A0 *Ctor(); };
#pragma code_seg(".text$006DC9A0")
char *g29Make006DC9A0()
{
	G29B_006DC9A0 *p = (G29B_006DC9A0 *)g29New(0x1c8);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
