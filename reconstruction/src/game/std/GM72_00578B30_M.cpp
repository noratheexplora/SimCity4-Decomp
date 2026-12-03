struct G72_T_00578B30 { int d[8]; };
void __cdecl G72_Cons_005785B0(G72_T_00578B30 *p, const G72_T_00578B30 *v);
struct G72_00578B30 {
	int pad; G72_T_00578B30 *fin; G72_T_00578B30 *eos;
	void Ins_00578930(G72_T_00578B30 *pos, const G72_T_00578B30 *x, const G72_T_00578B30 **t, unsigned n, bool atEnd);
	void push_back(const G72_T_00578B30 *x);
};
#pragma code_seg(".text$00578B30")
void G72_00578B30::push_back(const G72_T_00578B30 *x)
{
	if (fin != eos) {
		G72_Cons_005785B0(fin, x);
		++fin;
	} else
		Ins_00578930(fin, x, &x, 1, true);
}
#pragma code_seg()
