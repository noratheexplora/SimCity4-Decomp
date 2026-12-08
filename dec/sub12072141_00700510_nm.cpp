//@@block 00700510
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void* FUN_009eeb70(void*, const void*, unsigned);
template <class P> __forceinline P pc(P f, P l, P d)
{
    if (f == l) return d;
    int n = (char *)l - (char *)f;
    return (P)((char *)FUN_009eeb70(d, f, n) + n);
}
extern "C" void* PTR_PTR_00a81174[];
extern "C" void* PTR_PTR_00a80784[];
extern "C" void* PTR_FUN_00ab2c10[];
extern "C" void* PTR_FUN_00ab2bfc[];
extern "C" void* PTR_FUN_00ab2be4[];
#define I(o) (*(int*)((char*)this + (o)))
#define B(o) (*((char*)this + (o)))
struct LNd { LNd* next; LNd* prev; };
struct Curve { void FUN_007d0410(); };
#define CURVE(o) ((Curve*)((char*)this + (o)))->FUN_007d0410()
struct Rnd { void FUN_00913a5c(int); };
extern "C" LNd* __stdcall FUN_00413dd0(int, int);
struct VI {
    int* b; int* e; int* c;
    unsigned FUN_004fba20(int*, unsigned, int*);
    void FUN_00700490(unsigned);
    __forceinline void resize(unsigned n) {
        unsigned s = e - b;
        int val = 0;
        if (s > n) {
            e = pc(e, e, b + n);
        } else {
            FUN_004fba20(e, n - s, &val);
        }
    }
};
struct V3 { int a, b, c; __forceinline void init() { int z = 0; a = z; b = z; c = z; } };
struct LLI { LNd* node; __forceinline void init() { node = 0; LNd* n = FUN_00413dd0(1, 0); n->next = n; n->prev = n; node = n; } };
#define VI_(o) (*( int*)&I(o))
struct Sim {
    void* vt;
    Sim* Ctor();
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00700510")
Sim* Sim::Ctor()
{
    I(4) = (int)PTR_PTR_00a81174;
    I(8) = (int)PTR_PTR_00a80784;
    {
        void* c_138 = *(void* *)&PTR_FUN_00ab2c10;
        I(0) = (int)c_138;
    }
    I(4) = (int)PTR_FUN_00ab2bfc;
    I(8) = (int)PTR_FUN_00ab2be4;
    B(0xc) = 0;
    B(0xd) = 0;
    I(0x10) = 0;
    I(0x14) = 0;
    I(0x18) = 0;
    I(0x1c) = 0;
    I(0x20) = 0;
    I(0x24) = 0;
    I(0x28) = 0;
    I(0x2c) = 0;
    I(0x30) = 0;
    I(0x34) = 1;
    I(0x38) = 0;
    I(0x3c) = 0;
    I(0x40) = 0;
    I(0x54) = 0;
    I(0x44) = 4;
    I(0x58) = 0;
    I(0x5c) = 0;
    I(0x60) = 0;
    I(0x64) = 0;
    I(0x68) = 0;
    I(0x6c) = 0;
    {
        VI* v1 = (VI*)&I(0x58);
        {
            VI* v2 = (VI*)&I(0x64);
            I(0x78) = 4;
            I(0x70) = 0;
            I(0x74) = 0;
            {
                ((V3*)&I(0x94))->init();
            }
            B(0xa0) = 1;
            I(0xa4) = 0;
            I(0xa8) = 0;
            I(0xac) = 0;
            I(0xb0) = 0;
            ((Rnd*)&I(0xb8))->FUN_00913a5c(-1);
            I(0xd0) = 0;
            I(0xd4) = 0;
            I(0xd8) = 0;
            I(0xdc) = 0;
            I(0xe4) = 0;
            CURVE(0xe8);
            CURVE(0xf8);
            CURVE(0x108);
            I(0x120) = 0;
            I(0x124) = 0;
            I(0x128) = 0;
            I(0x134) = 0;
            I(0x138) = 0;
            I(0x13c) = 0;
            I(0x144) = 0;
            CURVE(0x148);
            CURVE(0x158);
            CURVE(0x168);
            I(0x180) = 0;
            I(0x184) = 0;
            I(0x188) = 0;
            I(0x194) = 0;
            {
                LNd* n = (LNd*)FUN_0090cf54(0x3c);
                n->next = n;
                ((n->prev)) = n;
                I(0x194) = (int)n;
                LNd* c_161 = *(LNd* *)&n->next;
                I(0x198) = 0;
                n = (LNd*)FUN_0090cf54(0x3c);
                n->next = n;
                (n->prev) = n;
                I(0x198) = (int)n;
            }
            ((LLI*)&I(0x19c))->init();
            ((LLI*)&I(0x1a0))->init();
            ((LLI*)&I(0x1a4))->init();
            I(0x1a8) = 0;
            I(0x1ac) = 0;
            I(0x1b0) = 0;
            I(0x1b4) = 0;
            I(0x1b8) = 0;
            I(0x1bc) = 0;
            ((LLI*)&I(0x1c0))->init();
            {
                Curve* p = (Curve*)&I(0x264);
                {
                    long cnt = 9;
                    do
                    {
                        p->FUN_007d0410();
                        p = (Curve*)((char*)p + 0x10);
                        cnt--;
                    }
                    while (0 == !cnt);
                }
            }
            I(0x2fc) = 0;
            I(0x300) = 0;
            I(0x304) = 0;
            I(0x308) = 0;
            I(0x30c) = 0;
            I(0x310) = 0;
            I(0x324) = 0;
            I(0x334) = 1;
            I(0x338) = 0x80000000;
            I(0x33c) = 0x80000000;
            I(0x340) = 0x7fffffff;
            I(0x344) = 0x7fffffff;
            I(0x32c) = 0;
            I(0x330) = 0;
            B(0x328) = 0;
            if (!(VI_(0x338) <= 0 && VI_(0x33c) <= 0 && VI_(0x340) >= 0 && VI_(0x344) >= 0))
            {
                B(0x328) = 2;
            }
            I(0x348) = 0;
            I(0x34c) = 0;
            I(0x360) = 0;
            I(0x364) = 0;
            CURVE(0x390);
            CURVE(0x3a0);
            CURVE(0x3b0);
            B(0x3c0) = 0;
            I(0x3c4) = 0;
            B(0x3c8) = 0;
            B(0x3c9) = 0;
            I(0x48) = 0;
            I(0x4c) = 0;
            I(0x50) = 0;
            I(0x7c) = 0;
            I(0x80) = 0;
            I(0x84) = 0;
            I(0x88) = 0;
            I(0x8c) = 0;
            I(0x90) = 0;
            {
                VI* c_101 = v1;
                c_101->resize(7);
            }
            ((VI*)&I(0x1a8))->FUN_00700490(7);
            *W_addr(v1->b[0]) = 0;
            v1->b[1] = 0;
            v1->b[2] = 0;
            v1->b[3] = 0;
            v1->b[4] = 0;
            v1->b[5] = 0;
            {
                int* c_77 = v1->b;
                c_77[6] = 0;
            }
            v2->resize(3);
            ((VI*)&I(0x1b4))->FUN_00700490(3);
            v2->b[0] = 0;
            v2->b[1] = 0;
            *W_addr(v2->b[2]) = 0;
        }
    }
    I(0x32c) = 0;
    I(0x330) = 0;
    B(0x328) = 0;
    if (0 < VI_(0x338) || VI_(0x33c) > 0 || VI_(0x340) < 0 || VI_(0x344) < 0)
    {
        B(0x328) = 2;
    }
    return this;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00700510
// cleaner: volatile removed (automatic)
