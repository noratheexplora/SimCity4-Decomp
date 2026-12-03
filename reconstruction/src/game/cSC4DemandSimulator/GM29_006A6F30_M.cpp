void *g29New(unsigned);
struct G29B_006A6F30 { G29B_006A6F30 *Ctor(); };
#pragma code_seg(".text$006A6F30")
char *g29Make006A6F30()
{
	G29B_006A6F30 *p = (G29B_006A6F30 *)g29New(0xdc);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
