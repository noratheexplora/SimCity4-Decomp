#include <vector>
struct Pt_0082CAE0_0082CAE0 { float x, y; };
struct Drawer_0082CAE0_0082CAE0 {
    virtual void vfn_0x00_0082CAE0(); virtual void vfn_0x04_0082CAE0(); virtual void vfn_0x08_0082CAE0(); virtual void vfn_0x0c_0082CAE0();
    virtual void vfn_0x10_0082CAE0(); virtual void vfn_0x14_0082CAE0(); virtual void vfn_0x18_0082CAE0(); virtual void vfn_0x1c_0082CAE0();
    virtual void vfn_0x20_0082CAE0(); virtual void vfn_0x24_0082CAE0(); virtual void vfn_0x28_0082CAE0(); virtual void vfn_0x2c_0082CAE0();
    virtual void vfn_0x30_0082CAE0(); virtual void vfn_0x34_0082CAE0(); virtual void vfn_0x38_0082CAE0(); virtual void vfn_0x3c_0082CAE0();
    virtual void vfn_0x40_0082CAE0(); virtual void vfn_0x44_0082CAE0(); virtual void vfn_0x48_0082CAE0(); virtual void vfn_0x4c_0082CAE0();
    virtual void vfn_0x50_0082CAE0(); virtual void vfn_0x54_0082CAE0(); virtual void vfn_0x58_0082CAE0(); virtual void vfn_0x5c_0082CAE0();
    virtual void vfn_0x60_0082CAE0(); virtual void vfn_0x64_0082CAE0(); virtual void vfn_0x68_0082CAE0(); virtual void vfn_0x6c_0082CAE0();
    virtual void vfn_0x70_0082CAE0(); virtual void vfn_0x74_0082CAE0(); virtual void vfn_0x78_0082CAE0(); virtual void vfn_0x7c_0082CAE0();
    virtual void vfn_0x80_0082CAE0(); virtual void vfn_0x84_0082CAE0(); virtual void vfn_0x88_0082CAE0(); virtual void vfn_0x8c_0082CAE0();
    virtual void vfn_0x90_0082CAE0(); virtual void vfn_0x94_0082CAE0(); virtual void vfn_0x98_0082CAE0(); virtual void vfn_0x9c_0082CAE0();
    virtual void vfn_0xa0_0082CAE0(); virtual void vfn_0xa4_0082CAE0(); virtual void vfn_0xa8_0082CAE0(); virtual void vfn_0xac_0082CAE0();
    virtual void vfn_0xb0_0082CAE0(); virtual void DrawPrims_0082CAE0(int type, const float* verts, int count);
    void DrawPointQuads(const Pt_0082CAE0_0082CAE0* pts, int count);
};
#pragma code_seg(".text$0082CAE0")
void Drawer_0082CAE0_0082CAE0::DrawPointQuads(const Pt_0082CAE0_0082CAE0* pts, int count)
{
    std::vector<float> v(count * 4);
    float* out = v.begin();
    for (int i = 0; i < count; i++) {
        float x = pts->x, y = pts->y;
        out[0] = x - 0.5f; out[1] = y - 0.5f; out[2] = x + 0.5f; out[3] = y + 0.5f;
        out += 4; pts++;
    }
    DrawPrims_0082CAE0(3, v.begin(), count * 2);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
