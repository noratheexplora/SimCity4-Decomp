struct Rf79_00543D60 { virtual void f0(); virtual void f1(); virtual void Release(); };
struct Ob79_00543D60 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void Rem(Rf79_00543D60 *p, int f); };
struct Mg79_00543D60 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual Ob79_00543D60 *Get(); };
extern Mg79_00543D60 *DAT_00b43cec;
struct Pc79_00543D60 { char pad[0x2d8]; Rf79_00543D60 *p2d8; void Rel(); };
#pragma code_seg(".text$00543D60")
void Pc79_00543D60::Rel()
{
    if (p2d8) {
        DAT_00b43cec->Get()->Rem(p2d8, 0);
        if (p2d8) {
            Rf79_00543D60 *t = p2d8;
            p2d8 = 0;
            t->Release();
        }
    }
}
#pragma code_seg()
