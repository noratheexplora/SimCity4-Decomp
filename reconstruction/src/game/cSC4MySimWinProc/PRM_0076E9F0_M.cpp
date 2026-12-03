//@@block 0076E9F0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Buf { V1 V1 virtual void Rel(); V1 virtual void f(int); };
struct AR { Buf* p; void FUN_00424e70(); };
struct Win {
    V4 V4 V1 V1 V1 virtual Win* g();
    V16 V4 V4 V1 virtual bool h(uint, uint, Buf**);
};
struct App { V1 V1 V1 virtual Win* f(); };
struct Reg { V4 V1 virtual void f(void*, uint); };
struct Fac { V4 V1 virtual void f(uint, uint, AR*); };
Fac* FUN_008793ec();
char FUN_009afcfe(Win*, uint, int, int);
char FUN_009afe37(Win*, uint, Win*);
int FUN_0068c180(void*, const char*, int, int, int, Buf*);
int FUN_00524970(int, const char*, void*, void*, int, void*, Buf*);
void FUN_0076e710();
void FUN_0076e760();
struct SLB {
    int a; int m4; char pad[0x28];
    void FUN_00602b70(int, uint, uint, int, int);
    void FUN_00602be0();
};
extern uint DAT_00ab5010[], DAT_00ab5024[], DAT_00ab5038[], DAT_00ab504c[];
extern Reg* DAT_00b43ccc;
struct MS {
    int pad[4]; App* m10; int pad2[14]; int m4c;
    void Init();
};
#pragma code_seg(".text$0076E9F0")
void MS::Init()
{
    Win* w0 = m10->f();
    Win* root = w0->g();
    m4c = 0;
    FUN_009afcfe(root, 0x698894d3, 0, 0);
    Win* w2 = m10->f()->g();
    FUN_009afcfe(w2, 0xca1f1d9c, 0, 0);
    FUN_009afcfe(w2, 0xea1f1e4d, 0, 0);
    FUN_009afcfe(w2, 0xaa1f1ec5, 0, 0);
    FUN_009afcfe(w2, 0xea1f1e5e, 0, 0);
    FUN_009afcfe(w2, 0x6a61e29f, 0, 0);
    FUN_009afcfe(w2, 0xabbaa2d3, 0, 0);
    int zero = 0;
    FUN_009afcfe(root, 0xea1f1e4e, zero, zero);
    FUN_009afe37(root, 0xca1f1d9c, w0);
    FUN_009afe37(root, 0xaa1f1ec5, w0);
    FUN_009afe37(root, 0xea1f1e5e, w0);
    FUN_009afe37(root, 0xea1f1e4d, w0);
    FUN_009afe37(root, 0xabbaa2d3, w0);
    FUN_009afe37(root, 0x6a61e29f, w0);
    FUN_009afe37(root, 0xea1f1e4e, w0);
    {
        SLB buf;
        AR ar;
        buf.FUN_00602b70(zero, 0x46a006b0, 0x13f1525c, 1, zero);
        int i = 0;
        do
        {
            FUN_009afcfe(root, DAT_00ab5010[i], zero, zero);
            FUN_009afcfe(root, DAT_00ab5024[i], zero, zero);
            FUN_009afcfe(root, DAT_00ab504c[i], zero, zero);
            FUN_009afcfe(root, DAT_00ab5038[i], 1, zero);
            ar.p = 0;
            if (root->h(i + 0x22220000, 0xc12cea13, &ar.p))
            {
                ar.p->f(buf.m4);
            }
            if (ar.p)
            {
                ar.p->Rel();
            }
            i++;
        }
        while (i < 5);
        Reg* r = DAT_00b43ccc;
        void* it = (char*)this + 4;
        r->f(it, 0xaa25827c);
        r->f(it, 0x8a09fa65);
        r->f(it, 0x8a09fa64);
        r->f(it, 0xca09fa6c);
        r->f(it, 0xac08746e);
        r->f(it, 0xac08746f);
        Fac* fa;
        ar.p = 0;
        fa = FUN_008793ec();
        if (fa)
        {
            fa->f(0xebe0e860, 0xe898ed03, &ar);
        }
        ar.FUN_00424e70();
        ar.p = 0;
        fa = FUN_008793ec();
        if (fa)
        {
            fa->f(0xebe0e860, 0xe898ed03, &ar);
        }
        FUN_0068c180(this, "mysims_ui", zero, zero, zero, ar.p);
        ar.FUN_00424e70();
        ar.p = 0;
        fa = FUN_008793ec();
        if (fa)
        {
            fa->f(0xebe0e860, 0xe898ed03, &ar);
        }
        FUN_00524970(zero, "pop_select_car_dialog", (void*)FUN_0076e710, this, 2, this, ar.p);
        ar.FUN_00424e70();
        ar.p = 0;
        fa = FUN_008793ec();
        if (fa)
        {
            fa->f(0xebe0e860, 0xe898ed03, &ar);
        }
        FUN_00524970(zero, "pop_select_pedestrian_dialog", (void*)FUN_0076e760, this, 2, this, ar.p);
        ar.FUN_00424e70();
        buf.FUN_00602be0();
    }
}
#pragma code_seg()
