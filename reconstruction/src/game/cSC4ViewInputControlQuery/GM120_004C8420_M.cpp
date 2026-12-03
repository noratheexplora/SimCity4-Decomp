#define D8(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d(); virtual void n##e(); virtual void n##f(); virtual void n##g(); virtual void n##h();
struct G120_Z_004C8420 { D8(a) D8(b) D8(c) D8(d) D8(e) D8(f) D8(g) D8(h) D8(i2) D8(j) D8(k) D8(l) D8(m)
    virtual void z0();
    virtual int *Get(); };
struct G120_Y_004C8420 { virtual void y0(); virtual void y1(); virtual void y2(); virtual void y3(); virtual void y4(); virtual G120_Z_004C8420 *Get(); };
struct G120_X_004C8420 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8();
    virtual G120_Y_004C8420 *QI(unsigned iid); };
struct G120_O_004C8420 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual G120_X_004C8420 *Get(); };
bool __cdecl G120_Fn_004C6BF0(int a, int b, int c);
#pragma code_seg(".text$004C8420")
bool __cdecl G120_004C8420(int a, int b, bool flag, G120_O_004C8420 *o)
{
    if (flag) {
        G120_Y_004C8420 *y = o->Get()->QI(0x27812851);
        if (y)
            return G120_Fn_004C6BF0(a, b, *y->Get()->Get());
        return false;
    }
    return true;
}
#pragma code_seg()
