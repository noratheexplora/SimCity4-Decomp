//@@block 004902E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct KeyT { unsigned a; unsigned b; unsigned c; };
struct Xf { char a; char b; float m[9]; float v[3]; float w; };
struct Model { V1 virtual void s1(); virtual void s2(); V1 virtual void s4(struct Occ*); V4 V1 virtual void s10(Xf*); V1 V1 virtual int s13(); virtual void s14(int); };
struct AnimM { virtual Model* s0(); V4 V1 V1 V1 virtual void s8(int,int); V4 V1 virtual void s14(float); V1 virtual void s16(int); };
struct Props { V1 V1 V1 virtual char s3(unsigned); };
struct Holder { V1 virtual void s1(); virtual void s2(); V1 V1 virtual void s5(Model*); };
struct Occ { V4 V1 V1 virtual Props* s6(); V4 V4 V4 V1 virtual Holder* s20x(); V4 V4 V1 V1 V1 virtual char s32(int); };
struct Res { V1 V1 virtual void s2(); V1 V1 virtual void s5(int,Model**); V1 virtual void s7(float*); };
struct Rm { V1 V1 V1 virtual char s3(KeyT*,unsigned,Res**,int,int); };
struct M18 { char p[0x154]; float f154; };
struct C24 { char p[0x184]; float f184; };
struct Cc4 { char p[0x24]; C24* m24; };
extern Cc4* DAT_00b43cc4;
unsigned FUN_00496950(Occ*);
char FUN_007fede0(KeyT*,AnimM**);
char FUN_005fd3c0(Props*,unsigned,char*);
float* FUN_00466660(float*,float*);
struct Maker {
    char p0[0x10];
    Rm* m10;
    char p14[4];
    M18* m18;
    char p1c[0xc1-0x1c];
    char mc1;
    char pc2[0x10c-0xc2];
    int m10c;
    int m110;
    Model* FUN_0048f920(Occ*,int,int,int,char);
    void FUN_0048fa40(Props*,char,int,int,int,Xf*);
    Model* FUN_004902e0(Occ* occ, KeyT* pk, int a3, int a4, char a5, int a6, int a7);
};
#pragma code_seg(".text$004902E0")
Model* Maker::FUN_004902e0(Occ* occ, KeyT* pk, int a3, int a4, char a5, int a6, int a7)
{
    Model* inst = 0;
    unsigned cls = FUN_00496950(occ);
    Props* props = occ->s6();
    Res* res = 0;
    KeyT k;
    k.a = pk->a;
    k.b = pk->b;
    k.c = pk->c;
    if (cls)
    {
        if (cls != 0xea123be1)
        {
            if (cls != 0xaa123bf9)
                goto noanim;
            a5 = 1;
        }
        AnimM* am;
        if (FUN_007fede0(&k, &am))
        {
            inst = am->s0();
            am->s8(m10c, m110);
            am->s14(0.01f);
            if (props->s3(0x6a9edd07))
            {
                char c;
                FUN_005fd3c0(props, 0x6a9edd07, &c);
                am->s16((unsigned char)c);
            }
        }
        if (inst)
            goto have;
        k.a = 0x5ad0e817;
        k.b = 0xbadb57f1;
        goto lookup;
    }
noanim:
    if (inst)
        goto have;
lookup:
    if (!m10->s3(&k, 0x9ad0e7e3, &res, 0, 0) && (k.a != 0x5ad0e817 || k.b != 0xbadb57f1))
    {
        k.a = 0x5ad0e817;
        k.b = 0xbadb57f1;
        m10->s3(&k, 0x9ad0e7e3, &res, 0, 0);
    }
    if (res)
    {
        float box[6];
        box[0] = 1.0f;
        box[1] = 1.0f;
        box[2] = 1.0f;
        box[3] = 0.0f;
        box[4] = 0.0f;
        box[5] = 0.0f;
        res->s7(box);
        float d[3];
        d[0] = box[3] - box[0];
        d[1] = box[4] - box[1];
        d[2] = box[5] - box[2];
        if (m18->f154 * *FUN_00466660(d, box) < DAT_00b43cc4->m24->f184)
        {
            res->s2();
            return 0;
        }
        res->s5(0, &inst);
    }
    if (!inst)
    {
        if (!mc1 || props->s3(0x6a871b82))
            inst = FUN_0048f920(occ, m10c, m110, a4, a5);
        if (!inst)
            goto out;
    }
have:
    {
        Xf xf;
        xf.m[0] = 1.0f;
        xf.m[3] = 0.0f;
        xf.m[6] = 0.0f;
        xf.m[1] = 0.0f;
        xf.m[4] = 1.0f;
        xf.m[7] = 0.0f;
        xf.m[2] = 0.0f;
        xf.m[5] = 0.0f;
        xf.m[8] = 1.0f;
        xf.w = 1.0f;
        xf.v[0] = 0.0f;
        xf.v[1] = 0.0f;
        xf.v[2] = 0.0f;
        xf.b = 0;
        xf.a = 0;
        FUN_0048fa40(props, a5, a4, a6, a7, &xf);
        inst->s10(&xf);
    }
    if (occ->s32(0x10))
        inst->s14(inst->s13() & 1);
    inst->s4(occ);
    {
        Holder* h = occ->s20x();
        if (h)
            h->s1();
        h->s5(inst);
        inst->s2();
        h->s2();
    }
out:
    if (res)
        res->s2();
    return inst;
}
#pragma code_seg()























