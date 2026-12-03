//@@block 00728AE0
struct G87_E_00728AE0_00728AE0 { float a, b, c, d; G87_E_00728AE0_00728AE0() : a(0.0f), b(0.0f), c(0.0f), d(0.0f) {} };
struct G87_Tag_00728AE0_00728AE0 { G87_Tag_00728AE0_00728AE0() {} };
G87_E_00728AE0_00728AE0 *__cdecl G87_Mv_00725DB0_00728AE0(G87_E_00728AE0_00728AE0 *a, G87_E_00728AE0_00728AE0 *b, G87_E_00728AE0_00728AE0 *c, const G87_Tag_00728AE0_00728AE0 &t, int *z);
struct G87_V_00728AE0_00728AE0 {
	G87_E_00728AE0_00728AE0 *start; G87_E_00728AE0_00728AE0 *finish; G87_E_00728AE0_00728AE0 *eos;
	void Fill_00728000_00728AE0(G87_E_00728AE0_00728AE0 *pos, unsigned n, const G87_E_00728AE0_00728AE0 &v);
	void resize(unsigned n);
	__forceinline void Erase(G87_E_00728AE0_00728AE0 *f, G87_E_00728AE0_00728AE0 *l) {
		G87_E_00728AE0_00728AE0 *i = G87_Mv_00725DB0_00728AE0(l, finish, f, G87_Tag_00728AE0_00728AE0(), 0);
		finish = i;
	}
};
#pragma code_seg(".text$00728AE0")
void G87_V_00728AE0_00728AE0::resize(unsigned n)
{
	G87_E_00728AE0_00728AE0 v;
	unsigned sz = finish - start;
	if (n < sz) Erase(start + n, finish);
	else Fill_00728000_00728AE0(finish, n - sz, v);
}
#pragma code_seg()




