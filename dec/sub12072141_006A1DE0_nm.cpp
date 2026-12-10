// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4CrimeSimulator_00ab0d84_VT {        // vtable 00ab0d84, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CrimeSimulator_00ab0d9c_VT {        // vtable 00ab0d9c, 7 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetRequestedShare(int);   // +0xc
    virtual int GetRequesterSatisfactionId();   // +0x10
    virtual int operator_new();   // +0x14
    virtual int SelectProp(int, int, int);   // +0x18
};
struct cSC4CrimeSimulator_00ab0dc8_VT {        // vtable 00ab0dc8, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCrimeGrid();   // +0x14
    virtual int GetAverageCrime();   // +0x18
    virtual int GetGDriver();   // +0x1c
    virtual int GetCrimeHotspot(int, int, int);   // +0x20
    virtual int GetNearestCrimeSim(int, int);   // +0x24
    virtual int GetNearestCrimeProp(int, int);   // +0x28
    virtual int GetCrimeIncidentArray(int);   // +0x2c
    virtual int SetVisualsCreated(int, int);   // +0x30
    virtual int GetVisualsCreated(int);   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int GetSimulatorType();   // +0x3c
};
struct cIGZMessageTarget2_Crime__VT {        // interface of cSC4CrimeSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Crime__VT {        // interface of cSC4CrimeSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4CrimeSimulator_VT {        // interface of cSC4CrimeSimulator, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCrimeGrid();   // +0x14
    virtual int GetAverageCrime();   // +0x18
    virtual int GetGDriver();   // +0x1c
    virtual int GetCrimeHotspot(int, int, int);   // +0x20
    virtual int GetNearestCrimeSim(int, int);   // +0x24
    virtual int GetNearestCrimeProp(int, int);   // +0x28
    virtual int GetCrimeIncidentArray(int);   // +0x2c
    virtual int SetVisualsCreated(int, int);   // +0x30
    virtual int GetVisualsCreated(int);   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int GetSimulatorType();   // +0x3c
};
struct cISC4PropRequester_Crime__VT {        // interface of cSC4CrimeSimulator, 7 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetRequestedShare(int);   // +0xc
    virtual int GetRequesterSatisfactionId();   // +0x10
    virtual int UsesCustomPropSelector__folded_body_();   // +0x14
    virtual int SelectProp(int, int, int);   // +0x18
};
// ---- end generated types ----
//@@block 006A1DE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct R6A { int x0, y0, x1, y1;  };
struct Row6A { unsigned char* b; unsigned char* e; unsigned char* c; };
struct Grid6A { Row6A* rows; };
struct Ev6A { V4 V4 V4 V1 V1 virtual void GetRect(R6A*); };
struct Mp6A { V4 V4 virtual unsigned char Sum(int x, int y, int w, int h); };
struct M58 { V4 V1 virtual Mp6A* GetMap(); };
struct M5C { V4 V4 V1 V1 V1 virtual int Shift(); V4 V4 V4 virtual Grid6A* GetGrid(); };
struct Fac6A { V4 V4 V4 V1 virtual Ev6A* Create(); };
extern Fac6A* DAT_00b43d08;
struct Curve6A { float Get(float x); };
struct Rnd6A { double Uniform(); };
extern Rnd6A DAT_00b48630;
struct Crime6A {
    char p0[0x58]; M58* m58; M5C* m5c; Mp6A* m60; char p1[0x80 - 0x64];
    long maxX; int maxY; W_prmw<int> maxV; char p2[0x14c - 0x8c]; Curve6A curve;
    char AddEvent(Ev6A* e);
    int AddCrimes(int n);
};
#pragma code_seg(".text$006A1DE0")
int Crime6A::AddCrimes(int count)
{
    Grid6A* g = (*(M5C* *)&m5c)->GetGrid();
    int added = 0;
    for (int i = 0; i < count; i++)
    {
        Ev6A* ev = DAT_00b43d08->Create();
        if (!ev)
        {
            continue;
        }
        {
            M5C* c_605 = *(M5C* *)&m5c;
            int sh = c_605->Shift();
            {
                R6A r;
                ev->GetRect(&r);
                float a_165 = (float)((m58->GetMap()->Sum(r.x0, r.y0, r.x1 - r.x0 + 1, r.y1 - r.y0 + 1)) - (m60->Sum(r.x0, r.y0, r.x1 - r.x0 + 1, (r.y1 - r.y0 + 1))));
                float prob = curve.Get(a_165);
                if (!(DAT_00b48630.Uniform() < prob))
                {
                    unsigned char amt = AddEvent(ev);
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
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006A1DE0
// cleaner: volatile removed (automatic)
