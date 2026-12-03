//@@block 0066D1E0
struct G1268E_0066D1E0 { int a, b; };
struct G1268V_0066D1E0 {
	G1268E_0066D1E0 *b;
	G1268E_0066D1E0 *e;
	void Erase_00710B40(G1268E_0066D1E0 *f, G1268E_0066D1E0 *l);
	void Insert_00638E80(G1268E_0066D1E0 *p, unsigned n, const G1268E_0066D1E0 &v);
	void Resize2(unsigned n, const G1268E_0066D1E0 &v) {
		if (n < (unsigned)(e - b)) Erase_00710B40(b + n, e);
		else Insert_00638E80(e, n - (e - b), v);
	}
	void Resize(unsigned n);
};
#pragma code_seg(".text$0066D1E0")
void G1268V_0066D1E0::Resize(unsigned n)
{
	Resize2(n, G1268E_0066D1E0());
}
#pragma code_seg()












