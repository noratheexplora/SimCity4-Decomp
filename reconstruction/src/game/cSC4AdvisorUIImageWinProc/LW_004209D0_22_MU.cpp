//@@block 004209D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD_004209D0(T,p,o) (*(T*)((char*)(p)+(o)))
#define GV_004209D0(T,a) (*(T*)(a))
struct DC_004209D0 { char pad[0x3c]; void *cam; void FUN_007d5230(); void FUN_007d3d80(void *); void FUN_007d4480(int); };
struct Cam_004209D0 { void FUN_007ff150(float, float); };
struct IG_004209D0 { V8 V1 V1 virtual DC_004209D0 *s10(); V16 V16 V8 V4 V1 V1 V1 virtual void s58(); virtual void s59(); };
struct IR_004209D0 { V8 V1 V1 V1 virtual void s11(int); V1 virtual void s13(double); V1 V1 V1 virtual void s17(int); V16 V16 V16 V8 virtual void s74(int, int, int, int); virtual void s75(); };
struct IVB_004209D0 { V8 V4 virtual void s12(DC_004209D0 *, int); };
struct W { V8 V1 V1 virtual void s10(float, float, int, float); void DoPaint();
    int Wd_004209D0() { return FLD_004209D0(int, this, 0x34) - FLD_004209D0(int, this, 0x2c); } };
#pragma code_seg(".text$004209D0")
void W::DoPaint()
{
    s10((float)-((FLD_004209D0(int, this, 0x34) - FLD_004209D0(int, this, 0x2c)) / 2), (float)-FLD_004209D0(int, this, 0xf0), 0,
        (double)(FLD_004209D0(int, this, 0x38) - FLD_004209D0(int, this, 0x30)) * 0.85);
    IG_004209D0 *g = GV_004209D0(IG_004209D0 *, 0xb43dd0);
    if (FLD_004209D0(int, this, 0x40) && FLD_004209D0(int, this, 0x24) && g)
    {
        IR_004209D0 *r = GV_004209D0(IR_004209D0 *, 0xb43ca4);
        DC_004209D0 *dc = g->s10();
        void *cam = dc->cam;
        g->s58();
        r->s74(FLD_004209D0(int, this, 0x2c), FLD_004209D0(unsigned short, this, 0x3e) - FLD_004209D0(int, this, 0x38),
               (FLD_004209D0(int, this, 0x34) - FLD_004209D0(int, this, 0x2c)) - FLD_004209D0(unsigned, this, 0xf0), FLD_004209D0(int, this, 0x38) - FLD_004209D0(int, this, 0x30));
        FLD_004209D0(Cam_004209D0 *, this, 0x40)->FUN_007ff150((float)(int)((FLD_004209D0(int, this, 0x34) - FLD_004209D0(int, this, 0x2c)) - FLD_004209D0(unsigned, this, 0xf0)),
                                             (float)(FLD_004209D0(int, this, 0x38) - FLD_004209D0(int, this, 0x30)));
        r->s17(1);
        r->s13(1.0);
        r->s11(0x1000);
        dc->FUN_007d5230();
        dc->FUN_007d3d80(FLD_004209D0(void *, this, 0x40));
        dc->FUN_007d4480(0);
        char *o = FLD_004209D0(char *, this, 0x24);
        IVB_004209D0 *vb = (IVB_004209D0 *)(o + FLD_004209D0(int *, o, 4)[1] + 4);
        vb->s12(dc, 0);
        dc->FUN_007d3d80(cam);
        r->s75();
        g->s59();
    }
}
#pragma code_seg()
