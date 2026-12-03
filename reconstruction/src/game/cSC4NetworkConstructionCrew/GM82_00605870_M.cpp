struct G82Z_00605870 { virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void z4(); virtual void z5(); virtual void z6(); virtual void z7(); virtual void z8(); virtual void z9(); virtual void z10(); virtual void z11(); virtual void z12(); virtual void z13(); virtual void z14(); virtual void z15(); virtual void z16(); virtual void z17(); virtual void M48(int a, int b); };
struct G82Y_00605870 { virtual void y0(); virtual void y1(); virtual void y2(); virtual void y3(); virtual void y4(); virtual void y5(); virtual void y6(); virtual void y7(); virtual void y8(); virtual void y9(); virtual void y10(); virtual void y11(); virtual void y12(); virtual void y13(); virtual void y14(); virtual void y15(); virtual void y16(); virtual void y17(); virtual void y18(); virtual void y19(); virtual void y20(); virtual void y21(); virtual int Mode(); };
struct G82O_00605870 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void Flag2(unsigned f); virtual void Flag(unsigned f); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual G82Z_00605870 *Sub(); };
extern G82Y_00605870 *DAT_00b43dc4;
void __cdecl G82Mark_00605870(G82O_00605870 *o);
#pragma code_seg(".text$00605870")
void __cdecl G82Mark_00605870(G82O_00605870 *o)
{
    if (o) {
        if (DAT_00b43dc4->Mode() == 1)
            o->Flag(0x4000);
        o->Sub()->M48(1, 1);
        o->Flag2(0x10000000);
    }
}
#pragma code_seg()
