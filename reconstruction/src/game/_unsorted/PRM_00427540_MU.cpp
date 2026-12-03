// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySim_00a851a4_VT_00427540 {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00427540(int, int);   // +0x0
    virtual int slot1_00427540();   // +0x4
    virtual int slot2_00427540();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851c0_VT_00427540 {        // vtable 00a851c0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_00427540(int, int);   // +0x0
    virtual int slot1_00427540();   // +0x4
    virtual int slot2_00427540();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___00427540();   // +0x14
    virtual int GetName_00427540();   // +0x18
    virtual int SetName_00427540();   // +0x1c
    virtual int GetPersonalName_00427540();   // +0x20
    virtual int SetPersonalName_00427540();   // +0x24
    virtual int GetCurrentAdvices_00427540();   // +0x28
    virtual int GetCurrentAdvices_11_00427540();   // +0x2c
    virtual int GetAdviceByGUID_00427540(int);   // +0x30
    virtual int GetAdviceBySessionID_00427540(int);   // +0x34
    virtual int Simulate_00427540(int);   // +0x38
    virtual int GetHeadAnimCount_00427540(int);   // +0x3c
    virtual int SetHeadAnim_00427540(int, int);   // +0x40
    virtual int GetHeadAnimID_00427540(int);   // +0x44
    virtual int PushEvent_00427540(int, int);   // +0x48
    virtual int CommandWouldTrigger_00427540(int);   // +0x4c
    virtual int RetireAdvice_00427540(int);   // +0x50
};
struct cISC4MySim_VT_00427540 {        // interface of cSC4MySim, 69 slots (OpenSC4 ABI tables)
    virtual int slot0_00427540(int, int);   // +0x0
    virtual int slot1_00427540();   // +0x4
    virtual int slot2_00427540();   // +0x8
    virtual int slot3_00427540();   // +0xc
    virtual int slot4_00427540(int, int, int, int, int, int, int);   // +0x10
    virtual int FindNewResidence_00427540();   // +0x14
    virtual int ChangeResidence_00427540(int);   // +0x18
    virtual int slot7_00427540(int, int, int);   // +0x1c
    virtual int ChangeJob_00427540(int);   // +0x20
    virtual int DeleteFromGame_00427540();   // +0x24
    virtual int AsBool_00427540();   // +0x28
    virtual int GetLua_00427540();   // +0x2c
    virtual int GetEngine_00427540();   // +0x30
    virtual int SetResidence_00427540(int);   // +0x34
    virtual int GetLocation_00427540(int);   // +0x38
    virtual int slot15_00427540(int);   // +0x3c
    virtual int slot16_00427540();   // +0x40
    virtual int slot17_00427540();   // +0x44
    virtual int slot18_00427540();   // +0x48
    virtual int GetMonthlyConsumption_00427540();   // +0x4c
    virtual int slot20_00427540();   // +0x50
    virtual int GetCurrentLocation_00427540();   // +0x54
    virtual int GetVisualTimeMode_00427540();   // +0x58
    virtual int slot23_00427540();   // +0x5c
    virtual int slot24_00427540(int);   // +0x60
    virtual int slot25_00427540();   // +0x64
    virtual int slot26_00427540();   // +0x68
    virtual int GetJobTitle_00427540(int, int);   // +0x6c
    virtual int slot28_00427540();   // +0x70
    virtual int slot29_00427540(int);   // +0x74
    virtual int GetHQAsText_00427540(int);   // +0x78
    virtual int Find();   // +0x7c
    virtual int ShowResidence_00427540();   // +0x80
    virtual int slot33_00427540();   // +0x84
    virtual int ShowLocation_00427540();   // +0x88
    virtual int HideLocation_00427540();   // +0x8c
    virtual int slot36_00427540(int);   // +0x90
    virtual int slot37_00427540();   // +0x94
    virtual int LeaveForWork_00427540();   // +0x98
    virtual int ReturnHome_00427540();   // +0x9c
    virtual int AnnounceMoveIn_00427540();   // +0xa0
    virtual int DoScriptCommand_00427540(int);   // +0xa4
    virtual int slot42_00427540(int);   // +0xa8
    virtual int DoBuildingChanged_00427540(int);   // +0xac
    virtual int DoBuildingRemoved_00427540(int, int);   // +0xb0
    virtual int slot45_00427540(int, int);   // +0xb4
    virtual int slot46_00427540(int, int);   // +0xb8
    virtual int slot47_00427540(int, int);   // +0xbc
    virtual int DoDisaster_00427540(int, int, int);   // +0xc0
    virtual int slot49_00427540(int, int);   // +0xc4
    virtual int slot50_00427540(int);   // +0xc8
    virtual int slot51_00427540(int);   // +0xcc
    virtual int slot52_00427540(int, int);   // +0xd0
    virtual int slot53_00427540(int, int);   // +0xd4
    virtual int slot54_00427540();   // +0xd8
    virtual int GetCurrentScreenLocationXY_00427540(int, int);   // +0xdc
    virtual int slot56_00427540();   // +0xe0
    virtual int slot57_00427540(int);   // +0xe4
    virtual int slot58_00427540(int);   // +0xe8
    virtual int slot59_00427540(int);   // +0xec
    virtual int slot60_00427540();   // +0xf0
    virtual int slot61_00427540();   // +0xf4
    virtual int slot62_00427540();   // +0xf8
    virtual int slot63_00427540();   // +0xfc
    virtual int slot64_00427540();   // +0x100
    virtual int slot65_00427540();   // +0x104
    virtual int slot66_00427540();   // +0x108
    virtual int CreateDispatchTool_00427540();   // +0x10c
    virtual int ActivateLuaContext_00427540();   // +0x110
};
struct cSC4MyStreetSim_00a85d20_VT_00427540 {        // vtable 00a85d20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00427540(int, int);   // +0x0
    virtual int slot1_00427540();   // +0x4
    virtual int slot2_00427540();   // +0x8
    virtual int AttachAutomaton_00427540(int);   // +0xc
    virtual int DetachAutomaton_00427540();   // +0x10
    virtual int CreateMyStreetSimTool_00427540();   // +0x14
};
struct cSC4MyStreetSim_00a85e78_VT_00427540 {        // vtable 00a85e78, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_00427540(int, int);   // +0x0
    virtual int slot1_00427540();   // +0x4
    virtual int slot2_00427540();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___00427540();   // +0x14
    virtual int GetName_00427540();   // +0x18
    virtual int SetName_00427540();   // +0x1c
    virtual int GetPersonalName_00427540();   // +0x20
    virtual int SetPersonalName_00427540();   // +0x24
    virtual int GetCurrentAdvices_00427540();   // +0x28
    virtual int GetCurrentAdvices_11_00427540();   // +0x2c
    virtual int GetAdviceByGUID_00427540(int);   // +0x30
    virtual int GetAdviceBySessionID_00427540(int);   // +0x34
    virtual int Simulate_00427540(int);   // +0x38
    virtual int GetHeadAnimCount_00427540(int);   // +0x3c
    virtual int SetHeadAnim_00427540(int, int);   // +0x40
    virtual int GetHeadAnimID_00427540(int);   // +0x44
    virtual int PushEvent_00427540(int, int);   // +0x48
    virtual int CommandWouldTrigger_00427540(int);   // +0x4c
    virtual int RetireAdvice_00427540(int);   // +0x50
};
struct cISC4Advisor_VT_00427540 {        // interface, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_00427540(int, int);   // +0x0
    virtual int slot1_00427540();   // +0x4
    virtual int slot2_00427540();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___00427540();   // +0x14
    virtual int GetName_00427540();   // +0x18
    virtual int SetName_00427540();   // +0x1c
    virtual int GetTextTitle_00427540();   // +0x20
    virtual int SetPersonalName_00427540();   // +0x24
    virtual int GetCurrentAdvices_00427540();   // +0x28
    virtual int GetCurrentAdvices_11_00427540();   // +0x2c
    virtual int GetAdviceByGUID_00427540(int);   // +0x30
    virtual int GetAdviceBySessionID_00427540(int);   // +0x34
    virtual int Simulate_00427540(int);   // +0x38
    virtual int GetHeadAnimCount_00427540(int);   // +0x3c
    virtual int SetHeadAnim_00427540(int, int);   // +0x40
    virtual int GetHeadAnimID_00427540(int);   // +0x44
    virtual int PushEvent_00427540(int, int);   // +0x48
    virtual int CommandWouldTrigger_00427540(int);   // +0x4c
    virtual int RetireAdvice_00427540(int);   // +0x50
};
struct cSC4Advisor_VT_00427540 {        // vtable 00a811b0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_00427540(int, int);   // +0x0
    virtual int slot1_00427540();   // +0x4
    virtual int slot2_00427540();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___00427540();   // +0x14
    virtual int GetName_00427540();   // +0x18
    virtual int SetName_00427540();   // +0x1c
    virtual int GetTextTitle_00427540();   // +0x20
    virtual int SetPersonalName_00427540();   // +0x24
    virtual int GetCurrentAdvices_00427540();   // +0x28
    virtual int GetCurrentAdvices_11_00427540();   // +0x2c
    virtual int GetAdviceByGUID_00427540(int);   // +0x30
    virtual int GetAdviceBySessionID_00427540(int);   // +0x34
    virtual int Simulate_00427540(int);   // +0x38
    virtual int GetHeadAnimCount_00427540(int);   // +0x3c
    virtual int SetHeadAnim_00427540(int, int);   // +0x40
    virtual int GetHeadAnimID_00427540(int);   // +0x44
    virtual int PushEvent_00427540(int, int);   // +0x48
    virtual int CommandWouldTrigger_00427540(int);   // +0x4c
    virtual int RetireAdvice_00427540(int);   // +0x50
};
// ---- end generated types ----
// cSC4MySim (Mac name; clsid 0x4A1DBBBF) methods, first batch.  Layout (from the
// constructor at 0x00429890): cSC4Advisor base (size 0xB8: vtables at +0, +8 cISC4Advisor,
// +0xC, +0x10), cISC4MySim interface base at +0xB8 (vtable 0xA85080; "S" below takes that
// pointer), members from +0xBC up to 0x2B8.  Method names are Mac names where the
// cISC4MySim header order ties them; FnXXXXXX are unidentified members of the full object.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define F_00427540(T, o) (*(T *)((char *)this + (o)))
#define FM(m, T, o) (*(T *)((char *)(m) + (o)))

// --- stand-in interfaces (slot index in the name)
struct VB1_00427540;
struct VA1_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual VB1_00427540 *s03_00427540() = 0;
};

struct VB1_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual void pad03_00427540() = 0;
	virtual void pad04_00427540() = 0;
	virtual void pad05_00427540() = 0;
	virtual void pad06_00427540() = 0;
	virtual void pad07_00427540() = 0;
	virtual void pad08_00427540() = 0;
	virtual void pad09_00427540() = 0;
	virtual void pad0a_00427540() = 0;
	virtual void pad0b_00427540() = 0;
	virtual void pad0c_00427540() = 0;
	virtual void pad0d_00427540() = 0;
	virtual void pad0e_00427540() = 0;
	virtual void pad0f_00427540() = 0;
	virtual void pad10_00427540() = 0;
	virtual void pad11_00427540() = 0;
	virtual void pad12_00427540() = 0;
	virtual void pad13_00427540() = 0;
	virtual void pad14_00427540() = 0;
	virtual void pad15_00427540() = 0;
	virtual void pad16_00427540() = 0;
	virtual void pad17_00427540() = 0;
	virtual void pad18_00427540() = 0;
	virtual void pad19_00427540() = 0;
	virtual void pad1a_00427540() = 0;
	virtual void pad1b_00427540() = 0;
	virtual void pad1c_00427540() = 0;
	virtual void pad1d_00427540() = 0;
	virtual void pad1e_00427540() = 0;
	virtual void pad1f_00427540() = 0;
	virtual void pad20_00427540() = 0;
	virtual void pad21_00427540() = 0;
	virtual void pad22_00427540() = 0;
	virtual void pad23_00427540() = 0;
	virtual void pad24_00427540() = 0;
	virtual void pad25_00427540() = 0;
	virtual void pad26_00427540() = 0;
	virtual void pad27_00427540() = 0;
	virtual void pad28_00427540() = 0;
	virtual void pad29_00427540() = 0;
	virtual void pad2a_00427540() = 0;
	virtual void pad2b_00427540() = 0;
	virtual void pad2c_00427540() = 0;
	virtual void pad2d_00427540() = 0;
	virtual void pad2e_00427540() = 0;
	virtual void pad2f_00427540() = 0;
	virtual void pad30_00427540() = 0;
	virtual void pad31_00427540() = 0;
	virtual void pad32_00427540() = 0;
	virtual void pad33_00427540() = 0;
	virtual void pad34_00427540() = 0;
	virtual void pad35_00427540() = 0;
	virtual void pad36_00427540() = 0;
	virtual void pad37_00427540() = 0;
	virtual void pad38_00427540() = 0;
	virtual void pad39_00427540() = 0;
	virtual void pad3a_00427540() = 0;
	virtual void pad3b_00427540() = 0;
	virtual void pad3c_00427540() = 0;
	virtual void pad3d_00427540() = 0;
	virtual void pad3e_00427540() = 0;
	virtual void pad3f_00427540() = 0;
	virtual void pad40_00427540() = 0;
	virtual void pad41_00427540() = 0;
	virtual void pad42_00427540() = 0;
	virtual void pad43_00427540() = 0;
	virtual void pad44_00427540() = 0;
	virtual void pad45_00427540() = 0;
	virtual void s46_00427540() = 0;
};

struct VC1_00427540;
struct VD1_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual VC1_00427540 *s03_00427540() = 0;
};

struct VC1_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual void pad03_00427540() = 0;
	virtual void pad04_00427540() = 0;
	virtual void pad05_00427540() = 0;
	virtual void pad06_00427540() = 0;
	virtual void pad07_00427540() = 0;
	virtual void pad08_00427540() = 0;
	virtual void pad09_00427540() = 0;
	virtual void pad0a_00427540() = 0;
	virtual void pad0b_00427540() = 0;
	virtual void pad0c_00427540() = 0;
	virtual void pad0d_00427540() = 0;
	virtual void pad0e_00427540() = 0;
	virtual void pad0f_00427540() = 0;
	virtual void pad10_00427540() = 0;
	virtual void pad11_00427540() = 0;
	virtual int s12_00427540(int a, int b) = 0;
};

struct VK_00427540 : cIGZUnknown { virtual void s03_00427540() = 0; virtual void s04_00427540() = 0; virtual void s05_00427540() = 0; };
struct VK2_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual int s03_00427540() = 0;
	virtual void pad04_00427540() = 0;
	virtual void pad05_00427540() = 0;
	virtual bool s06_00427540() = 0;
	virtual void pad07_00427540() = 0;
	virtual void pad08_00427540() = 0;
	virtual void pad09_00427540() = 0;
	virtual void pad0a_00427540() = 0;
	virtual void pad0b_00427540() = 0;
	virtual void pad0c_00427540() = 0;
	virtual void pad0d_00427540() = 0;
	virtual void pad0e_00427540() = 0;
	virtual void pad0f_00427540() = 0;
	virtual void pad10_00427540() = 0;
	virtual void pad11_00427540() = 0;
	virtual int s12_00427540() = 0;
};

struct SB_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual void pad03_00427540() = 0;
	virtual void pad04_00427540() = 0;
	virtual void pad05_00427540() = 0;
	virtual void pad06_00427540() = 0;
	virtual bool v07_00427540(void *p, int a, int b) = 0;
	virtual void pad08_00427540() = 0;
	virtual void pad09_00427540() = 0;
	virtual void pad0a_00427540() = 0;
	virtual void pad0b_00427540() = 0;
	virtual void pad0c_00427540() = 0;
	virtual bool v0d_00427540(void *p) = 0;
	virtual void pad0e_00427540() = 0;
	virtual void pad0f_00427540() = 0;
	virtual void pad10_00427540() = 0;
	virtual void pad11_00427540() = 0;
	virtual void pad12_00427540() = 0;
	virtual void pad13_00427540() = 0;
	virtual void pad14_00427540() = 0;
	virtual void pad15_00427540() = 0;
	virtual void pad16_00427540() = 0;
	virtual void pad17_00427540() = 0;
	virtual void pad18_00427540() = 0;
	virtual void pad19_00427540() = 0;
	virtual void pad1a_00427540() = 0;
	virtual void pad1b_00427540() = 0;
	virtual void pad1c_00427540() = 0;
	virtual void pad1d_00427540() = 0;
	virtual void pad1e_00427540() = 0;
	virtual void pad1f_00427540() = 0;
	virtual void v20_00427540() = 0;
	virtual void pad21_00427540() = 0;
	virtual void pad22_00427540() = 0;
	virtual void v23_00427540() = 0;
	virtual void pad24_00427540() = 0;
	virtual void pad25_00427540() = 0;
	virtual void pad26_00427540() = 0;
	virtual void pad27_00427540() = 0;
	virtual void pad28_00427540() = 0;
	virtual void pad29_00427540() = 0;
	virtual void pad2a_00427540() = 0;
	virtual void pad2b_00427540() = 0;
	virtual void pad2c_00427540() = 0;
	virtual void pad2d_00427540() = 0;
	virtual void pad2e_00427540() = 0;
	virtual void pad2f_00427540() = 0;
	virtual void pad30_00427540() = 0;
	virtual void pad31_00427540() = 0;
	virtual void pad32_00427540() = 0;
	virtual void pad33_00427540() = 0;
	virtual void pad34_00427540() = 0;
	virtual void pad35_00427540() = 0;
	virtual void pad36_00427540() = 0;
	virtual void pad37_00427540() = 0;
	virtual bool v38_00427540() = 0;
	virtual void pad39_00427540() = 0;
	virtual void pad3a_00427540() = 0;
	virtual void pad3b_00427540() = 0;
	virtual void pad3c_00427540() = 0;
	virtual void pad3d_00427540() = 0;
	virtual void pad3e_00427540() = 0;
	virtual void pad3f_00427540() = 0;
	virtual bool v40_00427540() = 0;
	virtual void pad41_00427540() = 0;
	virtual void pad42_00427540() = 0;
	virtual void pad43_00427540() = 0;
	virtual void v44_00427540() = 0;
};

struct VNext_00427540;
struct VNa_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual VNext_00427540 *s03_00427540() = 0;
};

struct VNext_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual void pad03_00427540() = 0;
	virtual void pad04_00427540() = 0;
	virtual void pad05_00427540() = 0;
	virtual void pad06_00427540() = 0;
	virtual void pad07_00427540() = 0;
	virtual void pad08_00427540() = 0;
	virtual void pad09_00427540() = 0;
	virtual void pad0a_00427540() = 0;
	virtual void pad0b_00427540() = 0;
	virtual void pad0c_00427540() = 0;
	virtual void pad0d_00427540() = 0;
	virtual void pad0e_00427540() = 0;
	virtual void pad0f_00427540() = 0;
	virtual void pad10_00427540() = 0;
	virtual void pad11_00427540() = 0;
	virtual void pad12_00427540() = 0;
	virtual void pad13_00427540() = 0;
	virtual void pad14_00427540() = 0;
	virtual void pad15_00427540() = 0;
	virtual void pad16_00427540() = 0;
	virtual void pad17_00427540() = 0;
	virtual void pad18_00427540() = 0;
	virtual void pad19_00427540() = 0;
	virtual void pad1a_00427540() = 0;
	virtual void pad1b_00427540() = 0;
	virtual void pad1c_00427540() = 0;
	virtual void pad1d_00427540() = 0;
	virtual void pad1e_00427540() = 0;
	virtual void pad1f_00427540() = 0;
	virtual bool s20_00427540(int a) = 0;
};

struct VNb_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual void pad03_00427540() = 0;
	virtual void pad04_00427540() = 0;
	virtual void pad05_00427540() = 0;
	virtual void pad06_00427540() = 0;
	virtual void pad07_00427540() = 0;
	virtual void pad08_00427540() = 0;
	virtual void pad09_00427540() = 0;
	virtual void pad0a_00427540() = 0;
	virtual void pad0b_00427540() = 0;
	virtual void pad0c_00427540() = 0;
	virtual void pad0d_00427540() = 0;
	virtual void pad0e_00427540() = 0;
	virtual void pad0f_00427540() = 0;
	virtual void pad10_00427540() = 0;
	virtual void pad11_00427540() = 0;
	virtual void pad12_00427540() = 0;
	virtual void pad13_00427540() = 0;
	virtual void pad14_00427540() = 0;
	virtual void pad15_00427540() = 0;
	virtual void pad16_00427540() = 0;
	virtual void pad17_00427540() = 0;
	virtual void pad18_00427540() = 0;
	virtual void pad19_00427540() = 0;
	virtual void pad1a_00427540() = 0;
	virtual void pad1b_00427540() = 0;
	virtual void pad1c_00427540() = 0;
	virtual void s1d_00427540(VNext_00427540 *o) = 0;
};

extern VNb_00427540 *gNb_00427540;               // 0x00B43D10
struct VT1_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual void pad03_00427540() = 0;
	virtual void pad04_00427540() = 0;
	virtual void pad05_00427540() = 0;
	virtual void pad06_00427540() = 0;
	virtual void pad07_00427540() = 0;
	virtual void pad08_00427540() = 0;
	virtual void pad09_00427540() = 0;
	virtual void pad0a_00427540() = 0;
	virtual void pad0b_00427540() = 0;
	virtual void pad0c_00427540() = 0;
	virtual float s0d_00427540(int a, int b) = 0;
	virtual void pad0e_00427540() = 0;
	virtual void pad0f_00427540() = 0;
	virtual void pad10_00427540() = 0;
	virtual void pad11_00427540() = 0;
	virtual void pad12_00427540() = 0;
	virtual void pad13_00427540() = 0;
	virtual void pad14_00427540() = 0;
	virtual void pad15_00427540() = 0;
	virtual void pad16_00427540() = 0;
	virtual void pad17_00427540() = 0;
	virtual void pad18_00427540() = 0;
	virtual void pad19_00427540() = 0;
	virtual void pad1a_00427540() = 0;
	virtual void pad1b_00427540() = 0;
	virtual void pad1c_00427540() = 0;
	virtual float s1d_00427540() = 0;
};

extern VT1_00427540 *gTerrain_00427540;          // 0x00B43CF4
struct VEff_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual void pad03_00427540() = 0;
	virtual void pad04_00427540() = 0;
	virtual void pad05_00427540() = 0;
	virtual void pad06_00427540() = 0;
	virtual void pad07_00427540() = 0;
	virtual void pad08_00427540() = 0;
	virtual void pad09_00427540() = 0;
	virtual void pad0a_00427540() = 0;
	virtual void pad0b_00427540() = 0;
	virtual void pad0c_00427540() = 0;
	virtual void pad0d_00427540() = 0;
	virtual void pad0e_00427540() = 0;
	virtual void pad0f_00427540() = 0;
	virtual void pad10_00427540() = 0;
	virtual void pad11_00427540() = 0;
	virtual void pad12_00427540() = 0;
	virtual void pad13_00427540() = 0;
	virtual void pad14_00427540() = 0;
	virtual void pad15_00427540() = 0;
	virtual void pad16_00427540() = 0;
	virtual void pad17_00427540() = 0;
	virtual void pad18_00427540() = 0;
	virtual void s19_00427540(cIGZUnknown *tool, int mode) = 0;
};

extern VEff_00427540 *gEffectsMgr_00427540;      // 0x00B43DC4

struct Rec10_00427540 { char pad[0x10]; char b10; char pad2[0x2b]; int m3c; };
struct Rec3c_00427540 { char pad[0x3c]; int m3c; void Fn434670_00427540(); };

// command tools created by the MySim (ChangeHouse, ChangeJob_00427540, Dispatch)
struct M;
struct cToolBase_00427540 : cIGZUnknown { virtual bool QueryInterface(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cTool1_00427540 : cToolBase_00427540 { char pad[0x90 - 4]; cTool1_00427540(M *owner); virtual bool Init(); };
struct cTool2_00427540 : cToolBase_00427540 { char pad[0x4c - 4]; cTool2_00427540(); bool Init(M *owner); };
struct cTool3_00427540 : cToolBase_00427540 { char pad[0x4c - 4]; cTool3_00427540(); bool Init(M *owner); };
extern cRZAutoRefCount<cIGZUnknown> gActiveTool_00427540;   // 0x00B20E0C

template <class T> struct ARC2_00427540
{
	T *p;
	ARC2_00427540 &operator=(const ARC2_00427540 &o)
	{
		if (&o != this)
		{
			T *q = o.p;
			T *old = p;
			if (q != old)
			{
				if (q)
					q->AddRef();
				p = q;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
};

struct X25F80_00427540
{
	ARC2_00427540<cIGZUnknown> m0;
	int m4, m8, mC, m10, m14, m18;
	bool m1c, m1d;
	int m20, m24;
	X25F80_00427540 &operator=(const X25F80_00427540 &o);
};

void __fastcall Fn424FE0_00427540();

// the full object (this of the cSC4Advisor part)
struct MV_00427540
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void pad03_00427540();
	virtual void pad04_00427540();
	virtual void pad05_00427540();
	virtual void pad06_00427540();
	virtual void pad07_00427540();
	virtual void pad08_00427540();
	virtual void pad09_00427540();
	virtual void pad0a_00427540();
	virtual void pad0b_00427540();
	virtual void pad0c_00427540();
	virtual void pad0d_00427540();
	virtual void pad0e_00427540();
	virtual void pad0f_00427540();
	virtual int v10_00427540();
};

struct IMSS_00427540
{
	virtual void pad00_00427540();
	virtual void pad01_00427540();
	virtual void p2_00427540();
};

struct M : MV_00427540
{
	char pad[0x2b8 - 4];
	M();
	bool Fn426CE0_00427540();
	void Fn426DF0_00427540(uint32_t id);
	bool Fn426480_00427540();
	bool Fn426BA0_00427540();
	void Fn426000_00427540();
	bool Fn426580_00427540(int a, int b);
	void Fn426FA0_00427540();
	void Fn426570_00427540(char c);
	int Fn426950_00427540();
	void Fn426EA0_00427540();
	int Fn426560_00427540();
};

// the cISC4MySim part (this = object + 0xB8)
struct S : SB_00427540
{
	int GetHomeName_00427540();
	int GetJobName_00427540();
	int GetJobTitle_00427540();
	void HideResidence_00427540();
	void SetPylonVisibility_00427540(int v);
	void DoNeighborConnectionRemoved_00427540(int a, int b);
	bool CreateDispatchTool_00427540();
	bool CreateChangeHouseTool_00427540();
	bool CreateChangeJobTool_00427540();
	void LeaveForWork_00427540();
	void ReturnHome_00427540();
	bool CanUDriveIt_00427540();
	uint32_t GetModelButtonBitmapID_00427540(bool pedestrian);
};


// cSC4MyStreetSim: derives from the full MySim object, adds the cISC4MyStreetSim-like
// interface at +0x2B8 (vtable 0xA85D20), total size 0x2C8; constructor at 0x0043D5F0.
struct MSS_00427540 : M, IMSS_00427540
{
	char padMSS[0x2c8 - 0x2bc];
	MSS_00427540();
	bool QueryInterface(uint32_t iid, void **out);
	void simulate_day_00427540();
	void simulate_day_events_00427540();
	void simulate_month_00427540();
	void HideLocation_00427540();
	void Fn428590_00427540(int a);
	void Fn4286C0_00427540();
	void Fn42DDF0_00427540();
};

#include <list>
#include <vector>

struct BX_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual void pad03_00427540() = 0;
	virtual void pad04_00427540() = 0;
	virtual void pad05_00427540() = 0;
	virtual void pad06_00427540() = 0;
	virtual void pad07_00427540() = 0;
	virtual void pad08_00427540() = 0;
	virtual void pad09_00427540() = 0;
	virtual void pad0a_00427540() = 0;
	virtual void pad0b_00427540() = 0;
	virtual void pad0c_00427540() = 0;
	virtual void pad0d_00427540() = 0;
	virtual void s0e(int a, int b) = 0;
	virtual bool s0f_00427540(int a) = 0;
	virtual int s10_00427540() = 0;
	virtual void pad11_00427540() = 0;
	virtual void pad12_00427540() = 0;
	virtual void pad13_00427540() = 0;
	virtual void pad14_00427540() = 0;
	virtual void pad15_00427540() = 0;
	virtual void pad16_00427540() = 0;
	virtual void pad17_00427540() = 0;
	virtual void s18_00427540(int a) = 0;
};

struct BObj_00427540
{
	virtual void pad00_00427540() = 0;
	virtual void pad01_00427540() = 0;
	virtual void pad02_00427540() = 0;
	virtual void pad03_00427540() = 0;
	virtual BX_00427540 *s04_00427540() = 0;
	virtual void pad05_00427540() = 0;
	virtual void pad06_00427540() = 0;
	virtual void pad07_00427540() = 0;
	virtual void pad08_00427540() = 0;
	virtual void pad09_00427540() = 0;
	virtual void pad0a_00427540() = 0;
	virtual void pad0b_00427540() = 0;
	virtual bool s0c() = 0;
	virtual void s0d_00427540(int a, int b) = 0;
	virtual bool s0e(int a) = 0;
};

struct BRec_00427540
{
	BObj_00427540 *p;
	int b;
	int c;
};
extern const float gBalloonFraction_00427540;   // 0x00A84FF8
extern const float gFloatMax_00427540;          // 0x00A81228

struct MB_00427540 : M
{
	bool Fn427490_00427540(int which, int arg);
	void Fn427690_00427540();
	void Fn4276E0_00427540(int which, int idx);
	void simulate_balloons_00427540(bool all);
	BObj_00427540 *Fn427540(int which);
};
struct cObj431_00427540 { void Refresh100_00427540(); };
struct SB2_00427540 : S
{
	BObj_00427540 *GetNextBalloonAdvice_00427540();
	BObj_00427540 *GetNextBalloonEventAdvice_00427540();
	void HideLocation_00427540();
};

//@@block 00427540
#pragma code_seg(".text$00427540")
BObj_00427540 *MB_00427540::Fn427540(int which)
{
    Fn427490_00427540(which, 4);
    std::list<int> &l = (which == 1) ? F_00427540(std::list<int>, 0x230) : F_00427540(std::list<int>, 0x22c);
    for (;;)
    {
        std::list<int>::iterator it = l.begin();
        if (it != l.end())
        {
            long idx = *it;
            if (idx >= 0 && (unsigned)idx < F_00427540(std::vector<BRec_00427540>, 0x214).size())
            {
                BObj_00427540 *p = F_00427540(std::vector<BRec_00427540>, 0x214)[idx].p;
                if (!p->s0e(4) && p->s0c())
                {
                    return p;
                }
            }
            Fn427490_00427540(which, 0xffff);
        }
        else
        {
            return 0;
        }
    }
}
#pragma code_seg()
