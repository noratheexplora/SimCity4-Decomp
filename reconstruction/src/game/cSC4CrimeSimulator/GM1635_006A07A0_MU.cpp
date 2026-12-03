// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CrimeSimulator_00ab0d84_VT_006A07A0 {        // vtable 00ab0d84, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006A07A0(int, int);   // +0x0
    virtual int slot1_006A07A0();   // +0x4
    virtual int slot2_006A07A0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CrimeSimulator_00ab0d9c_VT_006A07A0 {        // vtable 00ab0d9c, 7 slots (OpenSC4 ABI tables)
    virtual int slot0_006A07A0(int, int);   // +0x0
    virtual int slot1_006A07A0();   // +0x4
    virtual int slot2_006A07A0();   // +0x8
    virtual int GetRequestedShare_006A07A0(int);   // +0xc
    virtual int GetRequesterSatisfactionId_006A07A0();   // +0x10
    virtual int operator_new_006A07A0();   // +0x14
    virtual int SelectProp_006A07A0(int, int, int);   // +0x18
};
struct cSC4CrimeSimulator_00ab0dc8_VT_006A07A0 {        // vtable 00ab0dc8, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCrimeGrid_006A07A0();   // +0x14
    virtual int GetAverageCrime_006A07A0();   // +0x18
    virtual int GetGDriver_006A07A0();   // +0x1c
    virtual int GetCrimeHotspot_006A07A0(int, int, int);   // +0x20
    virtual int GetNearestCrimeSim_006A07A0(int, int);   // +0x24
    virtual int GetNearestCrimeProp_006A07A0(int, int);   // +0x28
    virtual int GetCrimeIncidentArray_006A07A0(int);   // +0x2c
    virtual int SetVisualsCreated_006A07A0(int, int);   // +0x30
    virtual int GetVisualsCreated_006A07A0(int);   // +0x34
    virtual int slot14_006A07A0(int);   // +0x38
    virtual int GetSimulatorType_006A07A0();   // +0x3c
};
struct cIGZMessageTarget2_Crime__VT_006A07A0 {        // interface of cSC4CrimeSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006A07A0(int, int);   // +0x0
    virtual int slot1_006A07A0();   // +0x4
    virtual int slot2_006A07A0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Crime__VT_006A07A0 {        // interface of cSC4CrimeSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006A07A0(int, int);   // +0x0
    virtual int slot1_006A07A0();   // +0x4
    virtual int slot2_006A07A0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4CrimeSimulator_VT_006A07A0 {        // interface of cSC4CrimeSimulator, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCrimeGrid_006A07A0();   // +0x14
    virtual int GetAverageCrime_006A07A0();   // +0x18
    virtual int GetGDriver_006A07A0();   // +0x1c
    virtual int GetCrimeHotspot_006A07A0(int, int, int);   // +0x20
    virtual int GetNearestCrimeSim_006A07A0(int, int);   // +0x24
    virtual int GetNearestCrimeProp_006A07A0(int, int);   // +0x28
    virtual int GetCrimeIncidentArray_006A07A0(int);   // +0x2c
    virtual int SetVisualsCreated_006A07A0(int, int);   // +0x30
    virtual int GetVisualsCreated_006A07A0(int);   // +0x34
    virtual int slot14_006A07A0(int);   // +0x38
    virtual int GetSimulatorType_006A07A0();   // +0x3c
};
struct cISC4PropRequester_Crime__VT_006A07A0 {        // interface of cSC4CrimeSimulator, 7 slots (OpenSC4 ABI tables)
    virtual int slot0_006A07A0(int, int);   // +0x0
    virtual int slot1_006A07A0();   // +0x4
    virtual int slot2_006A07A0();   // +0x8
    virtual int GetRequestedShare_006A07A0(int);   // +0xc
    virtual int GetRequesterSatisfactionId_006A07A0();   // +0x10
    virtual int UsesCustomPropSelector__folded_body__006A07A0();   // +0x14
    virtual int SelectProp_006A07A0(int, int, int);   // +0x18
};
// ---- end generated types ----
//@@block 006A07A0
#include <vector>
#define PQ_(a,b) a##b
#define PQ(a,b) PQ_(a,b)
#define P1 virtual void PQ(pslot,__COUNTER__)();
#define P4 P1 P1 P1 P1
struct PPt_006A07A0 { float x; float y; PPt_006A07A0(float a, float b) : x(a), y(b) {} PPt_006A07A0(const PPt_006A07A0& o) : x(o.x), y(o.y) {} };
struct PKey_006A07A0 { unsigned t; unsigned g; unsigned i; };
struct PHolder_006A07A0;
struct PObj_006A07A0 { P1 P1 virtual void Release(); P4 virtual PHolder_006A07A0* Props(); };
struct PRes_006A07A0 { P1 P1 P1 virtual char Find(PKey_006A07A0*, unsigned, PObj_006A07A0**, int, int); };
struct PCurve_006A07A0 {
    char d[0x10];
    void SetData(const std::vector<PPt_006A07A0>&);
    char SetData(PKey_006A07A0*, unsigned);
};
char FUN_005fd450_006A07A0(PHolder_006A07A0*, unsigned, int*);
char FUN_005fd4f0_006A07A0(PHolder_006A07A0*, unsigned, float*);
extern PRes_006A07A0* DAT_00b43ca8_006A07A0;
struct CSim_006A07A0 {
    char p0[0xd8];
    int md8;
    PCurve_006A07A0 mdc;
    PCurve_006A07A0 mec[3];
    PCurve_006A07A0 m11c[3];
    PCurve_006A07A0 m14c;
    PCurve_006A07A0 m15c;
    float m16c;
    float m170;
    void ReadTunables();
};
#pragma code_seg(".text$006A07A0")
void CSim_006A07A0::ReadTunables()
{
    md8 = 2;
    m16c = 0.5f;
    m170 = 1.0f;
    PKey_006A07A0 key;
    key.t = 0x6534284a;
    key.g = 0xe7e2c2db;
    key.i = 0xc8e8f6c5;
    PObj_006A07A0* obj;
    if (DAT_00b43ca8_006A07A0->Find(&key, 0xa52160f5, &obj, 0, 0))
    {
        PHolder_006A07A0* props = obj->Props();
        FUN_005fd450_006A07A0(props, 0x47e2c200, &md8);
        mdc.SetData(&key, 0x49a34301);
        FUN_005fd4f0_006A07A0(props, 0x8a0cbaac, &m16c);
        FUN_005fd4f0_006A07A0(props, 0x8a0cbaad, &m170);
        std::vector<PPt_006A07A0> v1;
        v1.push_back(PPt_006A07A0(0.0f, 0.1f));
        v1.push_back(PPt_006A07A0(255.0f, 0.0f));
        std::vector<PPt_006A07A0> v2;
        v2.push_back(PPt_006A07A0(1.0f, 0.0f));
        v2.push_back(PPt_006A07A0(2.0f, 0.1f));
        v2.push_back(PPt_006A07A0(5.0f, 0.5f));
        for (int i = 0; i < 3; i++)
        {
            mec[i].SetData(v1);
            mec[i].SetData(&key, 0x8a0cbaa4 + i);
            m11c[i].SetData(v2);
            m11c[i].SetData(&key, 0x8a0cbaa7 + i);
        }
        std::vector<PPt_006A07A0> v3;
        v3.push_back(PPt_006A07A0(0.0f, 0.0f));
        v3.push_back(PPt_006A07A0(1000000.0f, 50000.0f));
        m15c.SetData(v3);
        m15c.SetData(&key, 0x8a0cbaaa);
        std::vector<PPt_006A07A0> v4;
        v4.push_back(PPt_006A07A0(0.0f, 0.0f));
        v4.push_back(PPt_006A07A0(255.0f, 1.0f));
        m14c.SetData(v4);
        m14c.SetData(&key, 0x8a0cbaab);
        obj->Release();
    }
}
#pragma code_seg()























