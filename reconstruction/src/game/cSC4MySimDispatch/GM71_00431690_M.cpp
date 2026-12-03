struct G71_P_00431690 { int a, b; };
bool __cdecl G71_Eq_00424EC0(const G71_P_00431690 *x, const G71_P_00431690 *y);
struct G71_00431690 {
	int a; int pad[2]; int c, d; G71_P_00431690 p; char t1; char t2;
	bool Same(const G71_00431690 &o) const {
		return t1 == o.t1 && a == o.a && t2 == o.t2 && c == o.c && d == o.d && G71_Eq_00424EC0(&p, &o.p);
	}
	bool Ne(const G71_00431690 &o) const;
};
#pragma code_seg(".text$00431690")
bool G71_00431690::Ne(const G71_00431690 &o) const { return !Same(o); }
#pragma code_seg()
