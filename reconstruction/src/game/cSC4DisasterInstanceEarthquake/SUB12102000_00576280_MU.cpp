// @place 00576280 ?ReleaseAll@cSC4ItemOwner_00576280@@QAEXXZ
#include <vector>
struct cISC4Item_00576280 { virtual int QueryInterface(unsigned int, void**); virtual int AddRef(); virtual int Release(); };
struct cISC4Registry_00576280 { virtual void p0_00576280(); virtual void p1(); virtual void p2_00576280(); virtual void p3_00576280(); virtual void p4_00576280(); virtual void p5_00576280(); virtual void p6_00576280(); virtual void Remove(cISC4Item_00576280* e); };
struct cISC4App_00576280 {
    virtual void p0_00576280(); virtual void p1(); virtual void p2_00576280(); virtual void p3_00576280(); virtual void p4_00576280(); virtual void p5_00576280(); virtual void p6_00576280(); virtual void p7_00576280(); virtual void p8_00576280(); virtual void p9_00576280();
    virtual void p10_00576280(); virtual void p11_00576280(); virtual void p12_00576280(); virtual void p13_00576280(); virtual void p14_00576280(); virtual void p15_00576280(); virtual void p16_00576280(); virtual void p17_00576280(); virtual void p18_00576280(); virtual void p19_00576280();
    virtual void p20_00576280(); virtual void p21_00576280(); virtual void p22_00576280(); virtual void p23_00576280(); virtual void p24_00576280(); virtual void p25_00576280(); virtual void p26_00576280(); virtual void p27_00576280(); virtual void p28_00576280(); virtual void p29_00576280();
    virtual void p30_00576280(); virtual void p31_00576280(); virtual void p32_00576280(); virtual void p33_00576280(); virtual void p34_00576280(); virtual void p35_00576280(); virtual void p36_00576280(); virtual void p37_00576280(); virtual void p38_00576280(); virtual void p39_00576280();
    virtual void p40_00576280(); virtual void p41_00576280(); virtual void p42_00576280(); virtual void p43_00576280(); virtual void p44_00576280(); virtual void p45_00576280(); virtual void p46_00576280();
    virtual cISC4Registry_00576280* GetRegistry();
};
extern cISC4App_00576280* gApp_00576280;
struct cSC4ItemOwner_00576280 {
    char pad[0x114];
    std::vector<cISC4Item_00576280*> items;
    void ReleaseAll();
};

void cSC4ItemOwner_00576280::ReleaseAll()
{
    cISC4Registry_00576280* r = gApp_00576280->GetRegistry();
    std::vector<cISC4Item_00576280*>::iterator it = items.begin(), end = items.end();
    for (; it != end; ++it) {
        if (r) r->Remove(*it);
        (*it)->Release();
    }
    items.clear();
}
// submitted: noratheexplora
