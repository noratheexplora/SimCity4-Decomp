inline void *operator new(unsigned, void *p) { return p; }
struct T_0063D4D0 { int a; char b; char c; int d,e;
	T_0063D4D0(const T_0063D4D0 &o) { a=o.a; b=o.b; c=o.c; d=o.d; e=o.e; } };
struct G_0063D4D0 {
	int pad; T_0063D4D0 *fin; T_0063D4D0 *eos;
	void Ins(T_0063D4D0 *pos, const T_0063D4D0 *x, const T_0063D4D0 **t, unsigned n, bool atEnd);
	void push_back(const T_0063D4D0 *x);
};
#pragma code_seg(".text$0063D4D0")
void G_0063D4D0::push_back(const T_0063D4D0 *x)
{
	if (fin != eos) {
		new (fin) T_0063D4D0(*x);
		++fin;
	} else
		Ins(fin, x, &x, 1, true);
}
#pragma code_seg()
