// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_006A1DE0 { T v; W_prmw_006A1DE0() {} W_prmw_006A1DE0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_006A1DE0 &operator=(T x) { v = x; return *this; } };
struct cSC4CrimeSimulator_00ab0d84_VT_006A1DE0 {        // vtable 00ab0d84, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006A1DE0(int, int);   // +0x0
    virtual int slot1_006A1DE0();   // +0x4
    virtual int slot2_006A1DE0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CrimeSimulator_00ab0d9c_VT_006A1DE0 {        // vtable 00ab0d9c, 7 slots (OpenSC4 ABI tables)
    virtual int slot0_006A1DE0(int, int);   // +0x0
    virtual int slot1_006A1DE0();   // +0x4
    virtual int slot2_006A1DE0();   // +0x8
    virtual int GetRequestedShare_006A1DE0(int);   // +0xc
    virtual int GetRequesterSatisfactionId_006A1DE0();   // +0x10
    virtual int operator_new_006A1DE0();   // +0x14
    virtual int SelectProp_006A1DE0(int, int, int);   // +0x18
};
struct cSC4CrimeSimulator_00ab0dc8_VT_006A1DE0 {        // vtable 00ab0dc8, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCrimeGrid_006A1DE0();   // +0x14
    virtual int GetAverageCrime_006A1DE0();   // +0x18
    virtual int GetGDriver_006A1DE0();   // +0x1c
    virtual int GetCrimeHotspot_006A1DE0(int, int, int);   // +0x20
    virtual int GetNearestCrimeSim_006A1DE0(int, int);   // +0x24
    virtual int GetNearestCrimeProp_006A1DE0(int, int);   // +0x28
    virtual int GetCrimeIncidentArray_006A1DE0(int);   // +0x2c
    virtual int SetVisualsCreated_006A1DE0(int, int);   // +0x30
    virtual int GetVisualsCreated_006A1DE0(int);   // +0x34
    virtual int slot14_006A1DE0(int);   // +0x38
    virtual int GetSimulatorType_006A1DE0();   // +0x3c
};
struct cIGZMessageTarget2_Crime__VT_006A1DE0 {        // interface of cSC4CrimeSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006A1DE0(int, int);   // +0x0
    virtual int slot1_006A1DE0();   // +0x4
    virtual int slot2_006A1DE0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Crime__VT_006A1DE0 {        // interface of cSC4CrimeSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006A1DE0(int, int);   // +0x0
    virtual int slot1_006A1DE0();   // +0x4
    virtual int slot2_006A1DE0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4CrimeSimulator_VT_006A1DE0 {        // interface of cSC4CrimeSimulator, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCrimeGrid_006A1DE0();   // +0x14
    virtual int GetAverageCrime_006A1DE0();   // +0x18
    virtual int GetGDriver_006A1DE0();   // +0x1c
    virtual int GetCrimeHotspot_006A1DE0(int, int, int);   // +0x20
    virtual int GetNearestCrimeSim_006A1DE0(int, int);   // +0x24
    virtual int GetNearestCrimeProp_006A1DE0(int, int);   // +0x28
    virtual int GetCrimeIncidentArray_006A1DE0(int);   // +0x2c
    virtual int SetVisualsCreated_006A1DE0(int, int);   // +0x30
    virtual int GetVisualsCreated_006A1DE0(int);   // +0x34
    virtual int slot14_006A1DE0(int);   // +0x38
    virtual int GetSimulatorType_006A1DE0();   // +0x3c
};
struct cISC4PropRequester_Crime__VT_006A1DE0 {        // interface of cSC4CrimeSimulator, 7 slots (OpenSC4 ABI tables)
    virtual int slot0_006A1DE0(int, int);   // +0x0
    virtual int slot1_006A1DE0();   // +0x4
    virtual int slot2_006A1DE0();   // +0x8
    virtual int GetRequestedShare_006A1DE0(int);   // +0xc
    virtual int GetRequesterSatisfactionId_006A1DE0();   // +0x10
    virtual int UsesCustomPropSelector__folded_body__006A1DE0();   // +0x14
    virtual int SelectProp_006A1DE0(int, int, int);   // +0x18
};
// ---- end generated types ----
//@@block 006A1DE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct R6A_006A1DE0 { int x0, y0, x1, y1;  };
struct Row6A_006A1DE0 { unsigned char* b; unsigned char* e; unsigned char* c; };
struct Grid6A_006A1DE0 { Row6A_006A1DE0* rows; };
struct Ev6A_006A1DE0 { V4 V4 V4 V1 V1 virtual void GetRect(R6A_006A1DE0*); };
struct Mp6A_006A1DE0 { V4 V4 virtual unsigned char Sum(int x, int y, int w, int h); };
struct M58_006A1DE0 { V4 V1 virtual Mp6A_006A1DE0* GetMap(); };
struct M5C_006A1DE0 { V4 V4 V1 V1 V1 virtual int Shift(); V4 V4 V4 virtual Grid6A_006A1DE0* GetGrid(); };
struct Fac6A_006A1DE0 { V4 V4 V4 V1 virtual Ev6A_006A1DE0* Create(); };
extern Fac6A_006A1DE0* DAT_00b43d08_006A1DE0;
struct Curve6A_006A1DE0 { float Get(float x); };
struct Rnd6A_006A1DE0 { double Uniform(); };
extern Rnd6A_006A1DE0 DAT_00b48630_006A1DE0;
struct Crime6A_006A1DE0 {
    char p0[0x58]; M58_006A1DE0* m58; M5C_006A1DE0* m5c; Mp6A_006A1DE0* m60; char p1[0x80 - 0x64];
    long maxX; int maxY; int maxV; char p2[0x14c - 0x8c]; Curve6A_006A1DE0 curve;
    char AddEvent_006A1DE0(Ev6A_006A1DE0* e);
    int AddCrimes(int n);
};
#pragma code_seg(".text$006A1DE0")
int Crime6A_006A1DE0::AddCrimes(int count)
{
    Grid6A_006A1DE0* g = (*(M5C_006A1DE0* *)&m5c)->GetGrid();
    int added = 0;
    for (int i = 0; i < count; i++)
    {
        Ev6A_006A1DE0* ev = DAT_00b43d08_006A1DE0->Create();
        if (!ev)
        {
            continue;
        }
        {
            M5C_006A1DE0* c_605 = *(M5C_006A1DE0* *)&m5c;
            int sh = c_605->Shift();
            {
                R6A_006A1DE0 r;
                ev->GetRect(&r);
int d = m58->GetMap()->Sum(r.x0, r.y0, r.x1 - r.x0 + 1, r.y1 - r.y0 + 1); d -= m60->Sum(r.x0, r.y0, r.x1 - r.x0 + 1, r.y1 - r.y0 + 1); float prob = curve.Get((float)d);
                if (!(DAT_00b48630_006A1DE0.Uniform() < prob))
                {
                    unsigned char amt = AddEvent_006A1DE0(ev);
                    if (amt)
                    {
                        r.x0 >>= sh;
                        r.y0 >>= sh;
                        r.x1 >>= sh;
                        r.y1 >>= sh;
                        for (int x = r.x0; x <= r.x1; x++)
                        {
                            for (int y = r.y0; y <= r.y1; y++)
                            {
                                unsigned char c_39 = amt;
                                int v = *(&g->rows[x].b[y]) + c_39;
                                unsigned char c;
                                if (v > 0xff)
                                {
                                    c = 0xff;
                                }
                                else
                                {
                                    c = v < 0 ? 0 : v;
                                }
                                *(&g->rows[x].b[y]) = c;
                                if ((int)c > maxV)
                                {
                                    maxV = c;
                                    maxX = x;
                                    maxY = y;
                                }
                            }
                        }
                        added++;
                    }
                }
            }
        }
    }
    return added;
}
#pragma code_seg()
// submitted: dv3-a; model claude-fable-5-2
