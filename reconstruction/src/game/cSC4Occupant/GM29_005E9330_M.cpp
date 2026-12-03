void *g29New(unsigned);
struct G29B { G29B *Ctor(); };
#pragma code_seg(".text$005E9330")
char *g29Make005E9330()
{
	G29B *p = (G29B *)g29New(0x34);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
