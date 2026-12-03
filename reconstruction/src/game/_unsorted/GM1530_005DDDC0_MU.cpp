//@@block 005DDDC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Key { unsigned t; unsigned g; unsigned i;
    Key(unsigned a, unsigned b, unsigned c) : t(a), g(b), i(c) {} };
struct cSLBuffer_005DDDC0 { int a; void *p; char pad[0x28]; cSLBuffer_005DDDC0(const Key &k, int n, int m); ~cSLBuffer_005DDDC0(); };
struct App_005DDDC0 { V64 V16 V4 V1 V1 V1 virtual int Region(); };
extern App_005DDDC0 *DAT_00b43cec_005DDDC0;
bool FUN_005dda90_005DDDC0(void *a, void *b, void *c, int, int);
#pragma code_seg(".text$005DDDC0")
bool SC4WriteDefaultCityRegionViewThumbnail_005DDDC0(void *p)
{
    int idx = DAT_00b43cec_005DDDC0->Region();
    unsigned big[3] = { 0x6a231947, 0xea23195e, 0x0a2312d8 };
    unsigned small[3] = { 0x6a231946, 0xea23195d, 0x0a2312d9 };
    Key ks_005DDDC0(0x856ddbac, 0x6a1eed2c, small[idx]);
    Key kb_005DDDC0(0x856ddbac, 0x6a1eed2c, big[idx]);
    cSLBuffer_005DDDC0 bs(ks_005DDDC0, 9, 0);
    cSLBuffer_005DDDC0 bb_005DDDC0(kb_005DDDC0, 9, 0);
    if (bs.p && bb_005DDDC0.p)
        return FUN_005dda90_005DDDC0(p, bs.p, bb_005DDDC0.p, 0, 0);
    return false;
}
#pragma code_seg()




