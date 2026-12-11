// flags: icl
#pragma code_seg(".text$00A42840")
int lib_A42840(unsigned char *h)
{
	return *(unsigned short *)h == 0x4d47;
}
#pragma code_seg(".text$00A59820")
int __stdcall lib_A59820(unsigned char *p)
{
	int r = 0;
	unsigned int m = (p[0] << 8) | p[1];
	if (m == 0x1afb || m == 0x9afb)
		r = 100;
	return r;
}
#pragma code_seg(".text$00A59850")
int __stdcall lib_A59850(unsigned char *p)
{
	int r = 0;
	unsigned int m = (p[0] << 8) | p[1];
	if (m == 0x1cfb || m == 0x9cfb)
		r = 100;
	return r;
}
#pragma code_seg(".text$00A59880")
int __stdcall lib_A59880(unsigned char *p)
{
	int r = 0;
	unsigned int m = (p[0] << 8) | p[1];
	if (m == 0x28fb || m == 0xa8fb)
		r = 100;
	return r;
}
struct jmem { void *(*alloc_small)(void *, int, int); };
struct jsub { int a, b; void *f0, *f1, *f2; int g; };
struct jcinfo { int e; jmem *mem; int pad[3]; jsub *sub; };
void lib_A1C200();
void lib_A1C230();
void lib_A1C280();
#pragma code_seg(".text$00A1C2C0")
void lib_A1C2C0(jcinfo *ci, int v)
{
	jsub *s = ci->sub;
	if (s == 0) {
		s = (jsub *)ci->mem->alloc_small(ci, 0, 0x1c);
		ci->sub = s;
	}
	s->f0 = (void *)lib_A1C200;
	s->f1 = (void *)lib_A1C230;
	s->f2 = (void *)lib_A1C280;
	s->g = v;
}
int lib_A1D560(int, int, int);
// submitted: m4-a; model opus
