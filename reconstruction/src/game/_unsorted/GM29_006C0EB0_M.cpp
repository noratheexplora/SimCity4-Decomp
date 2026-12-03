void *g29New(unsigned);
struct G29B_006C0EB0 { G29B_006C0EB0 *Ctor(); };
#pragma code_seg(".text$006C0EB0")
char *g29Make006C0EB0()
{
	G29B_006C0EB0 *p = (G29B_006C0EB0 *)g29New(0x20);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
