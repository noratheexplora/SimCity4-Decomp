//@@block 0080A4D0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cS3DTextureBindingFactory_00abd86c_VT_0080A4D0 {        // vtable 00abd86c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0080A4D0(int, int);   // +0x0
    virtual int slot1_0080A4D0();   // +0x4
    virtual int slot2_0080A4D0();   // +0x8
    virtual int slot3_0080A4D0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cS3DTextureBindingFactory_00abd884_VT_0080A4D0 {        // vtable 00abd884, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_0080A4D0(int, int);   // +0x0
    virtual int slot1_0080A4D0();   // +0x4
    virtual int slot2_0080A4D0();   // +0x8
    virtual int GetParameterCount_0080A4D0();   // +0xc
    virtual int SetCountry_0080A4D0(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_0080A4D0();   // +0x18
    virtual int SetServiceRunning_0080A4D0(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int SetVolumeNoLock_0080A4D0(int);   // +0x28
    virtual int SetVolumeNoLock_11_0080A4D0(int);   // +0x2c
    virtual int SetSegmentID_0080A4D0();   // +0x30
};
struct cS3DTextureBindingFactory_00abd8c8_VT_0080A4D0 {        // vtable 00abd8c8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int SetGDriver_0080A4D0(int);   // +0xc
    virtual int GetBinding_0080A4D0(int, int);   // +0x10
    virtual int GetBinding_5_0080A4D0(int, int);   // +0x14
    virtual int GetBinding_6_0080A4D0(int, int);   // +0x18
    virtual int SetBindingImageData_0080A4D0(int, int);   // +0x1c
    virtual int GetBindingInfo_0080A4D0(int, int);   // +0x20
    virtual int SetLodOffset_0080A4D0(int);   // +0x24
    virtual int SetTrafficDensity_0080A4D0(int);   // +0x28
    virtual int GetResGroup_0080A4D0();   // +0x2c
    virtual int SetResGroup_0080A4D0(int);   // +0x30
    virtual int GetLastAccess_0080A4D0();   // +0x34
    virtual int SetFreePoolMax_0080A4D0(int);   // +0x38
    virtual int FlushFreePool_0080A4D0();   // +0x3c
    virtual int FlushAll_0080A4D0();   // +0x40
    virtual int GetStatsString_0080A4D0(int);   // +0x44
    virtual int FreeBinding_0080A4D0(int);   // +0x48
};
// ---- end generated types ----
#include <hash_map>
#include <list>
struct G195B_0080A4D0_0080A4D0 { char pad[8]; char flag; char pad2[0x1b]; int size; };
struct G195H_0080A4D0_0080A4D0 { size_t operator()(unsigned long k) const { return k >> 2; } };
typedef std::hash_map<unsigned long, G195B_0080A4D0_0080A4D0 *, G195H_0080A4D0_0080A4D0> G195HM_0080A4D0_0080A4D0;
struct G195T_0080A4D0_0080A4D0 {
    char pad[0x28];
    G195HM_0080A4D0_0080A4D0 map;
    char pad2[0x50 - 0x28 - sizeof(G195HM_0080A4D0_0080A4D0)];
    std::list<G195B_0080A4D0_0080A4D0 *> free;
    int c54, c58, c5c, c60;
    void Upd_0080A0A0_0080A4D0();
    void Free(unsigned long key);
};
#pragma code_seg(".text$0080A4D0")
void G195T_0080A4D0_0080A4D0::Free(unsigned long key)
{
    G195HM_0080A4D0_0080A4D0::const_iterator it = map.find(key);
    if (it != map.end())
    {
        G195B_0080A4D0_0080A4D0 *b = (*it).second;
        c58 -= b->size;
        c54 += b->size;
        --c5c;
        ++c60;
        b->flag = 0;
        free.push_front(b);
        Upd_0080A0A0_0080A4D0();
    }
}
#pragma code_seg()




