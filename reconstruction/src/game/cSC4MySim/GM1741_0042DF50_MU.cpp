//@@block 0042DF50
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySim_00a851a4_VT_0042DF50 {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0042DF50(int, int);   // +0x0
    virtual int slot1_0042DF50();   // +0x4
    virtual int slot2_0042DF50();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851c0_VT_0042DF50 {        // vtable 00a851c0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_0042DF50(int, int);   // +0x0
    virtual int slot1_0042DF50();   // +0x4
    virtual int slot2_0042DF50();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0042DF50();   // +0x14
    virtual int GetName_0042DF50();   // +0x18
    virtual int SetName_0042DF50();   // +0x1c
    virtual int GetPersonalName_0042DF50();   // +0x20
    virtual int SetPersonalName_0042DF50();   // +0x24
    virtual int GetCurrentAdvices_0042DF50();   // +0x28
    virtual int GetCurrentAdvices_11_0042DF50();   // +0x2c
    virtual int GetAdviceByGUID_0042DF50(int);   // +0x30
    virtual int GetAdviceBySessionID_0042DF50(int);   // +0x34
    virtual int Simulate_0042DF50(int);   // +0x38
    virtual int GetHeadAnimCount_0042DF50(int);   // +0x3c
    virtual int SetHeadAnim_0042DF50(int, int);   // +0x40
    virtual int GetHeadAnimID_0042DF50(int);   // +0x44
    virtual int PushEvent_0042DF50(int, int);   // +0x48
    virtual int CommandWouldTrigger_0042DF50(int);   // +0x4c
    virtual int RetireAdvice_0042DF50(int);   // +0x50
};
struct cISC4MySim_VT_0042DF50 {        // interface of cSC4MySim, 69 slots (OpenSC4 ABI tables)
    virtual int slot0_0042DF50(int, int);   // +0x0
    virtual int slot1_0042DF50();   // +0x4
    virtual int slot2_0042DF50();   // +0x8
    virtual int slot3_0042DF50();   // +0xc
    virtual int slot4_0042DF50(int, int, int, int, int, int, int);   // +0x10
    virtual int FindNewResidence_0042DF50();   // +0x14
    virtual int ChangeResidence_0042DF50(int);   // +0x18
    virtual int slot7_0042DF50(int, int, int);   // +0x1c
    virtual int ChangeJob_0042DF50(int);   // +0x20
    virtual int DeleteFromGame();   // +0x24
    virtual int AsBool_0042DF50();   // +0x28
    virtual int GetLua_0042DF50();   // +0x2c
    virtual int GetEngine_0042DF50();   // +0x30
    virtual int SetResidence_0042DF50(int);   // +0x34
    virtual int GetLocation_0042DF50(int);   // +0x38
    virtual int slot15_0042DF50(int);   // +0x3c
    virtual int slot16_0042DF50();   // +0x40
    virtual int slot17_0042DF50();   // +0x44
    virtual int slot18_0042DF50();   // +0x48
    virtual int GetMonthlyConsumption_0042DF50();   // +0x4c
    virtual int slot20_0042DF50();   // +0x50
    virtual int GetCurrentLocation_0042DF50();   // +0x54
    virtual int GetVisualTimeMode_0042DF50();   // +0x58
    virtual int slot23_0042DF50();   // +0x5c
    virtual int slot24_0042DF50(int);   // +0x60
    virtual int slot25_0042DF50();   // +0x64
    virtual int slot26_0042DF50();   // +0x68
    virtual int GetJobTitle_0042DF50(int, int);   // +0x6c
    virtual int slot28_0042DF50();   // +0x70
    virtual int slot29_0042DF50(int);   // +0x74
    virtual int GetHQAsText_0042DF50(int);   // +0x78
    virtual int Find();   // +0x7c
    virtual int ShowResidence_0042DF50();   // +0x80
    virtual int slot33_0042DF50();   // +0x84
    virtual int ShowLocation_0042DF50();   // +0x88
    virtual int HideLocation_0042DF50();   // +0x8c
    virtual int slot36_0042DF50(int);   // +0x90
    virtual int slot37_0042DF50();   // +0x94
    virtual int LeaveForWork_0042DF50();   // +0x98
    virtual int ReturnHome_0042DF50();   // +0x9c
    virtual int AnnounceMoveIn_0042DF50();   // +0xa0
    virtual int DoScriptCommand_0042DF50(int);   // +0xa4
    virtual int slot42_0042DF50(int);   // +0xa8
    virtual int DoBuildingChanged_0042DF50(int);   // +0xac
    virtual int DoBuildingRemoved_0042DF50(int, int);   // +0xb0
    virtual int slot45_0042DF50(int, int);   // +0xb4
    virtual int slot46_0042DF50(int, int);   // +0xb8
    virtual int slot47_0042DF50(int, int);   // +0xbc
    virtual int DoDisaster_0042DF50(int, int, int);   // +0xc0
    virtual int slot49_0042DF50(int, int);   // +0xc4
    virtual int slot50_0042DF50(int);   // +0xc8
    virtual int slot51_0042DF50(int);   // +0xcc
    virtual int slot52_0042DF50(int, int);   // +0xd0
    virtual int slot53_0042DF50(int, int);   // +0xd4
    virtual int slot54_0042DF50();   // +0xd8
    virtual int GetCurrentScreenLocationXY_0042DF50(int, int);   // +0xdc
    virtual int slot56_0042DF50();   // +0xe0
    virtual int slot57_0042DF50(int);   // +0xe4
    virtual int slot58_0042DF50(int);   // +0xe8
    virtual int slot59_0042DF50(int);   // +0xec
    virtual int slot60_0042DF50();   // +0xf0
    virtual int slot61_0042DF50();   // +0xf4
    virtual int slot62_0042DF50();   // +0xf8
    virtual int slot63_0042DF50();   // +0xfc
    virtual int slot64_0042DF50();   // +0x100
    virtual int slot65_0042DF50();   // +0x104
    virtual int slot66_0042DF50();   // +0x108
    virtual int CreateDispatchTool_0042DF50();   // +0x10c
    virtual int ActivateLuaContext_0042DF50();   // +0x110
};
struct cSC4Advisor_VT_0042DF50 {        // vtable 00a811b0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_0042DF50(int, int);   // +0x0
    virtual int slot1_0042DF50();   // +0x4
    virtual int slot2_0042DF50();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0042DF50();   // +0x14
    virtual int GetName_0042DF50();   // +0x18
    virtual int SetName_0042DF50();   // +0x1c
    virtual int GetTextTitle_0042DF50();   // +0x20
    virtual int SetPersonalName_0042DF50();   // +0x24
    virtual int GetCurrentAdvices_0042DF50();   // +0x28
    virtual int GetCurrentAdvices_11_0042DF50();   // +0x2c
    virtual int GetAdviceByGUID_0042DF50(int);   // +0x30
    virtual int GetAdviceBySessionID_0042DF50(int);   // +0x34
    virtual int Simulate_0042DF50(int);   // +0x38
    virtual int GetHeadAnimCount_0042DF50(int);   // +0x3c
    virtual int SetHeadAnim_0042DF50(int, int);   // +0x40
    virtual int GetHeadAnimID_0042DF50(int);   // +0x44
    virtual int PushEvent_0042DF50(int, int);   // +0x48
    virtual int CommandWouldTrigger_0042DF50(int);   // +0x4c
    virtual int RetireAdvice_0042DF50(int);   // +0x50
};
struct cISC4Advisor_VT_0042DF50 {        // interface of cSC4Advisor, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_0042DF50(int, int);   // +0x0
    virtual int slot1_0042DF50();   // +0x4
    virtual int slot2_0042DF50();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0042DF50();   // +0x14
    virtual int GetName_0042DF50();   // +0x18
    virtual int SetName_0042DF50();   // +0x1c
    virtual int GetTextTitle_0042DF50();   // +0x20
    virtual int SetPersonalName_0042DF50();   // +0x24
    virtual int GetCurrentAdvices_0042DF50();   // +0x28
    virtual int GetCurrentAdvices_11_0042DF50();   // +0x2c
    virtual int GetAdviceByGUID_0042DF50(int);   // +0x30
    virtual int GetAdviceBySessionID_0042DF50(int);   // +0x34
    virtual int Simulate_0042DF50(int);   // +0x38
    virtual int GetHeadAnimCount_0042DF50(int);   // +0x3c
    virtual int SetHeadAnim_0042DF50(int, int);   // +0x40
    virtual int GetHeadAnimID_0042DF50(int);   // +0x44
    virtual int PushEvent_0042DF50(int, int);   // +0x48
    virtual int CommandWouldTrigger_0042DF50(int);   // +0x4c
    virtual int RetireAdvice_0042DF50(int);   // +0x50
};
struct cSC4MyStreetSim_00a85d20_VT_0042DF50 {        // vtable 00a85d20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0042DF50(int, int);   // +0x0
    virtual int slot1_0042DF50();   // +0x4
    virtual int slot2_0042DF50();   // +0x8
    virtual int AttachAutomaton_0042DF50(int);   // +0xc
    virtual int DetachAutomaton_0042DF50();   // +0x10
    virtual int CreateMyStreetSimTool_0042DF50();   // +0x14
};
struct cSC4MyStreetSim_00a85e78_VT_0042DF50 {        // vtable 00a85e78, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_0042DF50(int, int);   // +0x0
    virtual int slot1_0042DF50();   // +0x4
    virtual int slot2_0042DF50();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0042DF50();   // +0x14
    virtual int GetName_0042DF50();   // +0x18
    virtual int SetName_0042DF50();   // +0x1c
    virtual int GetPersonalName_0042DF50();   // +0x20
    virtual int SetPersonalName_0042DF50();   // +0x24
    virtual int GetCurrentAdvices_0042DF50();   // +0x28
    virtual int GetCurrentAdvices_11_0042DF50();   // +0x2c
    virtual int GetAdviceByGUID_0042DF50(int);   // +0x30
    virtual int GetAdviceBySessionID_0042DF50(int);   // +0x34
    virtual int Simulate_0042DF50(int);   // +0x38
    virtual int GetHeadAnimCount_0042DF50(int);   // +0x3c
    virtual int SetHeadAnim_0042DF50(int, int);   // +0x40
    virtual int GetHeadAnimID_0042DF50(int);   // +0x44
    virtual int PushEvent_0042DF50(int, int);   // +0x48
    virtual int CommandWouldTrigger_0042DF50(int);   // +0x4c
    virtual int RetireAdvice_0042DF50(int);   // +0x50
};
// ---- end generated types ----
// cSC4MySim::DeleteFromGame
// cSC4MySim (Mac name; clsid 0x4A1DBBBF) methods, first batch.  Layout (from the
// constructor at 0x00429890): cSC4Advisor base (size 0xB8: vtables at +0, +8 cISC4Advisor,
// +0xC, +0x10), cISC4MySim interface base at +0xB8 (vtable 0xA85080; "S" below takes that
// pointer), members from +0xBC up to 0x2B8.  Method names are Mac names where the
// cISC4MySim header order ties them; FnXXXXXX are unidentified members of the full object.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define F_0042DF50(T, o) (*(T *)((char *)this + (o)))
#define FM(m, T, o) (*(T *)((char *)(m) + (o)))

// --- stand-in interfaces (slot index in the name)
struct VB1_0042DF50;
struct VA1_0042DF50
{
	virtual void pad00_0042DF50() = 0;
	virtual void pad01_0042DF50() = 0;
	virtual void pad02_0042DF50() = 0;
	virtual VB1_0042DF50 *s03_0042DF50() = 0;
};

struct VB1_0042DF50
{
	virtual void pad00_0042DF50() = 0;
	virtual void pad01_0042DF50() = 0;
	virtual void pad02_0042DF50() = 0;
	virtual void pad03_0042DF50() = 0;
	virtual void pad04_0042DF50() = 0;
	virtual void pad05_0042DF50() = 0;
	virtual void pad06_0042DF50() = 0;
	virtual void pad07_0042DF50() = 0;
	virtual void pad08_0042DF50() = 0;
	virtual void pad09_0042DF50() = 0;
	virtual void pad0a_0042DF50() = 0;
	virtual void pad0b_0042DF50() = 0;
	virtual void pad0c_0042DF50() = 0;
	virtual void pad0d_0042DF50() = 0;
	virtual void pad0e_0042DF50() = 0;
	virtual void pad0f_0042DF50() = 0;
	virtual void pad10_0042DF50() = 0;
	virtual void pad11_0042DF50() = 0;
	virtual void pad12_0042DF50() = 0;
	virtual void pad13_0042DF50() = 0;
	virtual void pad14_0042DF50() = 0;
	virtual void pad15_0042DF50() = 0;
	virtual void pad16_0042DF50() = 0;
	virtual void pad17_0042DF50() = 0;
	virtual void pad18_0042DF50() = 0;
	virtual void pad19_0042DF50() = 0;
	virtual void pad1a_0042DF50() = 0;
	virtual void pad1b_0042DF50() = 0;
	virtual void pad1c_0042DF50() = 0;
	virtual void pad1d_0042DF50() = 0;
	virtual void pad1e_0042DF50() = 0;
	virtual void pad1f_0042DF50() = 0;
	virtual void pad20_0042DF50() = 0;
	virtual void pad21_0042DF50() = 0;
	virtual void pad22_0042DF50() = 0;
	virtual void pad23_0042DF50() = 0;
	virtual void pad24_0042DF50() = 0;
	virtual void pad25_0042DF50() = 0;
	virtual void pad26_0042DF50() = 0;
	virtual void pad27_0042DF50() = 0;
	virtual void pad28_0042DF50() = 0;
	virtual void pad29_0042DF50() = 0;
	virtual void pad2a_0042DF50() = 0;
	virtual void pad2b_0042DF50() = 0;
	virtual void pad2c_0042DF50() = 0;
	virtual void pad2d_0042DF50() = 0;
	virtual void pad2e_0042DF50() = 0;
	virtual void pad2f_0042DF50() = 0;
	virtual void pad30_0042DF50() = 0;
	virtual void pad31_0042DF50() = 0;
	virtual void pad32_0042DF50() = 0;
	virtual void pad33_0042DF50() = 0;
	virtual void pad34_0042DF50() = 0;
	virtual void pad35_0042DF50() = 0;
	virtual void pad36_0042DF50() = 0;
	virtual void pad37_0042DF50() = 0;
	virtual void pad38_0042DF50() = 0;
	virtual void pad39_0042DF50() = 0;
	virtual void pad3a_0042DF50() = 0;
	virtual void pad3b_0042DF50() = 0;
	virtual void pad3c_0042DF50() = 0;
	virtual void pad3d_0042DF50() = 0;
	virtual void pad3e_0042DF50() = 0;
	virtual void pad3f_0042DF50() = 0;
	virtual void pad40_0042DF50() = 0;
	virtual void pad41_0042DF50() = 0;
	virtual void pad42_0042DF50() = 0;
	virtual void pad43_0042DF50() = 0;
	virtual void pad44_0042DF50() = 0;
	virtual void pad45_0042DF50() = 0;
	virtual void s46_0042DF50() = 0;
};

struct VC1_0042DF50;
struct VD1_0042DF50
{
	virtual void pad00_0042DF50() = 0;
	virtual void pad01_0042DF50() = 0;
	virtual void pad02_0042DF50() = 0;
	virtual VC1_0042DF50 *s03_0042DF50() = 0;
};

struct VC1_0042DF50
{
	virtual void pad00_0042DF50() = 0;
	virtual void pad01_0042DF50() = 0;
	virtual void pad02_0042DF50() = 0;
	virtual void pad03_0042DF50() = 0;
	virtual void pad04_0042DF50() = 0;
	virtual void pad05_0042DF50() = 0;
	virtual void pad06_0042DF50() = 0;
	virtual void pad07_0042DF50() = 0;
	virtual void pad08_0042DF50() = 0;
	virtual void pad09_0042DF50() = 0;
	virtual void pad0a_0042DF50() = 0;
	virtual void pad0b_0042DF50() = 0;
	virtual void pad0c_0042DF50() = 0;
	virtual void pad0d_0042DF50() = 0;
	virtual void pad0e_0042DF50() = 0;
	virtual void pad0f_0042DF50() = 0;
	virtual void pad10_0042DF50() = 0;
	virtual void pad11_0042DF50() = 0;
	virtual int s12_0042DF50(int a, int b) = 0;
};

struct VK_0042DF50 : cIGZUnknown { virtual void s03_0042DF50() = 0; virtual void s04_0042DF50() = 0; virtual void s05() = 0; };
struct VK2_0042DF50
{
	virtual void pad00_0042DF50() = 0;
	virtual void pad01_0042DF50() = 0;
	virtual void pad02_0042DF50() = 0;
	virtual int s03_0042DF50() = 0;
	virtual void pad04_0042DF50() = 0;
	virtual void pad05_0042DF50() = 0;
	virtual bool s06_0042DF50() = 0;
	virtual void pad07_0042DF50() = 0;
	virtual void pad08_0042DF50() = 0;
	virtual void pad09_0042DF50() = 0;
	virtual void pad0a_0042DF50() = 0;
	virtual void pad0b_0042DF50() = 0;
	virtual void pad0c_0042DF50() = 0;
	virtual void pad0d_0042DF50() = 0;
	virtual void pad0e_0042DF50() = 0;
	virtual void pad0f_0042DF50() = 0;
	virtual void pad10_0042DF50() = 0;
	virtual void pad11_0042DF50() = 0;
	virtual int s12_0042DF50() = 0;
};

struct SB_0042DF50
{
	virtual void pad00_0042DF50() = 0;
	virtual void pad01_0042DF50() = 0;
	virtual void pad02_0042DF50() = 0;
	virtual void pad03_0042DF50() = 0;
	virtual void pad04_0042DF50() = 0;
	virtual void v05_0042DF50() = 0;
	virtual void pad06_0042DF50() = 0;
	virtual bool v07_0042DF50(void *p, int a, int b) = 0;
	virtual void pad08_0042DF50() = 0;
	virtual void pad09_0042DF50() = 0;
	virtual void pad0a_0042DF50() = 0;
	virtual void pad0b_0042DF50() = 0;
	virtual void pad0c_0042DF50() = 0;
	virtual bool v0d_0042DF50(void *p) = 0;
	virtual void pad0e_0042DF50() = 0;
	virtual void pad0f_0042DF50() = 0;
	virtual void pad10_0042DF50() = 0;
	virtual void pad11_0042DF50() = 0;
	virtual void pad12_0042DF50() = 0;
	virtual void pad13_0042DF50() = 0;
	virtual void pad14_0042DF50() = 0;
	virtual void pad15_0042DF50() = 0;
	virtual void pad16_0042DF50() = 0;
	virtual void pad17_0042DF50() = 0;
	virtual void pad18_0042DF50() = 0;
	virtual void pad19_0042DF50() = 0;
	virtual void pad1a_0042DF50() = 0;
	virtual void pad1b_0042DF50() = 0;
	virtual void pad1c_0042DF50() = 0;
	virtual void pad1d_0042DF50() = 0;
	virtual void pad1e_0042DF50() = 0;
	virtual void pad1f_0042DF50() = 0;
	virtual void v20_0042DF50() = 0;
	virtual void pad21_0042DF50() = 0;
	virtual void pad22_0042DF50() = 0;
	virtual void v23_0042DF50() = 0;
	virtual void pad24_0042DF50() = 0;
	virtual void pad25_0042DF50() = 0;
	virtual void pad26_0042DF50() = 0;
	virtual void v27_0042DF50() = 0;
	virtual void pad28_0042DF50() = 0;
	virtual void pad29_0042DF50() = 0;
	virtual void pad2a_0042DF50() = 0;
	virtual void pad2b_0042DF50() = 0;
	virtual void pad2c_0042DF50() = 0;
	virtual void pad2d_0042DF50() = 0;
	virtual void pad2e_0042DF50() = 0;
	virtual void pad2f_0042DF50() = 0;
	virtual void pad30_0042DF50() = 0;
	virtual void pad31_0042DF50() = 0;
	virtual void pad32_0042DF50() = 0;
	virtual void pad33_0042DF50() = 0;
	virtual void pad34_0042DF50() = 0;
	virtual void pad35_0042DF50() = 0;
	virtual void pad36_0042DF50() = 0;
	virtual void pad37_0042DF50() = 0;
	virtual bool v38_0042DF50() = 0;
	virtual void pad39_0042DF50() = 0;
	virtual void pad3a_0042DF50() = 0;
	virtual void pad3b_0042DF50() = 0;
	virtual void pad3c_0042DF50() = 0;
	virtual void pad3d_0042DF50() = 0;
	virtual void pad3e_0042DF50() = 0;
	virtual void pad3f_0042DF50() = 0;
	virtual bool v40_0042DF50() = 0;
	virtual void pad41_0042DF50() = 0;
	virtual void pad42_0042DF50() = 0;
	virtual void pad43_0042DF50() = 0;
	virtual void v44_0042DF50() = 0;
};

struct VNext_0042DF50;
struct VNa_0042DF50
{
	virtual void pad00_0042DF50() = 0;
	virtual void pad01_0042DF50() = 0;
	virtual void pad02_0042DF50() = 0;
	virtual VNext_0042DF50 *s03_0042DF50() = 0;
};

struct VNext_0042DF50
{
	virtual void pad00_0042DF50() = 0;
	virtual void pad01_0042DF50() = 0;
	virtual void pad02_0042DF50() = 0;
	virtual void pad03_0042DF50() = 0;
	virtual void pad04_0042DF50() = 0;
	virtual void pad05_0042DF50() = 0;
	virtual void pad06_0042DF50() = 0;
	virtual void pad07_0042DF50() = 0;
	virtual void pad08_0042DF50() = 0;
	virtual void pad09_0042DF50() = 0;
	virtual void pad0a_0042DF50() = 0;
	virtual void pad0b_0042DF50() = 0;
	virtual void pad0c_0042DF50() = 0;
	virtual void pad0d_0042DF50() = 0;
	virtual void pad0e_0042DF50() = 0;
	virtual void pad0f_0042DF50() = 0;
	virtual void pad10_0042DF50() = 0;
	virtual void pad11_0042DF50() = 0;
	virtual void pad12_0042DF50() = 0;
	virtual void pad13_0042DF50() = 0;
	virtual void pad14_0042DF50() = 0;
	virtual void pad15_0042DF50() = 0;
	virtual void pad16_0042DF50() = 0;
	virtual void pad17_0042DF50() = 0;
	virtual void pad18_0042DF50() = 0;
	virtual void pad19_0042DF50() = 0;
	virtual void pad1a_0042DF50() = 0;
	virtual void pad1b_0042DF50() = 0;
	virtual void pad1c_0042DF50() = 0;
	virtual void pad1d_0042DF50() = 0;
	virtual void pad1e_0042DF50() = 0;
	virtual void pad1f_0042DF50() = 0;
	virtual bool s20_0042DF50(int a) = 0;
};

struct VNb_0042DF50
{
	virtual void pad00_0042DF50() = 0;
	virtual void pad01_0042DF50() = 0;
	virtual void pad02_0042DF50() = 0;
	virtual void pad03_0042DF50() = 0;
	virtual void pad04_0042DF50() = 0;
	virtual void pad05_0042DF50() = 0;
	virtual void pad06_0042DF50() = 0;
	virtual void pad07_0042DF50() = 0;
	virtual void pad08_0042DF50() = 0;
	virtual void pad09_0042DF50() = 0;
	virtual void pad0a_0042DF50() = 0;
	virtual void pad0b_0042DF50() = 0;
	virtual void pad0c_0042DF50() = 0;
	virtual void pad0d_0042DF50() = 0;
	virtual void pad0e_0042DF50() = 0;
	virtual void pad0f_0042DF50() = 0;
	virtual void pad10_0042DF50() = 0;
	virtual void pad11_0042DF50() = 0;
	virtual void pad12_0042DF50() = 0;
	virtual void pad13_0042DF50() = 0;
	virtual void pad14_0042DF50() = 0;
	virtual void pad15_0042DF50() = 0;
	virtual void pad16_0042DF50() = 0;
	virtual void pad17_0042DF50() = 0;
	virtual void pad18_0042DF50() = 0;
	virtual void pad19_0042DF50() = 0;
	virtual void pad1a_0042DF50() = 0;
	virtual void pad1b_0042DF50() = 0;
	virtual void pad1c_0042DF50() = 0;
	virtual void s1d_0042DF50(VNext_0042DF50 *o) = 0;
};

extern VNb_0042DF50 *gNb_0042DF50;               // 0x00B43D10
struct VT1_0042DF50
{
	virtual void pad00_0042DF50() = 0;
	virtual void pad01_0042DF50() = 0;
	virtual void pad02_0042DF50() = 0;
	virtual void pad03_0042DF50() = 0;
	virtual void pad04_0042DF50() = 0;
	virtual void pad05_0042DF50() = 0;
	virtual void pad06_0042DF50() = 0;
	virtual void pad07_0042DF50() = 0;
	virtual void pad08_0042DF50() = 0;
	virtual void pad09_0042DF50() = 0;
	virtual void pad0a_0042DF50() = 0;
	virtual void pad0b_0042DF50() = 0;
	virtual void pad0c_0042DF50() = 0;
	virtual float s0d_0042DF50(int a, int b) = 0;
	virtual void pad0e_0042DF50() = 0;
	virtual void pad0f_0042DF50() = 0;
	virtual void pad10_0042DF50() = 0;
	virtual void pad11_0042DF50() = 0;
	virtual void pad12_0042DF50() = 0;
	virtual void pad13_0042DF50() = 0;
	virtual void pad14_0042DF50() = 0;
	virtual void pad15_0042DF50() = 0;
	virtual void pad16_0042DF50() = 0;
	virtual void pad17_0042DF50() = 0;
	virtual void pad18_0042DF50() = 0;
	virtual void pad19_0042DF50() = 0;
	virtual void pad1a_0042DF50() = 0;
	virtual void pad1b_0042DF50() = 0;
	virtual void pad1c_0042DF50() = 0;
	virtual float s1d_0042DF50() = 0;
};

extern VT1_0042DF50 *gTerrain_0042DF50;          // 0x00B43CF4
struct VEff_0042DF50
{
	virtual void pad00_0042DF50() = 0;
	virtual void pad01_0042DF50() = 0;
	virtual void pad02_0042DF50() = 0;
	virtual void pad03_0042DF50() = 0;
	virtual void pad04_0042DF50() = 0;
	virtual void pad05_0042DF50() = 0;
	virtual void pad06_0042DF50() = 0;
	virtual void pad07_0042DF50() = 0;
	virtual void pad08_0042DF50() = 0;
	virtual void pad09_0042DF50() = 0;
	virtual void pad0a_0042DF50() = 0;
	virtual void pad0b_0042DF50() = 0;
	virtual void pad0c_0042DF50() = 0;
	virtual void pad0d_0042DF50() = 0;
	virtual void pad0e_0042DF50() = 0;
	virtual void pad0f_0042DF50() = 0;
	virtual void pad10_0042DF50() = 0;
	virtual void pad11_0042DF50() = 0;
	virtual void pad12_0042DF50() = 0;
	virtual void pad13_0042DF50() = 0;
	virtual void pad14_0042DF50() = 0;
	virtual void pad15_0042DF50() = 0;
	virtual void pad16_0042DF50() = 0;
	virtual void pad17_0042DF50() = 0;
	virtual void pad18_0042DF50() = 0;
	virtual void s19_0042DF50(cIGZUnknown *tool, int mode) = 0;
};

extern VEff_0042DF50 *gEffectsMgr_0042DF50;      // 0x00B43DC4

struct Rec10_0042DF50 { char pad[0x10]; char b10; char pad2[0x2b]; int m3c; };
struct Rec3c_0042DF50 { char pad[0x3c]; int m3c; void Fn434670(); };

// command tools created by the MySim (ChangeHouse, ChangeJob_0042DF50, Dispatch)
struct M;
struct cToolBase_0042DF50 : cIGZUnknown { virtual bool QueryInterface(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cTool1_0042DF50 : cToolBase_0042DF50 { char pad[0x90 - 4]; cTool1_0042DF50(M *owner); virtual bool Init(); };
struct cTool2_0042DF50 : cToolBase_0042DF50 { char pad[0x4c - 4]; cTool2_0042DF50(); bool Init(M *owner); };
struct cTool3_0042DF50 : cToolBase_0042DF50 { char pad[0x4c - 4]; cTool3_0042DF50(); bool Init(M *owner); };
extern cRZAutoRefCount<cIGZUnknown> gActiveTool_0042DF50;   // 0x00B20E0C

template <class T> struct ARC2_0042DF50
{
	T *p;
	ARC2_0042DF50 &operator=(const ARC2_0042DF50 &o)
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

struct X25F80_0042DF50
{
	ARC2_0042DF50<cIGZUnknown> m0;
	int m4, m8, mC, m10, m14, m18;
	bool m1c, m1d;
	int m20, m24;
	X25F80_0042DF50 &operator=(const X25F80_0042DF50 &o);
};

void __cdecl Fn424FE0_0042DF50();

// the full object (this of the cSC4Advisor part)
struct MV_0042DF50
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void pad03_0042DF50();
	virtual void pad04_0042DF50();
	virtual void pad05_0042DF50();
	virtual void pad06_0042DF50();
	virtual void pad07_0042DF50();
	virtual void pad08_0042DF50();
	virtual void pad09_0042DF50();
	virtual void pad0a_0042DF50();
	virtual void pad0b_0042DF50();
	virtual void pad0c_0042DF50();
	virtual void pad0d_0042DF50();
	virtual void pad0e_0042DF50();
	virtual void pad0f_0042DF50();
	virtual int v10_0042DF50();
};

struct IMSS_0042DF50
{
	virtual void pad00_0042DF50();
	virtual void pad01_0042DF50();
	virtual void p2_0042DF50();
};

struct M : MV_0042DF50
{
	char pad[0x2b8 - 4];
	M();
	bool Fn426CE0_0042DF50();
	void Fn426DF0_0042DF50(uint32_t id);
	bool Fn426480_0042DF50();
	bool Fn426BA0();
	void Fn426000_0042DF50();
	bool Fn426580_0042DF50(int a, int b);
	void Fn426FA0_0042DF50();
	void Fn426570_0042DF50(char c);
	int Fn426950_0042DF50();
	void Fn426EA0_0042DF50();
	int Fn426560_0042DF50();
};

// the cISC4MySim part (this = object + 0xB8)
struct S : SB_0042DF50
{
	int GetHomeName_0042DF50();
	int GetJobName_0042DF50();
	int GetJobTitle_0042DF50();
	void HideResidence_0042DF50();
	void SetPylonVisibility_0042DF50(int v);
	void DoNeighborConnectionRemoved_0042DF50(int a, int b);
	bool CreateDispatchTool_0042DF50();
	bool CreateChangeHouseTool_0042DF50();
	bool CreateChangeJobTool_0042DF50();
	void LeaveForWork_0042DF50();
	void ReturnHome_0042DF50();
	bool CanUDriveIt_0042DF50();
	uint32_t GetModelButtonBitmapID_0042DF50(bool pedestrian);
};


// cSC4MyStreetSim: derives from the full MySim object, adds the cISC4MyStreetSim-like
// interface at +0x2B8 (vtable 0xA85D20), total size 0x2C8; constructor at 0x0043D5F0.
struct MSS_0042DF50 : M, IMSS_0042DF50
{
	char padMSS[0x2c8 - 0x2bc];
	MSS_0042DF50();
	bool QueryInterface(uint32_t iid, void **out);
	void simulate_day_0042DF50();
	void simulate_day_events_0042DF50();
	void simulate_month_0042DF50();
	void HideLocation_0042DF50();
	void Fn428590_0042DF50(int a);
	void Fn4286C0_0042DF50();
	void Fn42DDF0_0042DF50();
};

class cRZMessage2Standard_0042DF50 : public cIGZUnknown
{
public:
	cRZMessage2Standard_0042DF50();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_0042DF50() const;
	virtual void SetType(uint32_t type);                 // +0x14
};
struct MsgSrv_0042DF50 : cIGZUnknown
{
	virtual void MessageSend(cRZMessage2Standard_0042DF50 *m) = 0;
};

extern MsgSrv_0042DF50 *gMsgSrv_0042DF50;                // 0x00B43CCC

struct MD_0042DF50 : M
{
	bool Fn426480x();
	void Fn42DBF0();
};
struct SD_0042DF50 : S
{
	bool DeleteFromGame();
};

inline bool MD_0042DF50::Fn426480x()
{
	VK_0042DF50 *p = F_0042DF50(VK_0042DF50 *, 0x248);
	if (p)
	{
		p->s05();
		if (F_0042DF50(VK_0042DF50 *, 0x248))
		{
			VK_0042DF50 *q = F_0042DF50(VK_0042DF50 *, 0x248);
			F_0042DF50(VK_0042DF50 *, 0x248) = 0;
			q->Release();
		}
		F_0042DF50(bool, 0x245) = false;
	}
	return true;
}

struct T3_DF50_0042DF50 { int a, b, c; void Clear() { a = 0; b = 0; c = 0; } };
__forceinline void Z3_DF50_0042DF50(char *p) { *(int *)(p + 0x194) = 0; *(int *)(p + 0x198) = 0; *(int *)(p + 0x19c) = 0; }
#pragma code_seg(".text$0042DF50")
bool SD_0042DF50::DeleteFromGame()
{
	F_0042DF50(Rec3c_0042DF50 *, 0x154)->Fn434670();
	MD_0042DF50 *m = (MD_0042DF50 *)((char *)this - 0xb8);
	m->Fn426480x();
	F_0042DF50(T3_DF50_0042DF50, 0x194).Clear();
	F_0042DF50(T3_DF50_0042DF50, 0x1a0).Clear();
	m->Fn426BA0();
	F_0042DF50(int, 8) = 0;
	v23_0042DF50();
	m->Fn42DBF0();
	cRZMessage2Standard_0042DF50 *msg = new cRZMessage2Standard_0042DF50;
	if (msg)
		msg->AddRef();
	msg->SetType(0xAA25827C);
	gMsgSrv_0042DF50->MessageSend(msg);
	msg->Release();
	return true;
}
#pragma code_seg()








