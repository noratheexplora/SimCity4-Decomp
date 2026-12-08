// NM 0064EFE0: orig 232 B, ours 232 B; draft bug fixed (out->z must be stored before IsFlat); draft 17 -> 4 sbs lines; remains: first max(lo,h0) selects a pointer (lea) where original loads h0/lo by value in each branch while comparing against the constant
//@@block 0064EFE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_8 { float x, y, z; };
struct Terr8 {
    V4 V1 V1
    virtual float CellSize();
    V4 V4 V1 V1
    virtual void Corners(int x, int z, float* h);
    V4 V4 V4
    virtual float Height(float x, float z);
    V1 V1 V1
    virtual bool IsFlat(int x, int z);
};
__forceinline const float &fmax8(const float &a, const float &b) { return b > a ? b : a; }
__forceinline float fmaxv(float a, float b) { return b > a ? b : a; }
struct PLTool8 { char pad[0x44]; Terr8* t; void ComputePolePosition(int x, int z, V3_8* out); };
#pragma code_seg(".text$0064EFE0")
void PLTool8::ComputePolePosition(int x, int z, V3_8* out)
{
    float cell = t->CellSize();
    float lo = -3.4028235e38f;
    out->x = (x + 0.5f) * cell;
    out->z = (z + 0.5f) * cell;
    if (t->IsFlat(x, z))
    {
        out->y = t->Height(out->x, out->z) + 0.5f;
        return;
    }
    float h[4];
    t->Corners(x, z, h);
    out->y = fmaxv(fmaxv(fmaxv(fmax8(lo, h[0]), h[1]), h[2]), h[3]) + 0.5f;
}
#pragma code_seg()
