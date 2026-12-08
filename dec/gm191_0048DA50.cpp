struct V191 {
	unsigned *b, *f, *e;
	void Aux(unsigned *pos, const unsigned *x, const unsigned *y, int a, int c);
	void pb(unsigned x){ if (f != e) { if (f) *f = x; ++f; } else Aux(f,&x,&x,1,1);}
};
struct G191_0048DA50 {
	char pad[0x7c];
	V191 v;
	char dirty;
	void PostCommand(unsigned x);
};
#pragma code_seg(".text$0048DA50")
void G191_0048DA50::PostCommand(unsigned x)
{
v.pb(x); dirty=1;
}
#pragma code_seg()
