//@@block 004BDB50
struct G173_R_004BDB50 { int a, b, c, d;
    __forceinline void Clamp(G173_R_004BDB50 *q, int w, int h) const {
        q->a = a; q->b = b; q->c = c + 1; q->d = d + 1;
        if (q->c > w) q->c = w;
        if (q->d > h) q->d = h;
    } };
struct G173_I_004BDB50 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int W();
    virtual int H();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual float Val(int p);
    virtual void t13();
    virtual void t14();
    virtual void t15();
    virtual void t16();
    virtual void t17();
    virtual void t18();
    virtual void t19();
    virtual void t20();
    virtual void t21();
    virtual void t22();
    virtual void t23();
    virtual void t24();
    virtual void t25();
    virtual void t26();
    virtual void t27();
    virtual void t28();
    virtual void t29();
    virtual void t30();
    virtual void t31();
    virtual void t32();
    virtual void t33();
    virtual void t34();
    virtual void t35();
    virtual void t36();
    virtual void t37();
    virtual void t38();
    virtual void t39();
    virtual void t40();
    virtual void t41();
    virtual void t42();
    virtual void t43();
    virtual void t44();
    virtual void t45();
    virtual void t46();
    virtual void t47();
    virtual void t48();
    virtual void Put(G173_R_004BDB50 *r, float f, int x, int y);
};
struct G173_004BDB50 {
    char pad0[0x28];
    G173_I_004BDB50 *i;
    char pad1[0x34 - 0x2c];
    int f34, f38;
    char pad2[0x44 - 0x3c];
    G173_R_004BDB50 r;
    void Do();
    static __forceinline void Clip(G173_R_004BDB50 *q, const G173_R_004BDB50 *p, int w, int h) {
        *q = *p;
        if (++q->c > w) q->c = w;
        if (++q->d > h) q->d = h;
    }
};
#pragma code_seg(".text$004BDB50")
void G173_004BDB50::Do()
{
    int w = i->W();
    int h = i->H();
    int idx = (w + 1) * f38 + f34;
    float f = i->Val(idx);
    G173_R_004BDB50 q;
    Clip(&q, &r, w, h);
    i->Put(&q, f, 1, 1);
}
#pragma code_seg()


