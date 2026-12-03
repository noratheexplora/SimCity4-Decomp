void *g29New(unsigned);
struct G29B_0060F4F0 { G29B_0060F4F0 *Ctor(); };
#pragma code_seg(".text$0060F4F0")
char *g29Make0060F4F0()
{
	G29B_0060F4F0 *p = (G29B_0060F4F0 *)g29New(0x88);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
