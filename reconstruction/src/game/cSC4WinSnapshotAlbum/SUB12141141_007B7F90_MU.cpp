//@@block 007B7F90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
extern int DAT_00a80810_007B7F90;
extern char* DAT_00b0dbdc_007B7F90;
void *RZSTLAlloc(unsigned);
void RZSTLFree(void *);
void FUN_009eeb70_007B7F90(char* d, char* s, unsigned n);
char FUN_00910928_007B7F90(char* s, unsigned n, int f);
struct Std_007B7F90 {
    char* b; char* e; char* c;
    void FUN_00407fa0(const char* a, const char* z, void* d);
    void FUN_00408a70(char* a, char* z, void* d);
    void FUN_00417a70(char c);
    unsigned char FUN_004081d0(char* a, char* z, void* d);
    void FUN_004425c0(unsigned pos, unsigned n);
};
struct RZS_007B7F90 {
    void* vt; Std_007B7F90 s; int x;
    __forceinline void init() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char *)RZSTLAlloc(8);
        s.b = p; s.e = p; s.c = p + 8;
        *p = 0;
        vt = &DAT_00a80810_007B7F90;
        x = 0;
    }
    __forceinline void kill() {
        char* p = s.b;
        vt = &DAT_00a80810_007B7F90;
        if (p) RZSTLFree(p);
    }
};
struct VZ_007B7F90 { V4 V4 V4 V1 virtual void f34(int v); };
void FUN_005f9bf0_007B7F90(RZS_007B7F90* a, RZS_007B7F90* b);
void FUN_005f8970_007B7F90(RZS_007B7F90* a, RZS_007B7F90* b, int c);
char FUN_0091917d_007B7F90(RZS_007B7F90* a, RZS_007B7F90* b, int c);
char FUN_0091a686_007B7F90(RZS_007B7F90* a, RZS_007B7F90* b, RZS_007B7F90* c);
struct Date_007B7F90 {
    int a, b;
    void FUN_00913177();
    int FUN_00912964();
    void FUN_009128bf();
};
struct B3_007B7F90 { V1 V1 V1 virtual int fc(); };
struct B2_007B7F90 { V4 V4 virtual B3_007B7F90* f20(); };
struct B1_007B7F90 { V16 V16 V1 V1 virtual B2_007B7F90* f88(); };
struct Src_007B7F90 { V4 V4 V4 virtual void f30(RZS_007B7F90* s); };
struct Tm_007B7F90 {
    V4 V4 V4 V1 virtual int f34();
    V1 virtual int f3c();
    V1   V1 V1 V4 virtual int f5c();
};
struct Clock_007B7F90 { V4 V1 virtual void f14(Date_007B7F90* d); V1 virtual Tm_007B7F90* f1c(); };
struct Sink_007B7F90 { V4 V4 V1 V1 virtual void f28(int a, int b, int n, RZS_007B7F90* s, int k); };
struct LM_007B7F90 { V16 V16 V4 V1 V1 virtual Sink_007B7F90* f98(int a); };
LM_007B7F90* FUN_00913d7a_007B7F90();
extern Src_007B7F90* DAT_00b43cec_007B7F90;
extern B1_007B7F90* DAT_00b43c94_007B7F90;
extern Clock_007B7F90* DAT_00b43d5c_007B7F90;
struct G_007B7F90 { char FUN_007b7f90(RZS_007B7F90* a, RZS_007B7F90* w); };
#pragma code_seg(".text$007B7F90")
char G_007B7F90::FUN_007b7f90(RZS_007B7F90* a, RZS_007B7F90* w)
{
    RZS_007B7F90 s0;
    RZS_007B7F90 s1;
    RZS_007B7F90 s2;
    RZS_007B7F90 s3;
    struct { Date_007B7F90 d14, d1c; } dd;
    s0.init();
    s1.init();
    s2.init();
    const char* src = DAT_00b0dbdc_007B7F90;
    s3.s.b = 0;
    s3.s.e = 0;
    s3.s.c = 0;
    s3.s.FUN_00407fa0(src, src + strlen(src), &w);
    s3.vt = &DAT_00a80810_007B7F90;
    s3.x = 0;
    if (DAT_00b43cec_007B7F90)
    {
        DAT_00b43cec_007B7F90->f30(&s0);
    }
    else
    {
        ((VZ_007B7F90*)&s0)->f34(DAT_00b43c94_007B7F90->f88()->f20()->fc());
    }
    if ((unsigned)(s0.s.e - s0.s.b) > 0x20)
    {
        char* first = s0.s.b + 0x20;
        char* last = s0.s.e;
        if (first != last)
        {
            FUN_009eeb70_007B7F90(first, last, 1);
            s0.s.e += first - last;
        }
        while (s0.s.b != s0.s.e)
        {
            if (FUN_00910928_007B7F90(s0.s.b, s0.s.e - s0.s.b, -2))
            {
                break;
            }
            s0.s.FUN_004425c0(s0.s.e - s0.s.b - 1, 1);
        }
    }
    FUN_005f9bf0_007B7F90(&s0, &s1);
    FUN_005f8970_007B7F90(&s1, &s1, 0x30);
    Clock_007B7F90* clk = DAT_00b43d5c_007B7F90;
    if (clk)
    {
        Sink_007B7F90* sink = FUN_00913d7a_007B7F90()->f98(0);
        if (sink)
        {
            Tm_007B7F90* tm = clk->f1c();
            dd.d14.FUN_00913177();
            clk->f14(&dd.d1c);
            int n = tm->f34();
            n -= dd.d1c.FUN_00912964();
            if (n > 10000)
            {
                n += -10000 - ((unsigned)(n - 10001) / 10000) * 10000;
            }
            sink->f28(tm->f5c(), tm->f3c(), n, &s2, 4);
            dd.d14.FUN_009128bf();
        }
    }
    Std_007B7F90* ws = &w->s;
    RZS_007B7F90* c_150 = *(RZS_007B7F90* *)&w;
    if (!(&s1.s == ws))
    {
        ws->FUN_00408a70(s1.s.b, s1.s.e, &w);
    }
    ws->FUN_00417a70('-');
    ws->FUN_004081d0(s2.s.b, s2.s.e, &w);
    FUN_0091917d_007B7F90(c_150, c_150, 0);
    if (FUN_0091a686_007B7F90(a, c_150, &s3))
    {
        ws->FUN_004425c0(0, a->s.e - a->s.b);
        s3.kill();
        s2.kill();
        s1.kill();
        s0.kill();
        return 1;
    }
    s3.kill();
    s2.kill();
    s1.kill();
    s0.kill();
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
