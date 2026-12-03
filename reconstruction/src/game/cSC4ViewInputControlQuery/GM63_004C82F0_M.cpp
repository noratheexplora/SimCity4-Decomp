struct G63T_004C82F0 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
	virtual __int64 Get();
};
struct G63U_004C82F0 {
	virtual void d0();
#define D10(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d(); virtual void n##e(); virtual void n##f(); virtual void n##g(); virtual void n##h(); virtual void n##i(); virtual void n##j();
	D10(a) D10(b) D10(c) D10(d) D10(e) D10(f) D10(g)
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6();
	virtual G63T_004C82F0 *GetT();
};
extern G63U_004C82F0 *DAT_00b43cec;
bool __cdecl G63C_004C6D50(int a, int b, __int64 t);
#pragma code_seg(".text$004C82F0")
bool __cdecl G63_004C82F0(int a, int b, bool c)
{
	if (c)
		return G63C_004C6D50(a, b, DAT_00b43cec->GetT()->Get());
	return true;
}
#pragma code_seg()
