//@@block 0060E7A0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkLotManager_00aa7930_VT_0060E7A0 {        // vtable 00aa7930, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0060E7A0(int, int);   // +0x0
    virtual int slot1_0060E7A0();   // +0x4
    virtual int slot2_0060E7A0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkLotManager_00aa7958_VT_0060E7A0 {        // vtable 00aa7958, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot_0060E7A0(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet_0060E7A0(int);   // +0x18
    virtual int GetNetworkLotConfigurationById_0060E7A0(int, int);   // +0x1c
    virtual int CreateProp_0060E7A0(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork_0060E7A0(int, int);   // +0x24
    virtual int GetWealthForNetwork_0060E7A0(int, int);   // +0x28
    virtual int IterateAllNetworkLots_0060E7A0(int, int);   // +0x2c
    virtual int RedevelopLot_0060E7A0(int, int, int);   // +0x30
    virtual int SetLotConfiguration_0060E7A0(int);   // +0x34
    virtual int WriteLotConfiguration_0060E7A0(int, int);   // +0x38
    virtual int slot15_0060E7A0(int);   // +0x3c
};
struct cIGZMessageTarget2_NetworkLotManager__VT_0060E7A0 {        // interface of cSC4NetworkLotManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4__0060E7A0(int, int);   // +0x0
    virtual int AddRef_thunk_0060E7A0();   // +0x4
    virtual int Release_thunk_0060E7A0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkLotManager__VT_0060E7A0 {        // interface of cSC4NetworkLotManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8__0060E7A0(int, int);   // +0x0
    virtual int AddRef_thunk_0060E7A0();   // +0x4
    virtual int Release_thunk_0060E7A0();   // +0x8
    virtual int Write_cIGZOStream___0060E7A0(int);   // +0xc
    virtual int Read_cIGZIStream___0060E7A0(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkLotManager_VT_0060E7A0 {        // interface of cSC4NetworkLotManager, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot_int32_x__int32_z__0060E7A0(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet_set___0060E7A0(int);   // +0x18
    virtual int GetNetworkLotConfigurationById_uint32_id__cISC4NetworkLotConfiguration__out__0060E7A0(int, int);   // +0x1c
    virtual int CreateProp_cISC4NetworkLot___uint32_objectIndex__uint32_propId__0060E7A0(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork_int32_x__int32_z__0060E7A0(int, int);   // +0x24
    virtual int GetWealthForNetwork_int32_x__int32_z__0060E7A0(int, int);   // +0x28
    virtual int IterateAllNetworkLots_cb_x__z__lot__ctx___void__ctx__0060E7A0(int, int);   // +0x2c
    virtual int RedevelopLot_uint32_x__uint32_z__cISC4NetworkLot___0060E7A0(int, int, int);   // +0x30
    virtual int SetLotConfigurationForNextPiece_cISC4NetworkLotConfiguration___0060E7A0(int);   // +0x34
    virtual int WriteLotConfiguration_cISC4NetworkLotConfiguration___cIGZPersistDBSegment___0060E7A0(int, int);   // +0x38
    virtual int slot15_0060E7A0(int);   // +0x3c
};
// ---- end generated types ----
struct G122L_0060E7A0_0060E7A0 {
	virtual void s0_0060E7A0(); virtual void AddRef(); virtual void s2(); virtual void s3_0060E7A0(); virtual void s4_0060E7A0(); virtual void s5_0060E7A0();
	virtual unsigned Key();
};
#include <vector>
struct G122M_0060E7A0_0060E7A0 { std::vector<unsigned long> &At_0060E3C0(const unsigned &k); };
struct G122_0060E7A0_0060E7A0 {
	char pad[0x20]; G122M_0060E7A0_0060E7A0 m;
	void Add(G122L_0060E7A0_0060E7A0 *l);
};
#pragma code_seg(".text$0060E7A0")
void G122_0060E7A0_0060E7A0::Add(G122L_0060E7A0_0060E7A0 *l)
{
	l->AddRef();
	unsigned k = l->Key();
	m.At_0060E3C0(k).push_back((unsigned long &)l);
}
#pragma code_seg()







