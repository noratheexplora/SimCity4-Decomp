struct G140F_Obj_006C3F80;
struct G140F_Obj_006C3F80 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual int v10(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual int v24(int,int,int); virtual void x10(); virtual void x11(); virtual unsigned v30(); };
struct G140F_Dev_006C3F80 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void x27(); virtual void x28(); virtual void x29(); virtual void x30(); virtual void x31(); virtual void x32(); virtual void x33(); virtual void x34(); virtual void x35(); virtual void x36(); virtual void x37(); virtual void x38(); virtual void x39(); virtual void x40(); virtual void x41(); virtual void x42(); virtual void x43(); virtual void x44(); virtual void x45(); virtual void x46(); virtual void x47(); virtual void x48(); virtual void x49(); virtual void x50(); virtual G140F_Obj_006C3F80* v_cc(G140F_Obj_006C3F80*); virtual void x52(); virtual void x53(); virtual void v_d8(G140F_Obj_006C3F80*,int); virtual void v_dc(G140F_Obj_006C3F80*,int,int,int,int); void Helper_006C3F30(G140F_Obj_006C3F80*);};
struct G140F_Dev2_006C3F80 : G140F_Dev_006C3F80 { void UpdateLotFoundation_006C3F80(G140F_Obj_006C3F80 *o); };
#pragma code_seg(".text$006C3F80")
void G140F_Dev2_006C3F80::UpdateLotFoundation_006C3F80(G140F_Obj_006C3F80 *o)
{
    if (o->v30() & 3) {
        G140F_Obj_006C3F80 *r = v_cc(o);
        if (r) {
            int t = r->v10();
            Helper_006C3F30(o);
            v_dc(o, t, 1, 0, 0);
        } else {
            v_d8(o, o->v24(1, 0, 0));
        }
    }
}
#pragma code_seg()
