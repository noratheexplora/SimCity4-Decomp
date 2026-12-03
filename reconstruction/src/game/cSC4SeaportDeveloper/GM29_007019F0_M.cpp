void *g29New(unsigned);
struct G29B_007019F0 { G29B_007019F0 *Ctor(); };
#pragma code_seg(".text$007019F0")
char *g29Make007019F0()
{
	G29B_007019F0 *p = (G29B_007019F0 *)g29New(0x7c);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
