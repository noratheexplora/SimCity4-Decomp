//@@block 0072A9F0
#include <vector>
struct Occ72_0072A9F0 {
    virtual void v00_0072A9F0(); virtual void v01_0072A9F0(); virtual void v02_0072A9F0(); virtual void v03_0072A9F0();
    virtual void v04_0072A9F0(); virtual void v05_0072A9F0(); virtual void v06_0072A9F0(); virtual void v07_0072A9F0();
    virtual void v08_0072A9F0(); virtual void v09_0072A9F0(); virtual void v0a_0072A9F0(); virtual void v0b_0072A9F0();
    virtual unsigned char GetFlags(); virtual void v0d_0072A9F0(); virtual void v0e_0072A9F0(); virtual void v0f_0072A9F0();
    virtual float GetHeight();
};
struct Terr72_0072A9F0 {
    virtual void v00_0072A9F0(); virtual void v01_0072A9F0(); virtual void v02_0072A9F0(); virtual void v03_0072A9F0();
    virtual void v04_0072A9F0(); virtual void v05_0072A9F0(); virtual void v06_0072A9F0(); virtual void v07_0072A9F0();
    virtual void v08_0072A9F0(); virtual void v09_0072A9F0(); virtual void v0a_0072A9F0(); virtual void v0b_0072A9F0();
    virtual void v0c_0072A9F0(); virtual float GetAltitude(float x, float z);
};
extern float g_invCellSize_0072A9F0;
extern float g_magic_AB36D4_0072A9F0;
inline int RoundCell_0072A9F0(float v)
{
    float t = (g_invCellSize_0072A9F0 * v - 0.499f) + g_magic_AB36D4_0072A9F0;
    return *(int *)&t - 0x4b400000;
}
struct Grid72_0072A9F0 {
    char pad[0x24]; unsigned int w; unsigned int h; char pad2[4]; Terr72_0072A9F0 *terrain; char pad3[0x1c];
    std::vector<std::vector<Occ72_0072A9F0 *> > cells;
    float GetHeight(float x, float z, bool *onOcc);
};
#pragma code_seg(".text$0072A9F0")
float Grid72_0072A9F0::GetHeight(float x, float z, bool *onOcc)
{
    unsigned int ix = RoundCell_0072A9F0(x);
    unsigned int iz = RoundCell_0072A9F0(z);
    if (ix >= w) {
        if ((int)ix < 0) ix = 0;
        if ((int)ix >= (int)w) ix = w - 1;
    }
    if (iz >= h) {
        if ((int)iz < 0) iz = 0;
        if ((int)iz >= (int)h) iz = h - 1;
    }
    Occ72_0072A9F0 *o = cells[ix][iz];
    if (o && (o->GetFlags() & 1)) {
        if (onOcc) *onOcc = true;
        return o->GetHeight();
    }
    if (onOcc) *onOcc = false;
    return terrain->GetAltitude(x, z);
}
#pragma code_seg()



