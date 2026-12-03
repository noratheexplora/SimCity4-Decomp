// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CrimeSimulator_00ab0d84_VT_0069F360 {        // vtable 00ab0d84, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0069F360(int, int);   // +0x0
    virtual int slot1_0069F360();   // +0x4
    virtual int slot2_0069F360();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CrimeSimulator_00ab0d9c_VT_0069F360 {        // vtable 00ab0d9c, 7 slots (OpenSC4 ABI tables)
    virtual int slot0_0069F360(int, int);   // +0x0
    virtual int slot1_0069F360();   // +0x4
    virtual int slot2_0069F360();   // +0x8
    virtual int GetRequestedShare_0069F360(int);   // +0xc
    virtual int GetRequesterSatisfactionId_0069F360();   // +0x10
    virtual int operator_new_0069F360();   // +0x14
    virtual int SelectProp_0069F360(int, int, int);   // +0x18
};
struct cSC4CrimeSimulator_00ab0dc8_VT_0069F360 {        // vtable 00ab0dc8, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCrimeGrid_0069F360();   // +0x14
    virtual int GetAverageCrime_0069F360();   // +0x18
    virtual int GetGDriver_0069F360();   // +0x1c
    virtual int GetCrimeHotspot_0069F360(int, int, int);   // +0x20
    virtual int GetNearestCrimeSim_0069F360(int, int);   // +0x24
    virtual int GetNearestCrimeProp_0069F360(int, int);   // +0x28
    virtual int GetCrimeIncidentArray_0069F360(int);   // +0x2c
    virtual int SetVisualsCreated_0069F360(int, int);   // +0x30
    virtual int GetVisualsCreated_0069F360(int);   // +0x34
    virtual int slot14_0069F360(int);   // +0x38
    virtual int GetSimulatorType_0069F360();   // +0x3c
};
struct cIGZMessageTarget2_Crime__VT_0069F360 {        // interface of cSC4CrimeSimulator_0069F360, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0069F360(int, int);   // +0x0
    virtual int slot1_0069F360();   // +0x4
    virtual int slot2_0069F360();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Crime__VT_0069F360 {        // interface of cSC4CrimeSimulator_0069F360, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0069F360(int, int);   // +0x0
    virtual int slot1_0069F360();   // +0x4
    virtual int slot2_0069F360();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4CrimeSimulator_VT_0069F360 {        // interface of cSC4CrimeSimulator_0069F360, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCrimeGrid_0069F360();   // +0x14
    virtual int GetAverageCrime_0069F360();   // +0x18
    virtual int GetGDriver_0069F360();   // +0x1c
    virtual int GetCrimeHotspot_0069F360(int, int, int);   // +0x20
    virtual int GetNearestCrimeSim_0069F360(int, int);   // +0x24
    virtual int GetNearestCrimeProp_0069F360(int, int);   // +0x28
    virtual int GetCrimeIncidentArray_0069F360(int);   // +0x2c
    virtual int SetVisualsCreated_0069F360(int, int);   // +0x30
    virtual int GetVisualsCreated_0069F360(int);   // +0x34
    virtual int slot14_0069F360(int);   // +0x38
    virtual int GetSimulatorType_0069F360();   // +0x3c
};
struct cISC4PropRequester_Crime__VT_0069F360 {        // interface of cSC4CrimeSimulator_0069F360, 7 slots (OpenSC4 ABI tables)
    virtual int slot0_0069F360(int, int);   // +0x0
    virtual int slot1_0069F360();   // +0x4
    virtual int slot2_0069F360();   // +0x8
    virtual int GetRequestedShare_0069F360(int);   // +0xc
    virtual int GetRequesterSatisfactionId_0069F360();   // +0x10
    virtual int UsesCustomPropSelector__folded_body__0069F360();   // +0x14
    virtual int SelectProp_0069F360(int, int, int);   // +0x18
};
// ---- end generated types ----
//@@block 0069F360
struct Curve_69F_0069F360 { int d[4]; float GetOutputValue(float); };
struct cSC4CrimeSimulator_0069F360 {
    char pad[0x9c]; unsigned cnt[3][4]; float q[3]; char pad1[0xec - 0xd8];
    Curve_69F_0069F360 ca[3]; Curve_69F_0069F360 cb[3];
    int ComputeCriminalBase();
};
#pragma code_seg(".text$0069F360")
int cSC4CrimeSimulator_0069F360::ComputeCriminalBase()
{
    int total = 0;
    for (int k = 0; k < 3; k++)
    {
        int n = 0;
        float sum = 0.0f;
        for (int i = 0; i < 4; i++)
        {
            int c = cnt[k][i];
            sum += ca[k].GetOutputValue((float)(i * 25)) * c;
            n += c;
        }
        total += (int)(cb[k].GetOutputValue(q[k]) * n + sum);
    }
    return total;
}
#pragma code_seg()




