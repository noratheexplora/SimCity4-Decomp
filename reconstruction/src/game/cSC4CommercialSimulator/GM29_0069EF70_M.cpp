void *g29New(unsigned);
struct G29B_0069EF70 { G29B_0069EF70 *Ctor(); };
#pragma code_seg(".text$0069EF70")
char *g29Make0069EF70()
{
	G29B_0069EF70 *p = (G29B_0069EF70 *)g29New(0x3c);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
