#define D1_00648D10(n) virtual void n();
#define D2_00648D10(n) D1_00648D10(n##0) D1_00648D10(n##1)
#define D4_00648D10(n) D2_00648D10(n##0) D2_00648D10(n##1)
#define D8_00648D10(n) D4_00648D10(n##0) D4_00648D10(n##1)
#define D16_00648D10(n) D8_00648D10(n##0) D8_00648D10(n##1)
#define D32(n) D16_00648D10(n##0) D16_00648D10(n##1)
struct Obj_00648D10 {
    D1_00648D10(a) virtual void v1(); virtual void v2(); virtual void v3(void *);
    D4_00648D10(b) D2_00648D10(c)
    virtual void v10(int);
    D16_00648D10(d) D8_00648D10(e) D2_00648D10(f)
    virtual void v37(int, int);
    D16_00648D10(g) D8_00648D10(h) D2_00648D10(i)
    virtual void v64(int, int);
    D16_00648D10(j) D8_00648D10(k) D4_00648D10(l) D2_00648D10(m)
    virtual void v95(float *);
    D1_00648D10(n)
    virtual void v97(int, unsigned char, int);
};
struct Svc_00648D10 { D4_00648D10(a) D2_00648D10(b) virtual float v6(); D4_00648D10(c) D1_00648D10(d) virtual float v12(int); };
struct P { unsigned a, b; int f8; Obj_00648D10 *c; int pad0[0x58 / 4 - 4]; int i58, i5c, i60, i64; int pad1[(0xa8 - 0x68) / 4]; int a8[4]; };
struct R_00648D10 { float f[12]; };
void *__cdecl FUN_006487d0_00648D10(unsigned);
#pragma code_seg(".text$00648D10")
struct X;
struct Y { Obj_00648D10 *FUN_006488f0(int); };
struct S00648D10_00648D10 {
    char p0[0x44];
    Svc_00648D10 *f44;
    char p1[0x32c - 0x48];
    int f32c;
    char p2[0x35c - 0x330];
    int f35c;
    char p3[0x370 - 0x360];
    int f370;
    unsigned char f374;
    char p4[3];
    int f378;
    void F(P *p, Obj_00648D10 **out, R_00648D10 *r, int unused);
};
void S00648D10_00648D10::F(P *p, Obj_00648D10 **out, R_00648D10 *r, int unused) {
    float sc = f44->v6();
    r->f[0] = (float)p->a * sc;
    r->f[2] = (float)p->b * sc;
    ((int *)r)[1] = p->i58;
    ((int *)r)[3] = ((int *)r)[0];
    r->f[5] = sc + r->f[2];
    ((int *)r)[4] = p->i5c;
    r->f[6] = sc + r->f[0];
    r->f[8] = r->f[5];
    ((int *)r)[7] = p->i60;
    r->f[9] = r->f[6];
    ((int *)r)[11] = ((int *)r)[2];
    ((int *)r)[10] = p->i64;
    void *x = FUN_006487d0_00648D10(0x280);
    Obj_00648D10 *o = x ? ((Y *)x)->FUN_006488f0(1) : 0;
    o->v1();
    Obj_00648D10 *old = p->c;
    if (o != old) {
        o->v1();
        p->c = o;
        if (old) old->v2();
    }
    o->v10(p->f8);
    o->v3(r);
    o->v97(f370, f374, f378);
    float tmp[4];
    int i;
    int *src;
    for (i = 0, src = p->a8; i < 4; i++, src++) {
        int v = *src;
        tmp[i] = f44->v12(v);
    }
    o->v95(tmp);
    o->v37(f35c, ((int *)p)[f35c + 6]);
    o->v64(f32c, 0);
    *out = o;
}
#pragma code_seg()

