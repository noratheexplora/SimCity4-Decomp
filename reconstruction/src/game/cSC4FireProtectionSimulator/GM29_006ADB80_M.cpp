void *g29New(unsigned);
struct G29B_006ADB80 { G29B_006ADB80 *Ctor(); };
#pragma code_seg(".text$006ADB80")
char *g29Make006ADB80()
{
	G29B_006ADB80 *p = (G29B_006ADB80 *)g29New(0x108);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
