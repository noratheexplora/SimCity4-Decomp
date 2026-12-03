void *g29New(unsigned);
struct G29B_0068B520 { G29B_0068B520 *Ctor(); };
#pragma code_seg(".text$0068B520")
char *g29Make0068B520()
{
	G29B_0068B520 *p = (G29B_0068B520 *)g29New(0x64);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
