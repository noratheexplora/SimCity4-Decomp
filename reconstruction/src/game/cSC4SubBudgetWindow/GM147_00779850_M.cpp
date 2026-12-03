struct G147E_00779850 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void Send(int a, void *b, int c); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void Post(int r); };
struct G147W_00779850 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual G147E_00779850 *Hub(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual int Make(int a, void *b, int c, int d); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual bool Test(int f); };
#pragma code_seg(".text$00779850")
bool __stdcall G147Fn_00779850(G147W_00779850 *w, int arg)
{
	if (w) {
		G147E_00779850 *e = w->Hub();
		if (w->Test(0x1000)) {
			e->Send(0xf, w, arg);
		} else {
			e->Post(w->Make(1, w, 0, 0));
		}
		return true;
	}
	return false;
}
#pragma code_seg()
