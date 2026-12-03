// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CrimeSimulator_00ab0d84_VT_0069FD70 {        // vtable 00ab0d84, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0069FD70(int, int);   // +0x0
    virtual int slot1_0069FD70();   // +0x4
    virtual int slot2_0069FD70();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CrimeSimulator_00ab0d9c_VT_0069FD70 {        // vtable 00ab0d9c, 7 slots (OpenSC4 ABI tables)
    virtual int slot0_0069FD70(int, int);   // +0x0
    virtual int slot1_0069FD70();   // +0x4
    virtual int slot2_0069FD70();   // +0x8
    virtual int GetRequestedShare_0069FD70(int);   // +0xc
    virtual int GetRequesterSatisfactionId_0069FD70();   // +0x10
    virtual int operator_new_0069FD70();   // +0x14
    virtual int SelectProp_0069FD70(int, int, int);   // +0x18
};
struct cSC4CrimeSimulator_00ab0dc8_VT_0069FD70 {        // vtable 00ab0dc8, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCrimeGrid_0069FD70();   // +0x14
    virtual int GetAverageCrime_0069FD70();   // +0x18
    virtual int GetGDriver_0069FD70();   // +0x1c
    virtual int GetCrimeHotspot_0069FD70(int, int, int);   // +0x20
    virtual int GetNearestCrimeSim_0069FD70(int, int);   // +0x24
    virtual int GetNearestCrimeProp_0069FD70(int, int);   // +0x28
    virtual int GetCrimeIncidentArray_0069FD70(int);   // +0x2c
    virtual int SetVisualsCreated_0069FD70(int, int);   // +0x30
    virtual int GetVisualsCreated_0069FD70(int);   // +0x34
    virtual int slot14_0069FD70(int);   // +0x38
    virtual int GetSimulatorType_0069FD70();   // +0x3c
};
struct cIGZMessageTarget2_Crime__VT_0069FD70 {        // interface of cSC4CrimeSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0069FD70(int, int);   // +0x0
    virtual int slot1_0069FD70();   // +0x4
    virtual int slot2_0069FD70();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Crime__VT_0069FD70 {        // interface of cSC4CrimeSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0069FD70(int, int);   // +0x0
    virtual int slot1_0069FD70();   // +0x4
    virtual int slot2_0069FD70();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4CrimeSimulator_VT_0069FD70 {        // interface of cSC4CrimeSimulator, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCrimeGrid_0069FD70();   // +0x14
    virtual int GetAverageCrime_0069FD70();   // +0x18
    virtual int GetGDriver_0069FD70();   // +0x1c
    virtual int GetCrimeHotspot_0069FD70(int, int, int);   // +0x20
    virtual int GetNearestCrimeSim_0069FD70(int, int);   // +0x24
    virtual int GetNearestCrimeProp_0069FD70(int, int);   // +0x28
    virtual int GetCrimeIncidentArray_0069FD70(int);   // +0x2c
    virtual int SetVisualsCreated_0069FD70(int, int);   // +0x30
    virtual int GetVisualsCreated_0069FD70(int);   // +0x34
    virtual int slot14_0069FD70(int);   // +0x38
    virtual int GetSimulatorType_0069FD70();   // +0x3c
};
struct cISC4PropRequester_Crime__VT_0069FD70 {        // interface of cSC4CrimeSimulator, 7 slots (OpenSC4 ABI tables)
    virtual int slot0_0069FD70(int, int);   // +0x0
    virtual int slot1_0069FD70();   // +0x4
    virtual int slot2_0069FD70();   // +0x8
    virtual int GetRequestedShare_0069FD70(int);   // +0xc
    virtual int GetRequesterSatisfactionId_0069FD70();   // +0x10
    virtual int UsesCustomPropSelector__folded_body__0069FD70();   // +0x14
    virtual int SelectProp_0069FD70(int, int, int);   // +0x18
};
// ---- end generated types ----
//@@block 0069FD70
template <class T> struct W_prmw_0069FD70 { T v; W_prmw_0069FD70() {} W_prmw_0069FD70(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0069FD70 &operator=(T x) { v = x; return *this; } };
struct G991_VB8_0069FD70 { unsigned char* b; unsigned char* e; unsigned char* c; };
struct G991_VV_0069FD70 { G991_VB8_0069FD70* b; G991_VB8_0069FD70* e; G991_VB8_0069FD70* c; };
struct G991_Grid_0069FD70 {
    virtual void a0_0069FD70(); virtual void a1_0069FD70(); virtual void a2(); virtual void a3_0069FD70(); virtual void a4_0069FD70();
    virtual void a5_0069FD70(); virtual void a6_0069FD70(); virtual void a7_0069FD70(); virtual void a8(); virtual void a9_0069FD70();
    virtual int CellSize(); virtual void a11_0069FD70(); virtual int SizeX(); virtual int SizeZ();
    virtual void b14_0069FD70(); virtual void b15_0069FD70(); virtual void b16_0069FD70(); virtual void b17_0069FD70(); virtual void b18_0069FD70();
    virtual void b19_0069FD70(); virtual void b20_0069FD70(); virtual void b21_0069FD70(); virtual void b22_0069FD70(); virtual void b23_0069FD70();
    virtual G991_VV_0069FD70* Data();
};
struct G991_Occ_0069FD70 {
    virtual void a0_0069FD70(); virtual void a1_0069FD70(); virtual void a2(); virtual void a3_0069FD70(); virtual void a4_0069FD70(); virtual void a5_0069FD70();
    virtual void a6_0069FD70(); virtual void a7_0069FD70(); virtual void a8(); virtual void a9_0069FD70(); virtual void a10_0069FD70(); virtual void a11_0069FD70();
    virtual int Test(int, int);
};
extern G991_Occ_0069FD70* g991_occ_0069FD70;
struct G991_Crime_0069FD70 { char pad[0x5c]; G991_Grid_0069FD70* grid; char pad60[0xc]; W_prmw_0069FD70<float> avg; void ComputeAverageCrime(); };
#pragma code_seg(".text$0069FD70")
void G991_Crime_0069FD70::ComputeAverageCrime()
{
    G991_Occ_0069FD70* occ = g991_occ_0069FD70;
    G991_VV_0069FD70* data = grid->Data();
    int nx = grid->SizeX();
    int nz = grid->SizeZ();
    int cell = grid->CellSize();
    __int64 sum = 0;
    __int64 cnt = 0;
    {
        int x = 0;
        for (int i = 0; i < nx; i++)
        {
            G991_VB8_0069FD70* row = data->b + i;
            int z = 0;
            for (int j = 0; j < nz; j++)
            {
                if (occ->Test(x, z))
                {
                    sum += row->b[j];
                    cnt++;
                }
                z += cell;
            }
            x += cell;
        }
        avg = (float)sum / (float)cnt;
    }
}
#pragma code_seg()






