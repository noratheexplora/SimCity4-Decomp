// flags: o1
// T2K font scaler: transform helpers (names inferred).
struct T2KS {
	char p0[8];
	int m0, m1, m2, m3;   // +8 .. +0x14
	int pad18;
	int ident;            // +0x1c
	char p20[0x134 - 0x20];
	int sx;               // +0x134
	int sy;               // +0x138
};
extern "C" int FixMul16(int a, int b);   // 8A1C52
#pragma code_seg(".text$0089DB4B")
void ScaleX(T2KS *t, short v, int *x, int *y)
{
	int a, b = 0;
	a = FixMul16(v << 16, t->sx);
	if (!t->ident) {
		b = a;
		a = FixMul16(t->m0, b);
		b = FixMul16(t->m2, b);
	}
	*x = a;
	*y = b;
}
#pragma code_seg(".text$0089DB9C")
void ScaleY(T2KS *t, short v, int *x, int *y)
{
	int a, b = 0;
	a = FixMul16(v << 16, t->sy);
	if (!t->ident) {
		b = FixMul16(t->m1, a);
		a = FixMul16(t->m3, a);
	}
	*x = b;
	*y = a;
}
#pragma code_seg()
