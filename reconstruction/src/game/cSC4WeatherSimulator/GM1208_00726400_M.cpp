// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WeatherSimulator_00ab35d4_VT {        // vtable 00ab35d4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4WeatherSimulator_00ab3610_VT {        // vtable 00ab3610, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int DoCompleteSimulation();   // +0x14
    virtual int GetOneOverTractWidthZ();   // +0x18
    virtual int GetMaximumSlopeBeforeFoundation();   // +0x1c
    virtual int GetCost();   // +0x20
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x24
    virtual int PositionToCell(int, int, int, int);   // +0x28
    virtual int CellToPosition(int, int, int, int);   // +0x2c
    virtual int CellToStandardCityCell(int, int, int, int);   // +0x30
    virtual int StandardCityCellToCell(int, int, int, int);   // +0x34
    virtual int GetCurrentSeason();   // +0x38
    virtual int GetCurrentSeasonMonth();   // +0x3c
    virtual int UpdateMoisture(int);   // +0x40
    virtual int GetMoistureValue(int, int);   // +0x44
    virtual int GetMoistureValueMapPtr(int);   // +0x48
    virtual int GetMoistureType(int, int);   // +0x4c
    virtual int SetManualMoistureAddition(int, int, int, int, int);   // +0x50
    virtual int GetHumidity(int, int);   // +0x54
    virtual int GetAmbientWind(int);   // +0x58
    virtual int GetWindAtCell(int, int, int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cISC4WeatherSimulator_VT {        // interface of cSC4WeatherSimulator, 24 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int DoCompleteSimulation();   // +0x14
    virtual int GetOneOverTractWidthZ();   // +0x18
    virtual int GetMaximumSlopeBeforeFoundation();   // +0x1c
    virtual int GetCost();   // +0x20
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x24
    virtual int PositionToCell(int, int, int, int);   // +0x28
    virtual int CellToPosition(int, int, int, int);   // +0x2c
    virtual int CellToStandardCityCell(int, int, int, int);   // +0x30
    virtual int StandardCityCellToCell(int, int, int, int);   // +0x34
    virtual int GetCurrentSeason();   // +0x38
    virtual int GetCurrentSeasonMonth();   // +0x3c
    virtual int UpdateMoisture(int);   // +0x40
    virtual int GetMoistureValue(int, int);   // +0x44
    virtual int GetMoistureValueMapPtr(int);   // +0x48
    virtual int GetMoistureType(int, int);   // +0x4c
    virtual int SetManualMoistureAddition(int, int, int, int, int);   // +0x50
    virtual int GetHumidity(int, int);   // +0x54
    virtual int GetAmbientWind(int);   // +0x58
    virtual int GetWindAtCell(int, int, int);   // +0x5c
};
// ---- end generated types ----
//@@block 00726400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Row { unsigned char *b, *e, *cap; };
struct cIRng { int Range_009136df(int lo, int hi); };
struct cIClimate { V16 V4 V1 virtual void GetRange(unsigned char *lo, unsigned char *hi); };
struct cIXw { V16 V16 V1 V1 V1 virtual cIClimate *Get(); };
extern cIXw *DAT_00b43c94;
struct cSC4WeatherSimulator {
    char pad[0x2c]; int h; int w; char pad34[0xe8 - 0x34]; Row *rows; char padec[0x148 - 0xec]; cIRng rng;
    void GenerateMoistureVariation();
};
#pragma code_seg(".text$00726400")
void cSC4WeatherSimulator::GenerateMoistureVariation()
{
    unsigned char lo = 60, hi = 100;
    cIClimate *c = DAT_00b43c94->Get();
    if (c) c->GetRange(&lo, &hi);
    unsigned char cur = (lo + hi) / 2;
    for (int y = 0; y < h; y++) {
        Row *row = &rows[y];
        for (int x = 0; x < w; x++) {
            if (y > 0) cur = (rows[y - 1].b[x] + cur) / 2;
            int r = rng.Range_009136df(-10, 10);
            if (cur + r < lo) cur = lo;
            else if (cur + r > hi) cur = hi;
            else cur += r;
            row->b[x] = cur;
        }
    }
}
#pragma code_seg()




