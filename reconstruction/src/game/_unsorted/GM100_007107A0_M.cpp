struct G100X_007107A0 { int v; int **p; };
struct G100M_007107A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual G100X_007107A0 *Make(); };
struct G100N_007107A0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void Get(int ***out); };
extern G100M_007107A0 *DAT_00b43d08;
extern G100N_007107A0 *DAT_00b43d8c;
struct G100I_007107A0 {
	G100X_007107A0 *f0; int **f4; int *f8; int fc;
	void Reset();
};
#pragma code_seg(".text$007107A0")
void G100I_007107A0::Reset()
{
	if (!f0) f0 = DAT_00b43d08->Make();
	DAT_00b43d8c->Get(&f4);
	G100X_007107A0 *x = f0;
	if (x->p) x->v = **x->p;
	f8 = *f4;
	fc = 0;
}
#pragma code_seg()
