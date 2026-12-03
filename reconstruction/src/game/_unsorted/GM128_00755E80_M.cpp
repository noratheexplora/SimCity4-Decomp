struct G128R_00755E80 { int a, b, c, d; };
struct G128V_00755E80 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54(); virtual void p55(); virtual void p56(); virtual void p57(); virtual void p58(); virtual void p59(); virtual void p60(); virtual void p61(); virtual void p62(); virtual void p63(); virtual void p64(); virtual void p65(); virtual void p66(); virtual void p67();  virtual void Set(int a, int b, G128R_00755E80 *r, int c); };
extern unsigned char DAT_00b4c741;
extern int DAT_00b4c744;
extern int DAT_00b4c748;
struct G128T_00755E80 { char pad[0x14]; G128V_00755E80 *v; void F(unsigned char f); };
#pragma code_seg(".text$00755E80")
void G128T_00755E80::F(unsigned char f)
{
    if (DAT_00b4c741 != f) {
        G128R_00755E80 r;
        DAT_00b4c741 = f;
        r.a = 0; r.b = 0; r.c = DAT_00b4c744; r.d = DAT_00b4c748;
        v->Set(0, 0, &r, 0);
    }
}
#pragma code_seg()
