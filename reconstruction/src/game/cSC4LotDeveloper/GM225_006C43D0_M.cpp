struct G225A_006C43D0 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void Place(int a,int b,int c,int d,int e,int f,float g,int h,int i,int j);
};
struct G225B_006C43D0 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual bool Blocked(int x,int y);
};
struct G225R_006C43D0 { int x0, y0, x1, y1; };
struct G225_006C43D0 {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual float H(int x, int y, int one);
    virtual void V16(); virtual void V17();
    virtual float Def(G225R_006C43D0* r, int one);
    char pad[0x20 - 4];
    G225A_006C43D0* o20;
    char pad2[0x3c - 0x24];
    G225B_006C43D0* o3c;
    char pad3[0xe4 - 0x40];
    float fe4;
    int Run(G225R_006C43D0* r, float base, char chk, char force, int arg);
};
#pragma code_seg(".text$006C43D0")
int G225_006C43D0::Run(G225R_006C43D0* r, float base, char chk, char force, int arg)
{
    int n = 0;
    if (base < 0.0f) base = Def(r, 1);
    for (int x = r->x0 + 1; x <= r->x1; x++) {
        for (int y = r->y0 + 1; y <= r->y1; y++) {
            if (!chk || !o3c->Blocked(x, y)) {
                float h = H(x, y, 1);
                float d = h - base;
                if (force || d > fe4) {
                    o20->Place(1, 1, x, y, x, y, base, arg, 5, 0);
                    n++;
                }
            }
        }
    }
    return n;
}
#pragma code_seg()
