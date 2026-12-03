//@@block 005F9560
struct R5F9560_005F9560 { virtual void a0_005F9560(); virtual void a1_005F9560(); virtual void Release(); };
struct P5F9560_005F9560 { virtual void a0_005F9560(); virtual void a1_005F9560(); virtual void Release(); virtual R5F9560_005F9560 *Snap(int a, int b, int c, int d, int e); };
struct Q5F9560_005F9560 { virtual bool QI(unsigned id, P5F9560_005F9560 **out); };
struct X5F9560_005F9560 {
    virtual void a0_005F9560(); virtual void a1_005F9560(); virtual void a2(); virtual void a3_005F9560(); virtual void a4_005F9560(); virtual void a5_005F9560(); virtual void a6_005F9560(); virtual void a7_005F9560();
    virtual bool Do(int a, R5F9560_005F9560 *r, int n);
};
extern Q5F9560_005F9560 *DAT_00b43ca4_005F9560;
extern X5F9560_005F9560 *DAT_00b43cd0_005F9560;
#pragma code_seg(".text$005F9560")
bool __cdecl F5F9560_005F9560(int a1_005F9560, int a2, int a3_005F9560, int a4_005F9560, int a5_005F9560)
{
    bool r = false;
    if (DAT_00b43ca4_005F9560) {
        P5F9560_005F9560 *p;
        if (DAT_00b43ca4_005F9560->QI(0xe69bfe2a, &p)) {
            R5F9560_005F9560 *q = p->Snap(a2, a3_005F9560, a4_005F9560, a5_005F9560, 0);
            p->Release();
            if (q) {
                if (DAT_00b43cd0_005F9560) r = DAT_00b43cd0_005F9560->Do(a1_005F9560, q, 100);
                q->Release();
            }
        }
    }
    return r;
}
#pragma code_seg()




