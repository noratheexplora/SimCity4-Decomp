#include <vector>
#include <string>
void RZFree_007200C0_007200C0(void* p);
struct IRef_007200C0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct RefPtr_007200C0 { IRef_007200C0* p; ~RefPtr_007200C0() { if (p) p->Release(); } };
template <class T> struct PVec_007200C0 { T* b; T* e; T* c; ~PVec_007200C0() { if (b) RZFree_007200C0_007200C0(b); } };
struct YElem_007200C0;
struct YTag_007200C0 {};
void DestroyY_007200C0_007200C0(YElem_007200C0* f, YElem_007200C0* l, YTag_007200C0* t);
struct YVec_007200C0 { YElem_007200C0* b; YElem_007200C0* e; YElem_007200C0* c; ~YVec_007200C0() { YTag_007200C0 t; DestroyY_007200C0_007200C0(b, e, &t); if (b) RZFree_007200C0_007200C0(b); } };
struct HNode_007200C0;
struct HMap_007200C0 { int f; HNode_007200C0** b; HNode_007200C0** e; HNode_007200C0** c; unsigned n; void clear(); ~HMap_007200C0() { clear(); if (b) RZFree_007200C0_007200C0(b); } };
struct HMap2_007200C0 { int f; HNode_007200C0** b; HNode_007200C0** e; HNode_007200C0** c; unsigned n; void clear(); ~HMap2_007200C0() { clear(); if (b) RZFree_007200C0_007200C0(b); } };
struct LNode_007200C0;
struct List104_007200C0 { LNode_007200C0* p; void clear(); ~List104_007200C0() { clear(); if (p) RZFree_007200C0_007200C0(p); } };
struct RbNode_007200C0 { int color; RbNode_007200C0* parent; RbNode_007200C0* left; RbNode_007200C0* right; };
struct MapA_007200C0 { RbNode_007200C0* hdr; unsigned cnt; void erase(RbNode_007200C0*);
    ~MapA_007200C0() { if (cnt != 0) { erase(hdr->parent); hdr->left = hdr; hdr->parent = 0; hdr->right = hdr; cnt = 0; } if (hdr) RZFree_007200C0_007200C0(hdr); } };
struct MapB_007200C0 { RbNode_007200C0* hdr; unsigned cnt; void erase(RbNode_007200C0*);
    ~MapB_007200C0() { if (cnt != 0) { erase(hdr->parent); hdr->left = hdr; hdr->parent = 0; hdr->right = hdr; cnt = 0; } if (hdr) RZFree_007200C0_007200C0(hdr); } };
struct Html148_007200C0 { char d[0x14]; ~Html148_007200C0(); };
extern char VT_a80810_007200C0[];
struct __declspec(novtable) ZIS_007200C0_007200C0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class RZStr_007200C0 : public ZIS_007200C0_007200C0, public std::string {
public:
    RZStr_007200C0();
    virtual ~RZStr_007200C0() {}
    unsigned refCount;
};
extern char VT_ab33d0[], VT_ab33bc[], VT_ab33a4_007200C0[];
struct TrafficSim_007200C0 {
    void* vt0; void* vt4; void* vt8;
    char p0c[0x4c - 0x0c];
    std::vector<std::string> m4c;           // 0x4c
    char p58[0x64 - 0x58];
    YVec_007200C0 m64;                               // 0x64
    YVec_007200C0 m70;                               // 0x70
    std::vector<std::string> m7c;           // 0x7c
    PVec_007200C0<int> m88[4];                       // 0x88
    MapB_007200C0 mb8;                               // 0xb8
    char pc0[4];
    RefPtr_007200C0 mc4;                             // 0xc4
    HMap_007200C0 mc8, mdc, mf0;                     // 0xc8 0xdc 0xf0
    List104_007200C0 m104;                           // 0x104
    RefPtr_007200C0 m108;                            // 0x108
    char p10c[0x114 - 0x10c];
    PVec_007200C0<int> m114;                         // 0x114
    char p120[0x130 - 0x120];
    PVec_007200C0<int> m130;                         // 0x130
    PVec_007200C0<int> m13c;                         // 0x13c
    Html148_007200C0 m148;                           // 0x148
    char p15c[0x164 - 0x15c];
    PVec_007200C0<int> m164;                         // 0x164
    char p170[0x178 - 0x170];
    HMap_007200C0 m178;                              // 0x178
    char p18c[0x1a0 - 0x18c];
    MapA_007200C0 m1a0;                              // 0x1a0
    char p1a8[0x424 - 0x1a8];
    PVec_007200C0<int> m424;                         // 0x424
    PVec_007200C0<int> m430;                         // 0x430
    char p43c[0x70c - 0x43c];
    HMap2_007200C0 m70c;                             // 0x70c
    char p720[0x72c - 0x720];
    RZStr_007200C0 m72c;                             // 0x72c
    char p740[0x7b8 - 0x740];
    HMap_007200C0 m7b8;                              // 0x7b8
    HMap_007200C0 m7cc;                              // 0x7cc
    char p7e0[0x7ec - 0x7e0];
    HMap_007200C0 m7ec;                              // 0x7ec
    HMap_007200C0 m800;                              // 0x800
    char p814[0x84c - 0x814];
    RefPtr_007200C0 m84c;                            // 0x84c
    char p850[0xc6c - 0x850];
    PVec_007200C0<int> mc6c;                         // 0xc6c
    char pc78[0xd10 - 0xc78];
    PVec_007200C0<int> md10;                         // 0xd10
    char pd1c[0xd20 - 0xd1c];
    PVec_007200C0<int> md20;
    char pd2c[0xd30 - 0xd2c];
    PVec_007200C0<int> md30;
    char pd3c[0xd40 - 0xd3c];
    PVec_007200C0<int> md40;
    ~TrafficSim_007200C0();
};
//@@block 007200C0
#pragma code_seg(".text$007200C0")
TrafficSim_007200C0::~TrafficSim_007200C0()
{
    vt0 = VT_ab33d0;
    vt4 = VT_ab33bc;
    vt8 = VT_ab33a4_007200C0;
}
// submitted: wave20-d; model claude-opus-5-5
