struct G222V_00446070 { float x, y, z; };
struct G222O_00446070 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void V8(G222V_00446070 *v);
};
struct G222_00446070 {
    char pad[0x4c];
    int n;
    void F(G222O_00446070 *o, int *px, int *pz);
};
#define G222FLR(dst, v) { float xs = (v) * 0.00390625f; float t = (xs - 0.5f) + 12582912.0f; int i = *(int *)&t + 0xb4c00000; if (xs == (float)(i + 1)) i = i + 1; dst = i; }
#pragma code_seg(".text$00446070")
void G222_00446070::F(G222O_00446070 *o, int *px, int *pz)
{
    G222V_00446070 v;
    o->V8(&v);
    G222FLR(*px, v.x);
    G222FLR(*pz, v.z);
    if (*px < 0) *px = 0; else if (*px >= n) *px = n - 1;
    if (*pz < 0) *pz = 0; else if (*pz >= n) *pz = n - 1;
}
#pragma code_seg()
