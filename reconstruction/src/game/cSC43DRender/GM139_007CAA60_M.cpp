struct G139A_007CAA60 { char pad[0x15c]; int f15c; };
struct G139B_007CAA60 { char pad[0x18]; G139A_007CAA60 *f18; };
struct G139C_007CAA60 { char pad[0x10]; float f10; int f14; int f18; };
struct G139D_007CAA60 { void F7f9f50(void *a, void *b); };
struct G139V_007CAA60 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54(); virtual void p55(); virtual void p56(); virtual void Vf(bool b); char pad[0x48 - 4]; G139B_007CAA60 *f48; char pad2[0x65 - 0x4c]; unsigned char f65; char pad3[0x70 - 0x66]; int f70[2]; int f78; char pad4[0x109 - 0x7c]; unsigned char f109; char pad5[0x114 - 0x10a]; G139D_007CAA60 *f114; char pad6[0x11c - 0x118]; G139C_007CAA60 *f11c; char pad7[0x15c - 0x120]; int f15c; unsigned char f160; char pad8[0x174 - 0x161]; unsigned char f174; char pad9[0x1c4 - 0x175]; int f1c4, f1c8; void F7c9600(); void F7c5370(int a, int b, int c, int d); void F7c55c0(); void F7c6d80(); void F007CAA60(int a1, int a2, int a3, int a4); };
#pragma code_seg(".text$007CAA60")
void G139V_007CAA60::F007CAA60(int a1, int a2, int a3, int a4)
{
    if (a1 != a3) {
        if (f1c4 != f1c8) F7c9600();
        Vf(a3 < f48->f18->f15c);
        f109 = 1;
        f65 = 0;
        f11c->f10 = (float)a3;
        f11c->f14 = a3;
        f11c->f18 = a4;
        F7c5370(a1, a2, a3, a4);
        f114->F7f9f50(&f70[0], &f70[2]);
        F7c55c0();
        f160 = 0;
        f174 = 0;
        f15c = f15c + 1;
        F7c6d80();
    }
}
#pragma code_seg()
