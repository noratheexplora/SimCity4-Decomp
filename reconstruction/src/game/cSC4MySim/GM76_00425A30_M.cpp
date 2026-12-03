struct G76R_00425A30 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G76O_00425A30 {
	G76R_00425A30 *p;
	char pad[0x24];
	void Ctor_00431320();
	void F_004311E0();
};
struct G76T_00425A30 {
	bool F_004350D0(G76O_00425A30 *o, int a);
};
struct G76W_00425A30 {
	char pad[0x20c];
	G76T_00425A30 *t;
	bool Run();
};
#pragma code_seg(".text$00425A30")
bool G76W_00425A30::Run()
{
	G76O_00425A30 o;
	o.Ctor_00431320();
	o.F_004311E0();
	bool r = t->F_004350D0(&o, 1);
	if (o.p) o.p->Release();
	return r;
}
#pragma code_seg()
