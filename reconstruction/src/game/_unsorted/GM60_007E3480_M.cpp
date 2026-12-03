struct G60_T_007E3480 { int d[8]; };
struct G60_Fill_007E3480 { int x; };
G60_T_007E3480 *__cdecl G60_F_007DE810(G60_T_007E3480 *a, G60_T_007E3480 *b, G60_T_007E3480 *c, unsigned *v, int z);
void __cdecl G60_F_007DE170(G60_T_007E3480 *a, G60_T_007E3480 *b, unsigned *v);
struct G60_007E3480 {
	G60_T_007E3480 *first; G60_T_007E3480 *last;
	void Ins_007DEC40(G60_T_007E3480 *at, unsigned n, int v);
	void Resize(unsigned n, int v);
};
#pragma code_seg(".text$007E3480")
void G60_007E3480::Resize(unsigned n, int v)
{
	unsigned sz = last - first;
	if (n < sz) {
		G60_T_007E3480 *e = last;
		G60_T_007E3480 *b = first + n;
		G60_T_007E3480 *it = G60_F_007DE810(e, e, b, &n, 0);
		G60_F_007DE170(it, last, &n);
		last = it;
	} else
		Ins_007DEC40(last, n - sz, v);
}
#pragma code_seg()
