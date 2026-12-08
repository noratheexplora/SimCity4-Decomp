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
//@@block 00729900
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned unsigned uint;
typedef unsigned unsigned char byte;
extern char VT_00a80810[];
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
void* FUN_009eeb70(void*, const void*, uint);
__forceinline byte* CopyB(byte* f, byte* l, byte* d)
{
	if (f == l) return d;
	uint cnt = l - f;
	return (byte*)FUN_009eeb70(d, f, cnt) + cnt;
}
struct VB {
	byte* b; byte* e; byte* c;
	void FUN_004618e0(byte*, uint, byte*);
	__forceinline byte* BEnd() { return e; }
	__forceinline void resize(uint n, byte* v)
	{
		byte* last = e;
		byte* first = b;
		if (n < (uint)(last - first)) {
			e = CopyB(BEnd(), e, first + n);
		} else {
			FUN_004618e0(last, (uint)(first - last) + n, v);
		}
	}
};
struct VVB {
	VB* b; VB* e; VB* c;
	void FUN_00461120(int, VB*);
	void FUN_00461190(VB*, VB*);
	int FUN_00461310(VB*, uint, VB*);
};
struct BV { void* p[5]; void FUN_00478140(int, int); };
struct VBV {
	BV* b; BV* e; BV* c;
	void FUN_005db690(BV*, BV*);
	void FUN_005db800(BV*, uint, BV*);
};
struct ICity {
	V4 V1 virtual void AddRef_();
	V64 V16 V4 V4 V1 V1 virtual float SizeX(); virtual float SizeZ(); virtual float CellsX(); virtual float CellsZ();
};
struct IMgr { V1 virtual void AddRef(); V1 V1 V1 virtual void Reg(void*, uint); };
struct IRef { V1 virtual void AddRef(); };
struct IAud { V1 virtual void AddRef(); V16 V1 virtual void Add(void*, int, void*, int); };
struct RZS { void* vt; char* b; char* e; char* c; long x; };
struct Rc { int l, t, r, bt; __forceinline void Set(int a, int b, int c, int d) { l = a; t = b; r = c; bt = d; } };
struct It { byte b0, b1, b2, b3; Rc rc; void FUN_0049d1c0(int); };
struct Sim {
	char Init();
	long FUN_00725af0();
	void FUN_00726400();
};
extern IMgr* DAT_00b43ccc;
extern IRef* DAT_00b43cec;
extern IRef* DAT_00b43cf4;
extern IAud* DAT_00b43d5c;
#define F(T, off) (*(T*)((char*)this + (off)))
struct ICity2 { V64 V16 V4 V4 V1 virtual float SizeX(); virtual float SizeZ(); virtual float CellsX(); virtual float CellsZ(); };
#pragma code_seg(".text$00729900")
char Sim::Init()
{
    char r_9 = 1;
    if (F(char, 0x10) == 0)
    {
        FUN_00725af0();
        if (DAT_00b43ccc)
        {
            DAT_00b43ccc->Reg((char*)this + 8, 0x26d31ec1);
        }
        if (!F(IRef*, 0x1c))
        {
            F(IRef*, 0x1c) = DAT_00b43cec;
            F(IRef*, 0x1c)->AddRef();
        }
        if (!(F(char, 0x18)))
        {
            F(float, 0x44) = F(ICity2*, 0x1c)->SizeX();
            F(float, 0x48) = F(ICity2*, 0x1c)->SizeZ();
            F(int, 0x2c) = (int)(F(float, 0x44) * 0.0625f);
            F(int, 0x30) = (int)(F(float, 0x48) * 0.0625f);
            F(float, 0x34) = 16.0f;
            F(float, 0x38) = 16.0f;
            F(float, 0x3c) = 0.0625f;
            F(float, 0x40) = 0.0625f;
            F(int, 0x4c) = (int)(F(float, 0x34) / F(ICity2*, 0x1c)->CellsX());
            F(int, 0x50) = (int)(F(float, 0x38) / F(ICity2*, 0x1c)->CellsZ());
            F(int, 0xc8) = (F(int, 0x30) * F(int, 0x2c)) / 8;
            {
                VVB* v = &F(VVB, 0x74);
                VB tmp;
                tmp.b = 0;
                tmp.e = 0;
                tmp.c = 0;
                v->FUN_00461120(F(int, 0x2c), &tmp);
                int n = v->e - v->b;
                if (n > 0)
                {
                    byte val = 0x7f;
                    int ofs;
                    ofs = 0;
                    uint c_21;
                    c_21 = n;
                    do
                    {
                        ((VB*)((char*)v->b + ofs))->resize(F(uint, 0x30), &val);
                        ofs += 0xc;
                    }
                    while (--c_21);
                }
            }
            {
                VVB* v = &F(VVB, 0xdc);
                VB tmp;
                tmp.b = 0;
                tmp.e = 0;
                tmp.c = 0;
                v->FUN_00461120(F(int, 0x2c), &tmp);
                int n = v->e - v->b;
                if (n > 0)
                {
                    byte val = 0x40;
                    {
                        int ofs;
                        ofs = 0;
                        uint c_21;
                        c_21 = n;
                        do
                        {
                            ((VB*)((char*)F(VVB, 0xdc).b + ofs))->resize(F(uint, 0x30), &val);
                            ofs += 0xc;
                        }
                        while (--c_21);
                    }
                }
            }
            {
                VBV* v = &F(VBV, 0x80);
                BV* first = v->b;
                uint want = F(uint, 0x2c);
                BV tmp;
                tmp.p[0] = 0;
                tmp.p[1] = 0;
                tmp.p[2] = 0;
                tmp.p[3] = 0;
                tmp.p[4] = 0;
                if (want < (uint)(v->e - first))
                {
                    v->FUN_005db690(first + want, v->e);
                }
                else
                {
                    v->FUN_005db800(v->e, want - (v->e - first), &tmp);
                }
                int n = v->e - v->b;
                if (n > 0)
                {
                    int ofs;
                    ofs = 0;
                    uint c_21;
                    c_21 = n;
                    do
                    {
                        ((BV*)((char*)v->b + ofs))->FUN_00478140(F(int, 0x30), 0);
                        ofs += 0x14;
                    }
                    while (--c_21);
                }
            }
            {
                VVB* v = &F(VVB, 0xe8);
                VB* first = v->b;
                uint want = F(uint, 0x2c);
                VB tmp;
                tmp.b = 0;
                tmp.e = 0;
                tmp.c = 0;
                if (want < (uint)(v->e - first))
                {
                    v->FUN_00461190(first + want, v->e);
                }
                else
                {
                    v->FUN_00461310(v->e, want - (v->e - first), &tmp);
                }
                int n = v->e - v->b;
                if (n > 0)
                {
                    byte val = 0;
                    int ofs;
                    ofs = 0;
                    uint c_21;
                    c_21 = n;
                    do
                    {
                        ((VB*)((char*)v->b + ofs))->resize(F(uint, 0x30), &val);
                        ofs += 0xc;
                    }
                    while (--c_21);
                }
            }
            FUN_00726400();
        }
        if (!F(IRef*, 0x28))
        {
            F(IRef*, 0x28) = DAT_00b43cf4;
            F(IRef*, 0x28)->AddRef();
        }
        if (!F(IAud*, 0x20))
        {
            F(IAud*, 0x20) = DAT_00b43d5c;
            F(IAud*, 0x20)->AddRef();
            RZS name;
            name.b = 0;
            name.e = 0;
            name.c = 0;
            char* p = (char*)FUN_0090cf54(0x15);
            name.b = p;
            name.e = p;
            name.c = p + 0x15;
            char* pe = (char*)FUN_009eeb70(p, "cSC4WeatherSimulator", 0x14) + 0x14;
            name.e = pe;
            *pe = 0;
            void* self = (char*)this + 8;
            name.vt = VT_00a80810;
            name.x = 0;
            void* c_343 = self;
            F(IAud*, 0x20)->Add(c_343, 6, &name, 2);
            F(IAud*, 0x20)->Add(c_343, 5, &name, 2);
            F(IAud*, 0x20)->Add(c_343, 4, &name, 2);
            name.vt = VT_00a80810;
            if (name.b)
            {
                FUN_0090cf63(name.b);
            }
        }
        {
            It* it = &F(It, 0x98);
            it->rc.Set(0, 0, F(int, 0x2c) - 1, F(int, 0x30) - 1);
            int dead = 0;
            if (it->rc.r < it->rc.l)
            {
                it->rc.r = it->rc.l;
            }
            if (it->rc.bt < it->rc.t)
            {
                it->rc.bt = it->rc.t;
            }
            it->b2 = 1;
            if (it->b1 != 1)
            {
                it->b1 = 1;
                it->b2 = 1;
            }
            it->FUN_0049d1c0(1);
        }
        {
            int q = (F(int, 0x30) * F(int, 0x2c)) / F(int, 0x54);
            int b = F(int, 0x64);
            F(char, 0x10) = 1;
            F(int, 0xc8) = q;
            F(int, 0xf4) = F(int, 0xf8);
            F(int, 0x70) = b;
        }
        r_9 = 1;
    }
    return r_9;
}
#pragma code_seg()




