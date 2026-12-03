struct G272_T_007D0FD0 { int d[4]; };
struct G272_Fill_007D0FD0 { int x; };
G272_T_007D0FD0 *__cdecl G272_F_007D0750(G272_T_007D0FD0 *a, G272_T_007D0FD0 *b, G272_T_007D0FD0 *c, unsigned *v, int z);
void __cdecl G272_F_007D07A0(G272_T_007D0FD0 *a, G272_T_007D0FD0 *b, unsigned *v);
struct G272_007D0FD0 {
	G272_T_007D0FD0 *first; G272_T_007D0FD0 *last;
	void Ins_007D0B40(G272_T_007D0FD0 *at, unsigned n, int v);
	void Resize(unsigned n, int v);
};
#pragma code_seg(".text$007D0FD0")
void G272_007D0FD0::Resize(unsigned n, int v)
{
	unsigned sz = last - first;
	if (n < sz) {
		G272_T_007D0FD0 *e = last;
		G272_T_007D0FD0 *b = first + n;
		G272_T_007D0FD0 *it = G272_F_007D0750(e, e, b, &n, 0);
		G272_F_007D07A0(it, last, &n);
		last = it;
	} else
		Ins_007D0B40(last, n - sz, v);
}
#pragma code_seg()
