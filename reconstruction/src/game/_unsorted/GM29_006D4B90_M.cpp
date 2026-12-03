void *g29New(unsigned);
struct G29B_006D4B90 { G29B_006D4B90 *Ctor(); };
#pragma code_seg(".text$006D4B90")
char *g29Make006D4B90()
{
	G29B_006D4B90 *p = (G29B_006D4B90 *)g29New(0x44);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
