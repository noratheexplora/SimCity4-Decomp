struct G63S_007FC150 { virtual void d0(); virtual void d1(); virtual void d2(); virtual unsigned short *Get(); };
struct G63R_007FC150 { char pad[4]; unsigned short w; };
struct G63O_007FC150 {
	char pad[0x30]; G63S_007FC150 *s; char pad2[0x70]; G63R_007FC150 *r;
	unsigned F();
};
#pragma code_seg(".text$007FC150")
unsigned G63O_007FC150::F()
{
	if (r) return r->w;
	return *s->Get();
}
#pragma code_seg()
