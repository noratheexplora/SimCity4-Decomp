void *g29New(unsigned);
struct G29B_006CF940 { G29B_006CF940 *Ctor(); };
#pragma code_seg(".text$006CF940")
char *g29Make006CF940()
{
	G29B_006CF940 *p = (G29B_006CF940 *)g29New(0x80);
	if (p) {
		return (char *)p->Ctor();
	}
	return 0;
}
#pragma code_seg()
