// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkLotManager_00aa7930_VT_0060D9A0 {        // vtable 00aa7930, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0060D9A0(int, int);   // +0x0
    virtual int slot1_0060D9A0();   // +0x4
    virtual int slot2_0060D9A0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkLotManager_00aa7958_VT_0060D9A0 {        // vtable 00aa7958, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot_0060D9A0(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet_0060D9A0(int);   // +0x18
    virtual int GetNetworkLotConfigurationById_0060D9A0(int, int);   // +0x1c
    virtual int CreateProp_0060D9A0(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork_0060D9A0(int, int);   // +0x24
    virtual int GetWealthForNetwork_0060D9A0(int, int);   // +0x28
    virtual int IterateAllNetworkLots_0060D9A0(int, int);   // +0x2c
    virtual int RedevelopLot_0060D9A0(int, int, int);   // +0x30
    virtual int SetLotConfiguration_0060D9A0(int);   // +0x34
    virtual int WriteLotConfiguration_0060D9A0(int, int);   // +0x38
    virtual int slot15_0060D9A0(int);   // +0x3c
};
struct cIGZMessageTarget2_NetworkLotManager__VT_0060D9A0 {        // interface of cSC4NetworkLotManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4__0060D9A0(int, int);   // +0x0
    virtual int AddRef_thunk_0060D9A0();   // +0x4
    virtual int Release_thunk_0060D9A0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkLotManager__VT_0060D9A0 {        // interface of cSC4NetworkLotManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8__0060D9A0(int, int);   // +0x0
    virtual int AddRef_thunk_0060D9A0();   // +0x4
    virtual int Release_thunk_0060D9A0();   // +0x8
    virtual int Write_cIGZOStream___0060D9A0(int);   // +0xc
    virtual int Read_cIGZIStream___0060D9A0(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkLotManager_VT_0060D9A0 {        // interface of cSC4NetworkLotManager, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot_int32_x__int32_z__0060D9A0(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet_set___0060D9A0(int);   // +0x18
    virtual int GetNetworkLotConfigurationById_uint32_id__cISC4NetworkLotConfiguration__out__0060D9A0(int, int);   // +0x1c
    virtual int CreateProp_cISC4NetworkLot___uint32_objectIndex__uint32_propId__0060D9A0(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork_int32_x__int32_z__0060D9A0(int, int);   // +0x24
    virtual int GetWealthForNetwork_int32_x__int32_z__0060D9A0(int, int);   // +0x28
    virtual int IterateAllNetworkLots_cb_x__z__lot__ctx___void__ctx__0060D9A0(int, int);   // +0x2c
    virtual int RedevelopLot_uint32_x__uint32_z__cISC4NetworkLot___0060D9A0(int, int, int);   // +0x30
    virtual int SetLotConfigurationForNextPiece_cISC4NetworkLotConfiguration___0060D9A0(int);   // +0x34
    virtual int WriteLotConfiguration_cISC4NetworkLotConfiguration___cIGZPersistDBSegment___0060D9A0(int, int);   // +0x38
    virtual int slot15_0060D9A0(int);   // +0x3c
};
// ---- end generated types ----
//@@block 0060D9A0
#include <hash_map>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct I60_0060D9A0 { V1 V1 V1 V1 virtual int Id(); };
typedef std::hash_map<unsigned long, std::vector<I60_0060D9A0*> > HM60_0060D9A0;
struct M60_0060D9A0 { char p[0x20]; HM60_0060D9A0 map; bool Has(int id, int unused); };
#pragma code_seg(".text$0060D9A0")
bool M60_0060D9A0::Has(int id, int)
{
    for (HM60_0060D9A0::iterator it = map.begin(); it != map.end(); ++it)
    {
        std::vector<I60_0060D9A0*> &v = (*it).second;
        for (unsigned i = 0; i < v.size(); ++i)
            if (v[i]->Id() == id)
                return true;
    }
    return false;
}
#pragma code_seg()

