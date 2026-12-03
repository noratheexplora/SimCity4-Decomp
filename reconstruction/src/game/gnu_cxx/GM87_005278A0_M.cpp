struct G87_P_005278A0 { int a; int b; char c; };
void __stdcall G87_Resize_004F0940(unsigned n);
struct G87_H_005278A0 {
	char pad[0x10]; unsigned n;
	void InsNo_00525FB0(G87_P_005278A0 *o, int *v);
	void Ins_005278A0(G87_P_005278A0 *o, int *v);
};
#pragma code_seg(".text$005278A0")
void G87_H_005278A0::Ins_005278A0(G87_P_005278A0 *o, int *v)
{
	G87_Resize_004F0940(n + 1);
	G87_P_005278A0 t;
	InsNo_00525FB0(&t, v);
	o->a = t.a;
	o->b = t.b;
	o->c = t.c;
}
#pragma code_seg()
