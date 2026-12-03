//@@block 007EBFA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint; typedef unsigned short ushort;
struct IStream { V4 V4 V1 virtual void ReadU32(uint*); };
struct ALS {
    int a, b; IStream* s; ushort ver; short pad;
    ALS(void*, uint, uint, int);
    bool IsOpen();
    ~ALS();
};
struct HM { uint* Get(const uint*); };
bool __cdecl FUN_005d9730(IStream*, uint, void*, int);
struct View3D {
    char p00[0xf0]; int mf0, mf4, mf8; char pfc[0x154 - 0xfc]; int m154; char p158[0x408 - 0x158];
    bool m408; char p409[0x428 - 0x409]; HM m428;
    void DoLoad(void*);
};
#pragma code_seg(".text$007EBFA0")
void View3D::DoLoad(void* src)
{
    ALS ls(src, 0xa9c8647c, 0xe9c8647e, 1);
    if (ls.IsOpen() && ls.ver <= 4) {
        FUN_005d9730(ls.s, 0xc9c628ec, &mf0, 0);
        FUN_005d9730(ls.s, 0xe9c622d8, &mf4, 0);
        FUN_005d9730(ls.s, 0xa9c741b3, &mf8, 0);
        FUN_005d9730(ls.s, 0x8695664e, &m154, 0);
        uint n;
        ls.s->ReadU32(&n);
        for (uint i = 0; i < n; i++) {
            uint k, v;
            ls.s->ReadU32(&k);
            ls.s->ReadU32(&v);
            *m428.Get(&k) = v;
        }
        m408 = false;
    }
}
#pragma code_seg()

