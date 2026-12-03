//@@block 0060CD30
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G1002k_BitRef_0060CD30 { unsigned* p; unsigned m; G1002k_BitRef_0060CD30(); operator bool() const { return (*p & m) != 0; } };
struct G1002k_BV_0060CD30 { G1002k_BitRef_0060CD30 At(int); };
struct G1002k_Rect_0060CD30 { int x0, z0, x1, z1; };
struct G1002k_Ter_0060CD30 { V16 V4 V4 V4 V1 virtual float Height(G1002k_Rect_0060CD30*, int); };
struct G1002k_City_0060CD30 { V16 V16 V4 virtual G1002k_Ter_0060CD30* GetTer(); };
extern G1002k_City_0060CD30* g1002_b43d68_0060CD30;
struct G1002k_Cfg_0060CD30 {
    char p0[0x2c]; unsigned char mask[4]; unsigned char n; char p1[3]; std::vector<bool> vb;
    G1002k_BV_0060CD30 bv; char p3[0x5c - 0x49]; float hmin, hmax; unsigned char f64, f65;
};
#pragma code_seg(".text$0060CD30")
bool __stdcall G1002k_IsLotCompatible_0060CD30(G1002k_Cfg_0060CD30* c, int x, int z, int a4, int a5, char a6, char a7)
{
    int n = c->n;
    unsigned char bit = (unsigned char)(1 << (x % n));
    if (!(c->mask[(unsigned char)(z % n)] & bit))
        return false;
    const std::vector<bool> &vb = c->vb;
    if (!vb[a4])
        return false;
    {
        if (!c->bv.At(a5))
            return false;
    }
    if (c->f64 & (1 << a6)) {
        unsigned char m = c->f65;
        if (m != 0) {
            if (m == 1 && !a7)
                return false;
            if (c->f65 == 2 && a7)
                return false;
        }
        G1002k_Rect_0060CD30 rc;
        rc.x0 = x;
        rc.z0 = z;
        rc.x1 = x;
        rc.z1 = z;
        float h = g1002_b43d68_0060CD30->GetTer()->Height(&rc, 1);
        if (h < c->hmin || h > c->hmax)
            return false;
        else
            return true;
    }
    return false;
}
#pragma code_seg()
