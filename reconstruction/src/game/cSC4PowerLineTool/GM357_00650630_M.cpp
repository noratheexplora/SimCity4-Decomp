#define FLD(t, o) (*(t *)((char *)this + (o)))
struct Rec_00650630 { virtual void s0(); virtual void s1(); virtual void Release(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void *Val(); };
struct Svc_00650630 { virtual void s0(); virtual void s1(); virtual void s2(); virtual bool Get(void *id, unsigned k, Rec_00650630 **out, int x, int y); };
extern Svc_00650630 *DAT_00b43ca8;
extern char DAT_00b467a8;
void FUN_00626990();
void FUN_0064f880();
void FUN_005fd480(void *, unsigned, int *);
void FUN_005fd4f0(void *, unsigned, float *);
struct Cb1_00650630 { void F_006502f0(int, int); };
struct Cb2_00650630 { void F_00650360(int, int); };
struct G_00650630 { void Sub_006269c0(); bool Init(); };
#pragma code_seg(".text$00650630")
bool G_00650630::Init()
{
    if (!FLD(char, 0x368)) {
        if (!DAT_00b467a8) {
            DAT_00b467a8 = 1;
            FUN_00626990();
            FUN_0064f880();
        }
        FLD(char, 0x368) = 1;
        Sub_006269c0();
        Svc_00650630 *svc = DAT_00b43ca8;
        unsigned id[3];
        Rec_00650630 *r;
        id[0] = 0x6534284a; id[1] = 0xe7e2c2db; id[2] = 0xc911e35b;
        FLD(int, 0x3a4) = 0x14;
        FLD(float, 0x3a8) = 7.0f;
        if (svc->Get(id, 0xa52160f5, &r, 0, 0)) {
            void *v = r->Val();
            FUN_005fd480(v, 0x98b25c8, &FLD(int, 0x3a4));
            FUN_005fd4f0(v, 0x98b27d0, &FLD(float, 0x3a8));
            FUN_005fd480(v, 0x4a5f5953, &FLD(int, 0x3ac));
            FUN_005fd4f0(v, 0xa5f596b, &FLD(float, 0x3b0));
            r->Release();
        }
        ((Cb1_00650630 *)((char *)this + 0x36c))->F_006502f0(FLD(int, 0x36c), FLD(int, 0x370));
        ((Cb2_00650630 *)((char *)this + 0x378))->F_00650360(FLD(int, 0x378), FLD(int, 0x37c));
    }
    return true;
}
#pragma code_seg()

