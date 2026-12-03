//@@block 00656010
// cSC4UndergroundConnectionOccupant::CreateFloor (rewrite)
#include <vector>
struct sVF_V3F_C4UB_T2F_00656010 { float x, y, z; unsigned char r, g, b, a; float u, v; };
struct VBase656_00656010 { virtual void vb0_00656010(); };
struct VNotify656_00656010 {
    virtual void n0_00656010(); virtual void n1(); virtual void n2_00656010(); virtual void n3_00656010(); virtual void n4_00656010(); virtual void n5_00656010(); virtual void n6_00656010(); virtual void n7_00656010();
    virtual void n8_00656010(); virtual void n9_00656010(); virtual void n10_00656010(); virtual void n11_00656010(); virtual void n12_00656010(); virtual void n13_00656010(); virtual void n14_00656010(); virtual void n15_00656010();
    virtual void n16_00656010(); virtual void n17_00656010(); virtual void n18_00656010(); virtual void n19_00656010(); virtual void n20_00656010(); virtual void n21_00656010(); virtual void n22_00656010(); virtual void n23_00656010();
    virtual void n24_00656010(); virtual void n25_00656010(); virtual void n26_00656010(); virtual void n27_00656010(); virtual void n28_00656010(); virtual void n29_00656010(); virtual void n30_00656010();
    virtual void Notify(VBase656_00656010* o, int what);
};
extern VNotify656_00656010* g_notify656_00656010;
struct Prim656_00656010 {
    virtual void p0_00656010(); virtual void p1(); virtual void p2_00656010(); virtual void p3_00656010(); virtual void p4_00656010(); virtual void p5_00656010(); virtual void p6_00656010(); virtual void p7_00656010();
    virtual void p8_00656010(); virtual void p9_00656010(); virtual void p10_00656010(); virtual void p11_00656010(); virtual void p12_00656010(); virtual void p13_00656010(); virtual void p14_00656010(); virtual void p15_00656010();
    virtual void p16_00656010(); virtual void p17_00656010(); virtual void p18_00656010(); virtual void p19_00656010(); virtual void p20_00656010(); virtual void p21_00656010(); virtual void p22_00656010(); virtual void p23_00656010();
    virtual void p24_00656010(); virtual void p25_00656010(); virtual void p26_00656010(); virtual void p27_00656010(); virtual void p28_00656010(); virtual void p29_00656010(); virtual void p30_00656010(); virtual void p31_00656010();
    virtual void p32_00656010(); virtual void p33_00656010(); virtual void p34_00656010(); virtual void p35_00656010(); virtual void p36_00656010(); virtual void p37_00656010(); virtual void p38_00656010(); virtual void p39_00656010();
    virtual void p40_00656010(); virtual void p41_00656010();
    virtual void SetBounds_00656010(float* lo, float* hi);
    char pad4[0x2b];
    unsigned char flags2f;
    char pad30[0xc];
};
struct Sec656_00656010 : public virtual VBase656_00656010 { };
class Occ656_00656010 : public Prim656_00656010, public Sec656_00656010 {
public:
    char pad40[0x60];
    std::vector<sVF_V3F_C4UB_T2F_00656010> verts;
    char padac[0xc8 - 0xac];
    int noFloor;
    char padcc[0x17c - 0xcc];
    bool boundsSet;
    char pad17d[3];
    float lo[3];
    float hi[3];
    char pad198[0x1d0 - 0x198];
    sVF_V3F_C4UB_T2F_00656010 floor[4];
    void CreateFloor();
};
#pragma code_seg(".text$00656010")
void Occ656_00656010::CreateFloor()
{
    verts.clear();
    if (noFloor == 0) {
        for (int i = 0; i < 4; ++i) {
            sVF_V3F_C4UB_T2F_00656010 v = floor[i];
            v.r = v.g = v.b = 0xff;
            verts.push_back(v);
        }
        if (!boundsSet) {
            boundsSet = true;
            SetBounds_00656010(lo, hi);
            if (flags2f & 2)
                g_notify656_00656010->Notify(this, 3);
        }
    }
}
#pragma code_seg()


