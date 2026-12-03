#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##a) D4(n##b) D4(n##c) D4(n##d)
struct W_00605070 { virtual void F0(); virtual void F1(); virtual void F2(int a); virtual int F3(); D1(d4) virtual void F5(); virtual void F6(int a); };
struct Sub_00605070 { D4(a) D4(b) virtual void GetPt(float *p); };
struct T_00605070 { D4(a) D4(b) D4(c) D1(d) virtual float G(float x, float z); D16(e) virtual float H(float x, float z); };
extern T_00605070 *DAT_00b43cf4;
struct S_00605070 {
    int p0;
    Sub_00605070 s4;
    char pad[0x1d0 - 8];
    W_00605070 w;
    void F(int arg);
};
#pragma code_seg(".text$00605070")
void S_00605070::F(int arg)
{
    if (w.F3()) w.F1();
    w.F2(arg);
    if (arg) {
        w.F0();
        float pt[3];
        s4.GetPt(pt);
        T_00605070 *t = DAT_00b43cf4;
        if (t) {
            float a = t->H(pt[0], pt[2]);
            float b = t->G(pt[0], pt[2]);
            if (a - b > 12.0f) {
                w.F6(0);
                w.F5();
            }
        }
    }
}
#pragma code_seg()

