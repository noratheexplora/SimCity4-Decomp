void *g26New(unsigned);                         // 0x5E55E0
struct G26B { G26B *Ctor(); };                  // 0x57DAC0
#pragma code_seg(".text$0057DFA0")
char *g26Make0057DFA0()
{
	G26B *p = (G26B *)g26New(0x78);
	if (p) {
		char *r = (char *)p->Ctor();
		if (r) return r + 8;
	}
	return 0;
}
#pragma code_seg()
