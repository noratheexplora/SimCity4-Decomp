struct G113R_00543F10 { virtual void r0(); virtual void r1(); virtual void Release(); };
struct G113Q_00543F10 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void Del(G113R_00543F10 *a, int b); };
struct G113M_00543F10 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual G113Q_00543F10 *Get(); };
extern G113M_00543F10 *DAT_00b43cec;
struct G113S_00543F10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void End(int a); char pad[0x2d8-4]; G113R_00543F10 *f2d8; void EndHandling(); };
#pragma code_seg(".text$00543F10")
void G113S_00543F10::EndHandling()
{
    if (f2d8) {
        DAT_00b43cec->Get()->Del(f2d8, 0);
        if (f2d8) {
            G113R_00543F10 *p = f2d8;
            f2d8 = 0;
            p->Release();
        }
    }
    End(2);
}
#pragma code_seg()
