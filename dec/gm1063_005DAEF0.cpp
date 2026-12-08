//@@block 005DAEF0
extern "C" void FUN_0090cf63(void*);
struct BIt4 { unsigned* p; int o; };
extern "C" void __cdecl Copy4(BIt4* out, BIt4 f, BIt4 l, BIt4 r, void* tag, int z);
struct BV4 { BIt4 s; BIt4 f; unsigned* eos; void Init(unsigned n); BV4* Assign(BV4* x); };
#pragma code_seg(".text$005DAEF0")
BV4* BV4::Assign(BV4* x)
{
	if (x != this) {
		if ((unsigned)((x->f.p - x->s.p) * 32 - x->s.o + x->f.o) > (unsigned)((eos - s.p) * 32 - s.o)) {
			if (s.p) FUN_0090cf63(s.p);
			Init((x->f.p - x->s.p) * 32 - x->s.o + x->f.o);
		}
		BIt4 r;
		Copy4(&r, x->s, x->f, s, &x, 0);
		int n = s.o + ((x->f.p - x->s.p) * 32 - x->s.o + x->f.o);
		unsigned* p = s.p + n / 32;
		int m = n % 32;
		if (m < 0) { m += 32; --p; }
		f.p = p;
		f.o = m;
	}
	return this;
}
#pragma code_seg()




