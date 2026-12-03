//@@block 00626F90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <vector>
struct P8_626 { int a, b; };
struct RCD_626 { int d[4]; RCD_626& operator=(const RCD_626&); };
struct Cache_626 { void Clear(); int d[4]; };
struct cSC4NetworkTool {
    V4 V4 V4 V1 virtual void s34(); V1 V1 virtual void s40(); virtual void s44();
    char pad[0x18]; Cache_626 cache;
    char pad1[0x60 - 0x2c]; std::vector<P8_626> v60;
    char pad2[0xf0 - 0x6c]; std::vector<RCD_626> vf0;
    char pad3[0x118 - 0xfc]; std::vector<P8_626> v118;
    char pad4[0x1f4 - 0x124]; std::vector<unsigned> v1f4;
    int m200; float m204;
    void Reset();
};
#pragma code_seg(".text$00626F90")
void cSC4NetworkTool::Reset()
{
    cache.Clear();
    s44();
    s40();
    v118.clear();
    v60.clear();
    m200 = -1;
    m204 = -1.0f;
    v1f4.clear();
    s34();
    vf0.clear();
}
#pragma code_seg()








