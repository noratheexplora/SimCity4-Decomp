struct G113W_00603680 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual int Ac(); virtual int Ab(); virtual void x45(); virtual void x46(); virtual void x47(); virtual void x48(); virtual void x49(); virtual void x50(); virtual void x51(); virtual void x52(); virtual void x53(); virtual void x54(); virtual void x55(); virtual void x56(); virtual void x57(); virtual void x58(); virtual void x59(); virtual void x60(); virtual void x61(); virtual void x62(); virtual int Fc(); };
struct G113S_00603680 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual bool Save(int a, int b, int c); bool SaveWindowLocation(G113W_00603680 *w); };
#pragma code_seg(".text$00603680")
bool G113S_00603680::SaveWindowLocation(G113W_00603680 *w)
{
    if (w)
        return Save(w->Fc(), w->Ac(), w->Ab());
    return false;
}
#pragma code_seg()
