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
//@@block 00726250
extern float DAT_00ab3518;
struct Row_6250 { unsigned char* b; unsigned char* e; unsigned char* c; };
struct Wx_6250 {
    int p0[11]; int w; int h; int p34[2]; float sx; float sy; int p44[41]; Row_6250* rows;
    void SetManualMoistureAddition(float x0, float y0, float x1, float y1, float v);
};
#pragma code_seg(".text$00726250")
void Wx_6250::SetManualMoistureAddition(float x0, float y0, float x1, float y1, float v)
{
    float cv = v;
    if (v < 0.0f) cv = 0.0f;
    else if (v > 255.0f) cv = 255.0f;
    union { float f; int i; } u;
    u.f = cv * 1.275f + DAT_00ab3518;
    int i0 = (int)(x0 * sx);
    int j0 = (int)(y0 * sy);
    int i1 = (int)(x1 * sx);
    int j1 = (int)(y1 * sy);
    if (i0 < 0) i0 = 0;
    else if (i1 >= w) i1 = w - 1;
    if (j0 < 0) j0 = 0;
    else if (j1 >= h) j1 = h - 1;
    unsigned char c = (unsigned char)u.i;
    for (int i = i0; i < i1; i++)
        for (int j = j0; j < j1; j++)
            rows[i].b[j] = c;
}
#pragma code_seg()






