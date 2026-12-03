struct G140I_Aux_00562CE0 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void v4c(int); };
struct G140I_Res_00562CE0 { virtual void x0(); virtual void x1(); virtual void Release(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void x27(); virtual void x28(); virtual void x29(); virtual void x30(); virtual void x31(); virtual void x32(); virtual void x33(); virtual void x34(); virtual void x35(); virtual void x36(); virtual void x37(); virtual void x38(); virtual void x39(); virtual void x40(); virtual void x41(); virtual void x42(); virtual void x43(); virtual void x44(); virtual void x45(); virtual void x46(); virtual void x47(); virtual void x48(); virtual void x49(); virtual void x50(); virtual void x51(); virtual void x52(); virtual void x53(); virtual void x54(); virtual void x55(); virtual void x56(); virtual void x57(); virtual void x58(); virtual void x59(); virtual void x60(); virtual void x61(); virtual void x62(); virtual void x63(); virtual void x64(); virtual void x65(); virtual void x66(); virtual void x67(); virtual void x68(); virtual void x69(); virtual void x70(); virtual void x71(); virtual void x72(); virtual void x73(); virtual void x74(); virtual void x75(); virtual void x76(); virtual void x77(); virtual void x78(); virtual void x79(); virtual void x80(); virtual void x81(); virtual G140I_Aux_00562CE0* v148(); };
struct G140I_View_00562CE0 { char p[0x50]; G140I_Res_00562CE0 *r50; G140I_Res_00562CE0 *r54; G140I_Res_00562CE0 *r58; void Base_007DCD00();
 void ReleaseAutomaton_00562CE0(G140I_Res_00562CE0 *a); };
#pragma code_seg(".text$00562CE0")
void G140I_View_00562CE0::ReleaseAutomaton_00562CE0(G140I_Res_00562CE0 *a)
{
    if (a == r50) {
        if (r58) {
            G140I_Aux_00562CE0 *x = r58->v148();
            if (x) x->v4c(0);
            r58->Release();
            r58 = 0;
        }
        if (r50) {
            G140I_Aux_00562CE0 *x = r50->v148();
            if (x) x->v4c(0);
            r50->Release();
            r50 = 0;
        }
        if (r54) {
            r54->Release();
            r54 = 0;
        }
        Base_007DCD00();
    }
}
#pragma code_seg()
