struct V_72A110_0072A110 { float x, y, z; };
struct O_72A110_0072A110 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void V8(V_72A110_0072A110 *v);
};
#define FLR72(dst, v) { float xs = (v) * 0.0625f; float t = (xs - 0.5f) + 12582912.0f; int i = *(int *)&t + 0xb4c00000; if (xs == (float)(i + 1)) i = i + 1; dst = i; }
struct S_72A110_0072A110 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void V6(int a, int b, int c);
    void F(O_72A110_0072A110 *o);
};
#pragma code_seg(".text$0072A110")
void S_72A110_0072A110::F(O_72A110_0072A110 *o)
{
    V_72A110_0072A110 v;
    o->V8(&v);
    int ix, iz;
    FLR72(ix, v.x);
    FLR72(iz, v.z);
    V6(ix, iz, 0);
}
#pragma code_seg()

