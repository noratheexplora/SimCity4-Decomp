//@@block 006AF540
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct __declspec(novtable) RefA { virtual void s0(); virtual void AddRef(); };
struct StrA { void* vt; char* b; char* e; char* c; int _pad_prm[1]; };
struct TC_00408480_1 { StrA* FUN_00408480(const char*); };
struct Mg { V16 V1 V1 V1 virtual void s19(void*, int, StrA*, int); };
struct Nt : RefA { virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(void*, uint); };
struct Ci : RefA { V64 V16 V4 V4 V1 virtual void vpadn0_0(); virtual void vpadn0_1(); virtual int s93(); virtual int s94(); };
struct __declspec(novtable) Sim : RefA {
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(uint);
    virtual void s7(); virtual void s8(); virtual void s9(int); virtual void s10(); virtual void s11();
    virtual int s12(); virtual int s13();
    V4 V4 V4 V1 virtual void s27(int);
};
struct SimM { void* vt; void* v4; char b8; char p9[3]; int xc; uint x10; int p14; int x18; char p1c[0x1c]; int x38; int x3c; int x40; };
struct Rc { int x0, y0, x1, y1;
    Rc() {}
    Rc(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; } };
struct RectA { char p[2]; char dirty; char p3; Rc r;
    void Set(int a, int b, int c, int d) { r = Rc(a, b, c, d); if (r.x1 < r.x0) r.x1 = r.x0; if (r.y1 < r.y0) r.y1 = r.y0; dirty = 1; } };
extern Mg* DAT_00b43d5c;
extern Nt* DAT_00b43ccc;
extern Ci* DAT_00b43cec;
extern RefA* DAT_00b43d90;
extern RefA* DAT_00b43dac;
extern RefA* DAT_00b43d94;
extern RefA* DAT_00b43d0c;
extern RefA* DAT_00b43d08;
extern char PTR_FUN_00a80810;
extern char DAT_00a898c0[];
extern char PTR_PTR_00a80784;
extern char PTR_FUN_00a878c0;
extern char PTR_FUN_00a878a4;
void FUN_0090cf63(void*);
void* FUN_005e55e0(uint);
struct SimAux { virtual void a0(); __forceinline SimAux() {} };
struct SimImpl : Sim, SimAux {
    char b8; int xc; uint x10; int p14; int x18; char p1c[0x1c]; int x38; int x3c; int x40;
    static void* operator new(uint n) { return FUN_005e55e0(n); }
    __forceinline SimImpl() : b8(0), xc(0), x10(0x49b9e602), x18(0), x38(0), x3c(0), x40(0) {}
    virtual void AddRef();
};
struct TS_006AF540 {
    char FUN_006af540();
    void FUN_006aeb50();
    char p0[4];
    char i4[8];
    char bc;
    char pd[0x30 - 0xd];
    RectA* r30;
    Ci* p34;
    int p38;
    int p3c;
    Nt* p40;
    RefA* p44;
    RefA* p48;
    RefA* p4c;
    RefA* p50;
    RefA* p54;
    Sim* p58;
    Sim* p5c;
    char p60[8];
    int p68;
    int p6c;
    char p70[0x8c - 0x70];
    int x8c;
    int x90;
    int x94;
};
#pragma code_seg(".text$006AF540")
char TS_006AF540::FUN_006af540()
{
    if (!bc)
    {
        bc = 1;
        FUN_006aeb50();
        Mg* mg = DAT_00b43d5c;
        void* me = i4;
        StrA tmp;
        mg->s19(me, 4, ((TC_00408480_1*)&tmp)->FUN_00408480(DAT_00a898c0), 2);
        tmp.vt = &PTR_FUN_00a80810;
        if (tmp.b)
        {
            FUN_0090cf63(tmp.b);
        }
        if (!p40)
        {
            p40 = DAT_00b43ccc;
            p40->AddRef();
            p40->s5(me, 0x99ef1142);
            p40->s5(me, 0x99ef1143);
            p40->s5(me, 0x99ef1145);
            p40->s5(me, 0x6716a4e5);
            p40->s5(me, 0xc2c09554);
            p40->s5(me, 0xe99b3d4d);
        }
        if (!p34)
        {
            p34 = DAT_00b43cec;
            p34->AddRef();
        }
        p38 = p34->s93();
        p3c = p34->s94();
        if (!p4c)
        {
            p4c = DAT_00b43d90;
            p4c->AddRef();
        }
        if (!p44)
        {
            p44 = DAT_00b43dac;
            p44->AddRef();
        }
        if (!p48)
        {
            p48 = DAT_00b43d94;
            p48->AddRef();
        }
        if (!p50)
        {
            p50 = DAT_00b43d0c;
            p50->AddRef();
        }
        if (!p54)
        {
            p54 = DAT_00b43d08;
            p54->AddRef();
        }
        if (!p58)
        {
            p58 = new SimImpl;
            p58->AddRef();
            p58->s3();
            p58->s9(x8c);
            p58->s6(0x49d5b953);
            p58->s27(0);
        }
        if (!p5c)
        {
            p5c = new SimImpl;
            p5c->AddRef();
            p5c->s3();
            p5c->s9(x8c);
            p5c->s6(0x49d5b964);
            p5c->s27(0);
        }
        x94 = p58->s12() * (p58->s13()) / x90;
        int w = p58->s13() - 1;
        int h = p58->s12() - 1;
        r30->Set(0, 0, h, w);
        p68 = 0;
        p6c = 0;
    }
    return 1;
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
