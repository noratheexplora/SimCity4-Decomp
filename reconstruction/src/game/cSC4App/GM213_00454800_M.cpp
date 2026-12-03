struct G213L_00454800 { G213L_00454800(int a, int b, int c, int d); ~G213L_00454800(); };
int __cdecl G213Chk_0078E2F0(unsigned a, unsigned b);
void *__cdecl G213New_009133DA(unsigned n);
struct G213Q_00454800 { virtual void a0(); virtual void a1(); };
struct G213O_00454800 {
	virtual void a0(); virtual void AddRef(); virtual void Release(); virtual void a3(); virtual void a4(); virtual void V5(unsigned id);
};
struct G213M_00454800 { G213O_00454800 *Ctor_009134D6(); };
struct G213S_00454800 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void V7(G213O_00454800 *o, G213Q_00454800 *q); };
extern G213S_00454800 *DAT_00b43ccc;
struct G213A_00454800 { virtual void a0(); };
struct G213R_00454800 { virtual void a0(); bool F(bool skip); };
struct G213P_00454800 : G213A_00454800, G213Q_00454800, G213R_00454800 { };
#pragma code_seg(".text$00454800")
bool G213R_00454800::F(bool skip)
{
	if (skip) {
		G213L_00454800 l(0, 1, 1, 1);
		if (G213Chk_0078E2F0(0x4a551b4c, 0xaa921f4f) == 0x8a921f70)
			return false;
	}
	G213S_00454800 *svc = DAT_00b43ccc;
	void *m = G213New_009133DA(0x2c);
	G213O_00454800 *o = m ? ((G213M_00454800 *)m)->Ctor_009134D6() : 0;
	if (o) o->AddRef();
	o->V5(0x29a89b05);
	char *pc = (char *)this - 0xc;
	G213Q_00454800 *q = pc ? (G213Q_00454800 *)((char *)this - 8) : 0;
	svc->V7(o, q);
	o->Release();
	return true;
}
#pragma code_seg()
