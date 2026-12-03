struct G139L_007D30D0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void Set(int a, int b, int c); };
struct G139B_007D30D0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void Get(int *o); };
struct G139V_007D30D0 { char pad0[0x30]; G139L_007D30D0 *f30; char pad1[0x44 - 0x34]; G139B_007D30D0 *f44; char pad2[0x90 - 0x48]; unsigned char f90; char pad3[0x94 - 0x91]; int f94, f98, f9c; void F007D30D0(unsigned char b); };
#pragma code_seg(".text$007D30D0")
void G139V_007D30D0::F007D30D0(unsigned char b)
{
    if (f90 != b) {
        if (b) {
            if (f44) f44->Get(&f94);
            f30->Set(f94, f98, f9c);
        } else {
            f30->Set(0x3f800000, 0x3f800000, 0x3f800000);
        }
        f90 = b;
    }
}
#pragma code_seg()
