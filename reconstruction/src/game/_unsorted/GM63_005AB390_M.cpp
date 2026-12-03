struct G63P_005AB390 { int x, y; };
struct G63O_005AB390 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
	virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();
	virtual void SetX(int x);
	virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13();
	virtual void SetY(int y);
};
#pragma code_seg(".text$005AB390")
void __cdecl G63_005AB390(G63O_005AB390 *o, const G63P_005AB390 *p)
{
	o->SetX(p->x);
	o->SetY(p->y);
}
#pragma code_seg()
