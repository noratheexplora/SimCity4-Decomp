//@@block 00653DC0
struct V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
 virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void f8(float *p);
 void F(float *p, float *q); };
#define G(a, y) \
    if (F[(a)/4] < p[0]) p[0] = F[(a)/4]; \
    if (F[(a)/4+1] < p[1]) p[1] = F[(a)/4+1]; \
    if (F[(a)/4+2] < p[2]) p[2] = F[(a)/4+2]; \
    if (F[(a)/4] > q[0]) q[0] = F[(a)/4]; \
    if (F[(y)/4] > q[1]) q[1] = F[(y)/4]; \
    if (F[(a)/4+2] > q[2]) q[2] = F[(a)/4+2];
#pragma code_seg(".text$00653DC0")
void V::F(float *p, float *q) {
    f8(p);
    f8(q);
    float *F = (float *)this;
    G(0x1d0, 0x160)
    G(0x1e8, 0x164)
    G(0x200, 0x168)
    G(0x218, 0x16c)
}
#pragma code_seg()






