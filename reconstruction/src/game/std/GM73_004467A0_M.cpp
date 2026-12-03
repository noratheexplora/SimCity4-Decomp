struct G73E_004467A0 { int a; int b; };
struct G73Tag_004467A0 {};
struct G73V_004467A0 {
	G73E_004467A0 *start;
	G73E_004467A0 *finish;
	G73E_004467A0 *eos;
	void Ovf_007C61A0(G73E_004467A0 *pos, const G73E_004467A0 *x, const G73E_004467A0 *const *t, unsigned n, bool atend);
	void push_back(const G73E_004467A0 *x);
};
#pragma code_seg(".text$004467A0")
void G73V_004467A0::push_back(const G73E_004467A0 *x)
{
	if (finish != eos) {
		if (finish) *finish = *x;
		finish++;
		return;
	}
	Ovf_007C61A0(finish, x, &x, 1, true);
}
#pragma code_seg()
