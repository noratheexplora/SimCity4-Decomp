//@@block 006C98C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3_006C98C0 { float x, y, z; };
struct Xf_006C98C0 { V4 V4 V1 V1 virtual void s10(V3_006C98C0 *, V3_006C98C0 *); };
struct Sub_006C98C0 { V1 V1 V1 virtual Xf_006C98C0 *s3(); };
struct Inner_006C98C0 { V4 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V4 V1 V1 virtual void s26(unsigned); V16 V16 V4 V1 virtual void vpadn1_0_006C98C0(); virtual void vpadn1_1_006C98C0(); virtual void vpadn1_2_006C98C0(); virtual void vpadn1_3_006C98C0(); virtual void vpadn1_4_006C98C0(); virtual void vpadn1_5_006C98C0(); virtual void vpadn1_6_006C98C0(); virtual void vpadn1_7_006C98C0(); virtual void vpadn1_8_006C98C0(); virtual unsigned *s73(); };
struct Prop_006C98C0 { V4 V1 virtual Inner_006C98C0 *s5(); };
struct Props_006C98C0 { V4 V4 V1 virtual Prop_006C98C0 *s9(unsigned); V1 V1 V1 virtual void s13(unsigned, int, int); };
struct B9_006C98C0 { V16 V4 V4 virtual int s24(); };
struct Occ_006C98C0 { V1 V1 V1 virtual Props_006C98C0 *s3(); V4  V1 virtual B9_006C98C0 *s9(); V4 V1 virtual void s15(V3_006C98C0 *); V16 V16 virtual Sub_006C98C0 *s48(); };
struct Msg_006C98C0 { V4 V1 V1 virtual Msg_006C98C0 *s6(); V4 V1 virtual void s12(int); virtual void s13(unsigned, unsigned, int); };
struct PMgr_006C98C0 { V16 V4 V4 V1 V1 virtual Msg_006C98C0 *s26(int, V3_006C98C0 *, int); };
struct Cfg_006C98C0 { char pad[0x10]; int m10; };
extern Cfg_006C98C0 *DAT_00b43dd8_006C98C0;
extern "C" char FUN_005f98c0_006C98C0(unsigned, int, int, int, int, Occ_006C98C0 *);
struct LD_006C98C0 {
    V16 V16 V4 V4 virtual void s40_006C98C0(Occ_006C98C0 *, V3_006C98C0 *, int *);
    char pad[0x2c];
    PMgr_006C98C0 *m30;
    char FUN_006c9780_006C98C0(Occ_006C98C0 *, unsigned);
    void F(Occ_006C98C0 *occ, int arg2, unsigned level);
};
#pragma code_seg(".text$006C98C0")
void LD_006C98C0::F(Occ_006C98C0 *occ, int arg2, unsigned level)
{
    Sub_006C98C0 *a = occ->s48();
    B9_006C98C0 *b = occ->s9();
    int c;
    if (b)
    {
        c = b->s24();
    }
    else
    {
        c = 0;
    }
    if (level == 6)
    {
        FUN_005f98c0_006C98C0(0x4c04de69, 1, 0, 0, 0, occ);
    }
    Props_006C98C0 *p = occ->s3();
    Prop_006C98C0 *q = p->s9(0xc999c45e);
    if (!q)
    {
        p->s13(0xc999c45e, 0, 0);
        q = p->s9(0xc999c45e);
    }
    Inner_006C98C0 *r = q->s5();
    unsigned cur = *r->s73();
    if (cur)
    {
        if (level >= cur)
        {
            return;
        }
        FUN_006c9780_006C98C0(occ, cur);
    }
    r->s26(level);
    V3_006C98C0 v14, v20, v2c;
    v14.y = ((a && b && c)
        ? (s40_006C98C0(occ, &v14, &c), occ->s48()->s3()->s10(&v2c, &v20), v20.y)
        : (occ->s15(&v14), v14.y)) + 3.0f;
    Msg_006C98C0 *m = m30->s26(arg2, &v14, DAT_00b43dd8_006C98C0->m10);
    m->s12(3);
    m->s6()->s13(0x48e95539, level, 0);
}
#pragma code_seg()
