//@@block 0072A8F0
#include <vector>
struct Obj72_0072A8F0 {
    virtual void v00_0072A8F0(); virtual void v04_0072A8F0(); virtual void v08_0072A8F0(); virtual void v0c_0072A8F0();
    virtual void v10_0072A8F0(); virtual void v14_0072A8F0(); virtual void v18_0072A8F0(); virtual void v1c_0072A8F0();
    virtual void v20_0072A8F0(); virtual void v24_0072A8F0(); virtual void v28_0072A8F0(); virtual void v2c_0072A8F0();
    virtual unsigned char v30(); virtual void v34_0072A8F0(); virtual void v38(); virtual void v3c_0072A8F0();
    virtual void v40();
};
struct Cb72_0072A8F0 {
    virtual void v00_0072A8F0(); virtual void v04_0072A8F0(); virtual void v08_0072A8F0(); virtual void v0c_0072A8F0();
    virtual void v10_0072A8F0(); virtual void v14_0072A8F0(); virtual void v18_0072A8F0(); virtual void v1c_0072A8F0();
    virtual void v20_0072A8F0(); virtual void v24_0072A8F0(); virtual void v28_0072A8F0(); virtual void v2c_0072A8F0();
    virtual void v30(); virtual void v34_0072A8F0(); virtual void v38(int x, int y);
};
struct Grid72_0072A8F0 {
    char pad0[0x24];
    int w;
    int h;
    char pad2c[0x30 - 0x2c];
    Cb72_0072A8F0 *cb;
    char pad34[0x50 - 0x34];
    std::vector<std::vector<Obj72_0072A8F0*> > g;
    void FUN_0072a8f0(int x, int y, Obj72_0072A8F0 *self, bool *out);
};
__forceinline bool Ok72_0072A8F0(Obj72_0072A8F0 *o, Obj72_0072A8F0 *self) { return o && o != self && (o->v30() & 1); }
#pragma code_seg(".text$0072A8F0")
void Grid72_0072A8F0::FUN_0072a8f0(int x, int y, Obj72_0072A8F0 *self, bool *out)
{
    if (out) *out = true;
    Obj72_0072A8F0 *o = 0;
    if (x > 0 && y > 0) { o = g[x - 1][y - 1]; if (o && o != self && (o->v30() & 1)) { o->v40(); return; } }
    if (x < w && y > 0) { o = g[x][y - 1]; if (o && o != self && (o->v30() & 1)) { o->v40(); return; } }
    if (x > 0 && y < h) { o = g[x - 1][y]; if (o && o != self && (o->v30() & 1)) { o->v40(); return; } }
    if (x < w && y < h) { o = g[x][y]; if (o && o != self && (o->v30() & 1)) { o->v40(); return; } }
    if (out) *out = false;
    cb->v38(x, y);
}
#pragma code_seg()
// submitted: m2-a; model claude-opus-5-5
