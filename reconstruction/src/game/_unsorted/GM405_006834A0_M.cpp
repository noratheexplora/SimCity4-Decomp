struct E405e_006834A0 { int a, b, c; };
struct S405e_006834A0 { char pad[0x10]; E405e_006834A0 *lim; int x; E405e_006834A0 *cur; bool F(int n); };
#pragma code_seg(".text$006834A0")
bool S405e_006834A0::F(int n) {
	bool r = false;
	E405e_006834A0 *p = cur + n;
	E405e_006834A0 *l = lim;
	if (p < l) {
		cur = p;
		r = true;
	}
	return r;
}
#pragma code_seg()
