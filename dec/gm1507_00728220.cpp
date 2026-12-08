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
//@@block 00728220
void *FUN_0090cf54(unsigned n);
void FUN_0090cf63(void *p);
struct Rc { int x, y, x2, y2; };
struct RVec { Rc *b, *e, *c; RVec &operator=(const RVec &o); };
struct M728 { char p0[0x2a]; int w; int h; void Filter(RVec *v); };
__forceinline const unsigned &umax(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
#pragma code_seg(".text$00728220")
void M728::Filter(RVec *v)
{
    RVec out;
    Rc * c_277 = *(Rc * volatile*)&out.b;
    Rc * c_128 = *(Rc * volatile*)&out.b;
    out.b = 0;
    out.c = 0;
    out.e = 0;
    for (int i = 0; i < (v->e - v->b); ++i)
    {
        {
            Rc *r = &v->b[i];
            if (r->x <= 0 || r->y <= 0 || r->x2 >= w - 1 || r->y2 >= h - 1)
            {
                if (out.e != out.c)
                {
                    if (out.e)
                    {
                        *out.e = *r;
                    }
                    ++out.e;
                }
                else
                {
                    unsigned sz = out.e - out.b;
                    unsigned one = 1;
                    {
                        int ncap = umax(sz, one) + sz;
                        unsigned a_108 = ncap * sizeof(Rc);
                        Rc *nb = ncap ? (Rc *)FUN_0090cf54(a_108) : 0;
                        Rc *d = nb;
                        Rc * c_214 = *(Rc * volatile*)&out.b;
                        for (Rc *s = c_214; s != out.e; s++, ++d)
                        {
                            if (!(!d))
                            {
                                *d = *s;
                            }
                        }
                        if (d != 0)
                        {
                            *d = *r;
                        }
                        out.e = d + 1;
                        if (c_214)
                        {
                            FUN_0090cf63(c_214);
                        }
                        out.c = nb + ncap;
                        out.b = nb;
                    }
                }
            }
        }
    }
    Rc * c_223 = *(Rc * volatile*)&out.b;
    Rc * c_123 = c_223;
    if (v->e - v->b != out.e - c_123)
    {
        RVec c_2 = out;
        *v = c_2;
    }
    if (c_123)
    {
        FUN_0090cf63(c_123);
    }
}
#pragma code_seg()


