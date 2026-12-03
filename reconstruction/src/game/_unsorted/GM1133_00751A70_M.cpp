//@@block 00751A70
struct Dt751 { char c; void d(); };
struct Ob2_751 { char p[0x3bc]; char f3bc; char p2[0x43c - 0x3bd]; char f43c; };
struct Ob1_751 { int p[3]; Ob2_751 *o2; };
struct Tex751 { int a, b, c; unsigned char d, e, f; float r, g, bl, w; int mode; };
extern Ob1_751 *DAT_00b43cc4;
extern char DAT_00b4bd8d;
extern void FUN_00750600(char);
struct Sel751 {
    char p[0x8c]; Dt751 a; char p2[0x13]; Dt751 b;
    void Add(int, int, Tex751 *);
    char F(int *p1, int *p2, unsigned char p3, unsigned char p4, unsigned p5, int p6, char p7);
};
#pragma code_seg(".text$00751A70")
char Sel751::F(int *p1, int *p2, unsigned char p3, unsigned char p4, unsigned p5, int p6, char p7) {
    if (p7) {
        a.d();
        b.d();
        char c = DAT_00b43cc4->o2->f43c;
        if (c != DAT_00b4bd8d) FUN_00750600(c);
    }
    Tex751 t;
    t.a = p2[0]; t.b = p2[1]; t.c = p2[2];
    t.d = p3; t.e = p4; t.f = (unsigned char)p5;
    t.r = (float)(p5 >> 24) * 0.003921569f;
    t.g = (float)((p5 >> 16) & 0xff) * 0.003921569f;
    t.bl = (float)((p5 >> 8) & 0xff) * 0.003921569f;
    t.w = 1.0f;
    if (p6 == 3 && DAT_00b43cc4->o2->f3bc) {
        t.mode = 1;
        t.w = 0.5f;
    } else {
        t.mode = p6;
    }
    Add(p1[0], p1[1], &t);
    return 1;
}
#pragma code_seg()










