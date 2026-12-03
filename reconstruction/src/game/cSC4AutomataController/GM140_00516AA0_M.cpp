struct G140M_Ctl_00516AA0;
struct G140M_Sim_00516AA0 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void v40(G140M_Ctl_00516AA0*); };
struct G140M_Mgr_00516AA0 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void x27(); virtual void x28(); virtual void x29(); virtual void x30(); virtual void x31(); virtual void x32(); virtual void x33(); virtual void x34(); virtual void x35(); virtual void x36(); virtual void x37(); virtual void x38(); virtual void x39(); virtual void x40(); virtual void x41(); virtual void x42(); virtual void x43(); virtual void x44(); virtual void x45(); virtual void x46(); virtual G140M_Sim_00516AA0* vbc(); };
struct G140M_Ref_00516AA0 { char p[0x50]; float f50; };
struct G140M_Ctl_00516AA0 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual char v30(int); virtual void v34(int,int); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void v6c(); char p0[4]; bool on; char p1[7]; G140M_Ref_00516AA0 *ref; char p2[0x44]; int f58; void F515770_00515770(int b); void Activate_00516AA0(int b);};
extern G140M_Mgr_00516AA0 *DAT_00b43cec;
extern const float DAT_00a81054;
#pragma code_seg(".text$00516AA0")
void G140M_Ctl_00516AA0::Activate_00516AA0(int b)
{
    if (on) {
        if (v30(1) != (char)b) {
            v34(1, b);
            G140M_Sim_00516AA0 *s = DAT_00b43cec->vbc();
            if ((char)b) s->v40(this);
            F515770_00515770(b);
            v6c();
            f58 = 0;
            v34(0x400, 0);
            if ((char)b && ref && ref->f50 > DAT_00a81054)
                v34(0x400, 1);
        }
    }
}
#pragma code_seg()
