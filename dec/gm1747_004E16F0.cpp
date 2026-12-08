//@@block 004E16F0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioAEMSEventSystem_00a93200_VT {        // vtable 00a93200, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4AudioAEMSEventSystem_00a93218_VT {        // vtable 00a93218, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int SetVolumeNoLock(int);   // +0x28
    virtual int SetVolumeNoLock_11(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4AudioAEMSEventSystem_00a9325c_VT {        // vtable 00a9325c, 10 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int LoadSoundBank(int, int);   // +0xc
    virtual int UnloadSoundBank(int, int);   // +0x10
    virtual int StartSound(int);   // +0x14
    virtual int EndSound(int);   // +0x18
    virtual int SetParamVelocity(int);   // +0x1c
    virtual int SetParamThrottle(int);   // +0x20
    virtual int SetParamWobble(int);   // +0x24
};
struct cSC4AudioAEMSEventSystem_00a93284_VT {        // vtable 00a93284, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoEvent(int);   // +0xc
};
// ---- end generated types ----
void __cdecl Enter_00864d10();
void __cdecl Leave_00864d30();
extern int (__cdecl *DAT_00b107e4)(int *p);
struct B388l {
    char pad[0x24]; int *tab;
    bool Begin(int idx);
};
#pragma code_seg(".text$004E16F0")
bool B388l::Begin(int idx)
{
    bool r_6;
    if (tab[idx] == 0)
    {
        int i = idx;
        Enter_00864d10();
        unsigned v = DAT_00b107e4(&i) + 1;
        Leave_00864d30();
        int * c_314 = tab;
        c_314[idx] = v != 0 ? v : 0;
        r_6 = true;
    }
    else
    {
        r_6 = false;
    }
    return r_6;
}
#pragma code_seg()
