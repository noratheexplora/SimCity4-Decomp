void *g29New(unsigned);
struct G29B_0070CAA0 { G29B_0070CAA0 *Ctor(); };
#pragma code_seg(".text$0070CAA0")
char *g29Make0070CAA0()
{
	G29B_0070CAA0 *p = (G29B_0070CAA0 *)g29New(0x188);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
