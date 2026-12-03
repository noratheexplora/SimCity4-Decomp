struct G160S_006C9A40 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void Z(int a); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual unsigned *Gv();  };
struct G160Q_006C9A40 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual G160S_006C9A40 *S();  };
struct G160P_006C9A40 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual G160Q_006C9A40 *QI(unsigned id);  };
struct G160X_006C9A40 { virtual void d0(); virtual void d1(); virtual void d2(); virtual G160P_006C9A40 *P();  };
void __cdecl G160_F_005F98C0(unsigned, int, int, int, int, G160X_006C9A40 *);
struct G160_006C9A40 {
	void Fn_006C9780(G160X_006C9A40 *p, unsigned v);
	void M(G160X_006C9A40 *p, unsigned t);
};
#pragma code_seg(".text$006C9A40")
void G160_006C9A40::M(G160X_006C9A40 *p, unsigned t)
{
	G160Q_006C9A40 *q = p->P()->QI(0xc999c45e);
	if (q) {
		G160S_006C9A40 *s = q->S();
		unsigned v = *s->Gv();
		if (t == 6) G160_F_005F98C0(0x4c04de69, 2, 0, 0, 0, p);
		bool ok = (t == 0 || v == t);
		if (ok) {
			if (v) Fn_006C9780(p, v);
			s->Z(0);
		}
	}
}
#pragma code_seg()
