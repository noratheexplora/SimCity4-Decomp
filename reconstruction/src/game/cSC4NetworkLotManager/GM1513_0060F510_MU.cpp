//@@block 0060F510
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
#define W16 W4 W4 W4 W4
struct cISC4Lot_F510_0060F510 {
    W4 W4 virtual bool HasFlag(unsigned int); virtual bool IsType(unsigned int); virtual void SetFlag(unsigned int);
    W4 W4 virtual bool s19();
    W4 W1 W1 W1 virtual void SetStyle(unsigned char);
    W1 virtual void SetModel(unsigned int);
};
extern const unsigned int g_RoadModels_aa7758_0060F510[];
extern const unsigned char g_RoadStyles_aa7728_0060F510[];
struct cSC4NetworkLotManager_F510_0060F510 {
    W4 W4 W1 virtual int GetA_0060F510(int x, int z); virtual int GetB(int x, int z);
    void UpdateAvenueStyle_0060F510(int x, int z);
    void UpdateRoadStyle(int x, int z, cISC4Lot_F510_0060F510 *lot);
};
#pragma code_seg(".text$0060F510")
void cSC4NetworkLotManager_F510_0060F510::UpdateRoadStyle(int x, int z, cISC4Lot_F510_0060F510 *lot)
{
    if (lot->IsType(0x40280304))
        return;
    if (!lot->s19())
        return;
    if (lot->HasFlag(0x40)) {
        UpdateAvenueStyle_0060F510(x, z);
        return;
    }
    int a = GetA_0060F510(x, z);
    int b = GetB(x, z);
    unsigned int model;
    if (lot->IsType(2) && !lot->IsType(0xd))
        model = a ? 0x8400000 : 0;
    else
        model = g_RoadModels_aa7758_0060F510[b + a * 4];
    lot->SetModel(model);
    if (model)
        lot->SetFlag(0x6000000);
    if (b > 0)
        b--;
    lot->SetStyle(g_RoadStyles_aa7728_0060F510[a * 3 + b]);
}
#pragma code_seg()


