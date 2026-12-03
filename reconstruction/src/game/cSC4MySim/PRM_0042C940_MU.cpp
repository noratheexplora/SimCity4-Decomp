//@@block 00428590
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySim_00a851a4_VT_0042C940 {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0042C940(int, int);   // +0x0
    virtual int slot1_0042C940();   // +0x4
    virtual int slot2_0042C940();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851c0_VT_0042C940 {        // vtable 00a851c0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_0042C940(int, int);   // +0x0
    virtual int slot1_0042C940();   // +0x4
    virtual int slot2_0042C940();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0042C940();   // +0x14
    virtual int GetName_0042C940();   // +0x18
    virtual int SetName_0042C940();   // +0x1c
    virtual int GetPersonalName_0042C940();   // +0x20
    virtual int SetPersonalName_0042C940();   // +0x24
    virtual int GetCurrentAdvices_0042C940();   // +0x28
    virtual int GetCurrentAdvices_11_0042C940();   // +0x2c
    virtual int GetAdviceByGUID_0042C940(int);   // +0x30
    virtual int GetAdviceBySessionID_0042C940(int);   // +0x34
    virtual int Simulate_0042C940(int);   // +0x38
    virtual int GetHeadAnimCount_0042C940(int);   // +0x3c
    virtual int SetHeadAnim_0042C940(int, int);   // +0x40
    virtual int GetHeadAnimID_0042C940(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger_0042C940(int);   // +0x4c
    virtual int RetireAdvice_0042C940(int);   // +0x50
};
struct cISC4MySim_VT_0042C940 {        // interface of cSC4MySim, 69 slots (OpenSC4 ABI tables)
    virtual int slot0_0042C940(int, int);   // +0x0
    virtual int slot1_0042C940();   // +0x4
    virtual int slot2_0042C940();   // +0x8
    virtual int slot3_0042C940();   // +0xc
    virtual int slot4_0042C940(int, int, int, int, int, int, int);   // +0x10
    virtual int FindNewResidence_0042C940();   // +0x14
    virtual int ChangeResidence_0042C940(int);   // +0x18
    virtual int slot7_0042C940(int, int, int);   // +0x1c
    virtual int ChangeJob_0042C940(int);   // +0x20
    virtual int DeleteFromGame_0042C940();   // +0x24
    virtual int AsBool_0042C940();   // +0x28
    virtual int GetLua_0042C940();   // +0x2c
    virtual int GetEngine_0042C940();   // +0x30
    virtual int SetResidence_0042C940(int);   // +0x34
    virtual int GetLocation_0042C940(int);   // +0x38
    virtual int slot15_0042C940(int);   // +0x3c
    virtual int slot16_0042C940();   // +0x40
    virtual int slot17_0042C940();   // +0x44
    virtual int slot18_0042C940();   // +0x48
    virtual int GetMonthlyConsumption_0042C940();   // +0x4c
    virtual int slot20_0042C940();   // +0x50
    virtual int GetCurrentLocation_0042C940();   // +0x54
    virtual int GetVisualTimeMode_0042C940();   // +0x58
    virtual int slot23_0042C940();   // +0x5c
    virtual int slot24_0042C940(int);   // +0x60
    virtual int slot25_0042C940();   // +0x64
    virtual int slot26_0042C940();   // +0x68
    virtual int GetJobTitle_0042C940(int, int);   // +0x6c
    virtual int slot28_0042C940();   // +0x70
    virtual int slot29_0042C940(int);   // +0x74
    virtual int GetHQAsText_0042C940(int);   // +0x78
    virtual int Find();   // +0x7c
    virtual int ShowResidence_0042C940();   // +0x80
    virtual int slot33_0042C940();   // +0x84
    virtual int ShowLocation_0042C940();   // +0x88
    virtual int HideLocation_0042C940();   // +0x8c
    virtual int slot36_0042C940(int);   // +0x90
    virtual int slot37_0042C940();   // +0x94
    virtual int LeaveForWork_0042C940();   // +0x98
    virtual int ReturnHome_0042C940();   // +0x9c
    virtual int AnnounceMoveIn_0042C940();   // +0xa0
    virtual int DoScriptCommand_0042C940(int);   // +0xa4
    virtual int slot42_0042C940(int);   // +0xa8
    virtual int DoBuildingChanged_0042C940(int);   // +0xac
    virtual int DoBuildingRemoved(int, int);   // +0xb0
    virtual int slot45_0042C940(int, int);   // +0xb4
    virtual int slot46_0042C940(int, int);   // +0xb8
    virtual int slot47_0042C940(int, int);   // +0xbc
    virtual int DoDisaster_0042C940(int, int, int);   // +0xc0
    virtual int slot49_0042C940(int, int);   // +0xc4
    virtual int slot50_0042C940(int);   // +0xc8
    virtual int slot51_0042C940(int);   // +0xcc
    virtual int slot52_0042C940(int, int);   // +0xd0
    virtual int slot53_0042C940(int, int);   // +0xd4
    virtual int slot54_0042C940();   // +0xd8
    virtual int GetCurrentScreenLocationXY_0042C940(int, int);   // +0xdc
    virtual int slot56_0042C940();   // +0xe0
    virtual int slot57_0042C940(int);   // +0xe4
    virtual int slot58_0042C940(int);   // +0xe8
    virtual int slot59_0042C940(int);   // +0xec
    virtual int slot60_0042C940();   // +0xf0
    virtual int slot61_0042C940();   // +0xf4
    virtual int slot62_0042C940();   // +0xf8
    virtual int slot63_0042C940();   // +0xfc
    virtual int slot64_0042C940();   // +0x100
    virtual int slot65_0042C940();   // +0x104
    virtual int slot66_0042C940();   // +0x108
    virtual int CreateDispatchTool_0042C940();   // +0x10c
    virtual int ActivateLuaContext_0042C940();   // +0x110
};
struct cSC4MyStreetSim_00a85d20_VT_0042C940 {        // vtable 00a85d20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0042C940(int, int);   // +0x0
    virtual int slot1_0042C940();   // +0x4
    virtual int slot2_0042C940();   // +0x8
    virtual int AttachAutomaton_0042C940(int);   // +0xc
    virtual int DetachAutomaton_0042C940();   // +0x10
    virtual int CreateMyStreetSimTool_0042C940();   // +0x14
};
struct cSC4MyStreetSim_00a85e78_VT_0042C940 {        // vtable 00a85e78, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_0042C940(int, int);   // +0x0
    virtual int slot1_0042C940();   // +0x4
    virtual int slot2_0042C940();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0042C940();   // +0x14
    virtual int GetName_0042C940();   // +0x18
    virtual int SetName_0042C940();   // +0x1c
    virtual int GetPersonalName_0042C940();   // +0x20
    virtual int SetPersonalName_0042C940();   // +0x24
    virtual int GetCurrentAdvices_0042C940();   // +0x28
    virtual int GetCurrentAdvices_11_0042C940();   // +0x2c
    virtual int GetAdviceByGUID_0042C940(int);   // +0x30
    virtual int GetAdviceBySessionID_0042C940(int);   // +0x34
    virtual int Simulate_0042C940(int);   // +0x38
    virtual int GetHeadAnimCount_0042C940(int);   // +0x3c
    virtual int SetHeadAnim_0042C940(int, int);   // +0x40
    virtual int GetHeadAnimID_0042C940(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger_0042C940(int);   // +0x4c
    virtual int RetireAdvice_0042C940(int);   // +0x50
};
struct cISC4Advisor_VT_0042C940 {        // interface, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_0042C940(int, int);   // +0x0
    virtual int slot1_0042C940();   // +0x4
    virtual int slot2_0042C940();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0042C940();   // +0x14
    virtual int GetName_0042C940();   // +0x18
    virtual int SetName_0042C940();   // +0x1c
    virtual int GetTextTitle_0042C940();   // +0x20
    virtual int SetPersonalName_0042C940();   // +0x24
    virtual int GetCurrentAdvices_0042C940();   // +0x28
    virtual int GetCurrentAdvices_11_0042C940();   // +0x2c
    virtual int GetAdviceByGUID_0042C940(int);   // +0x30
    virtual int GetAdviceBySessionID_0042C940(int);   // +0x34
    virtual int Simulate_0042C940(int);   // +0x38
    virtual int GetHeadAnimCount_0042C940(int);   // +0x3c
    virtual int SetHeadAnim_0042C940(int, int);   // +0x40
    virtual int GetHeadAnimID_0042C940(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger_0042C940(int);   // +0x4c
    virtual int RetireAdvice_0042C940(int);   // +0x50
};
struct cSC4Advisor_VT_0042C940 {        // vtable 00a811b0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_0042C940(int, int);   // +0x0
    virtual int slot1_0042C940();   // +0x4
    virtual int slot2_0042C940();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0042C940();   // +0x14
    virtual int GetName_0042C940();   // +0x18
    virtual int SetName_0042C940();   // +0x1c
    virtual int GetTextTitle_0042C940();   // +0x20
    virtual int SetPersonalName_0042C940();   // +0x24
    virtual int GetCurrentAdvices_0042C940();   // +0x28
    virtual int GetCurrentAdvices_11_0042C940();   // +0x2c
    virtual int GetAdviceByGUID_0042C940(int);   // +0x30
    virtual int GetAdviceBySessionID_0042C940(int);   // +0x34
    virtual int Simulate_0042C940(int);   // +0x38
    virtual int GetHeadAnimCount_0042C940(int);   // +0x3c
    virtual int SetHeadAnim_0042C940(int, int);   // +0x40
    virtual int GetHeadAnimID_0042C940(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger_0042C940(int);   // +0x4c
    virtual int RetireAdvice_0042C940(int);   // +0x50
};
// ---- end generated types ----
// cSC4MySim, second batch: event pushes, ChangeResidence_0042C940, simulate_balloons_0042C940, DistanceToClosest_0042C940.
// cSC4MySim (Mac name; clsid 0x4A1DBBBF) methods, first batch.  Layout (from the
// constructor at 0x00429890): cSC4Advisor base (size 0xB8: vtables at +0, +8 cISC4Advisor,
// +0xC, +0x10), cISC4MySim interface base at +0xB8 (vtable 0xA85080; "S" below takes that
// pointer), members from +0xBC up to 0x2B8.  Method names are Mac names where the
// cISC4MySim header order ties them; FnXXXXXX are unidentified members of the full object.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define F_0042C940(T, o) (*(T *)((char *)this + (o)))
#define FM(m, T, o) (*(T *)((char *)(m) + (o)))

// --- stand-in interfaces (slot index in the name)
struct VB1_0042C940;
struct VA1_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual VB1_0042C940 *s03_0042C940() = 0;
};

struct VB1_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual void pad0d_0042C940() = 0;
	virtual void pad0e_0042C940() = 0;
	virtual void pad0f_0042C940() = 0;
	virtual void pad10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual void pad12_0042C940() = 0;
	virtual void pad13_0042C940() = 0;
	virtual void pad14_0042C940() = 0;
	virtual void pad15_0042C940() = 0;
	virtual void pad16_0042C940() = 0;
	virtual void pad17_0042C940() = 0;
	virtual void pad18_0042C940() = 0;
	virtual void pad19_0042C940() = 0;
	virtual void pad1a_0042C940() = 0;
	virtual void pad1b_0042C940() = 0;
	virtual void pad1c_0042C940() = 0;
	virtual void pad1d_0042C940() = 0;
	virtual void pad1e_0042C940() = 0;
	virtual void pad1f_0042C940() = 0;
	virtual void pad20_0042C940() = 0;
	virtual void pad21_0042C940() = 0;
	virtual void pad22_0042C940() = 0;
	virtual void pad23_0042C940() = 0;
	virtual void pad24_0042C940() = 0;
	virtual void pad25_0042C940() = 0;
	virtual void pad26_0042C940() = 0;
	virtual void pad27_0042C940() = 0;
	virtual void pad28_0042C940() = 0;
	virtual void pad29_0042C940() = 0;
	virtual void pad2a_0042C940() = 0;
	virtual void pad2b_0042C940() = 0;
	virtual void pad2c_0042C940() = 0;
	virtual void pad2d_0042C940() = 0;
	virtual void pad2e_0042C940() = 0;
	virtual void pad2f_0042C940() = 0;
	virtual void pad30_0042C940() = 0;
	virtual void pad31_0042C940() = 0;
	virtual void pad32_0042C940() = 0;
	virtual void pad33_0042C940() = 0;
	virtual void pad34_0042C940() = 0;
	virtual void pad35_0042C940() = 0;
	virtual void pad36_0042C940() = 0;
	virtual void pad37_0042C940() = 0;
	virtual void pad38_0042C940() = 0;
	virtual void pad39_0042C940() = 0;
	virtual void pad3a_0042C940() = 0;
	virtual void pad3b_0042C940() = 0;
	virtual void pad3c_0042C940() = 0;
	virtual void pad3d_0042C940() = 0;
	virtual void pad3e_0042C940() = 0;
	virtual void pad3f_0042C940() = 0;
	virtual void pad40_0042C940() = 0;
	virtual void pad41_0042C940() = 0;
	virtual void pad42_0042C940() = 0;
	virtual void pad43_0042C940() = 0;
	virtual void pad44_0042C940() = 0;
	virtual void pad45_0042C940() = 0;
	virtual void s46_0042C940() = 0;
};

struct VC1_0042C940;
struct VD1_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual VC1_0042C940 *s03_0042C940() = 0;
};

struct VC1_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual void pad0d_0042C940() = 0;
	virtual void pad0e_0042C940() = 0;
	virtual void pad0f_0042C940() = 0;
	virtual void pad10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual int s12_0042C940(int a, int b) = 0;
};

struct VK_0042C940 : cIGZUnknown { virtual void s03_0042C940() = 0; virtual void s04_0042C940() = 0; virtual void s05_0042C940() = 0; };
struct VK2_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual int s03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual bool s06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual void pad0d_0042C940() = 0;
	virtual void pad0e_0042C940() = 0;
	virtual void pad0f_0042C940() = 0;
	virtual void pad10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual int s12_0042C940() = 0;
};

struct SB_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void v05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual bool v07_0042C940(void *p, int a, int b) = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual bool v0d_0042C940(void *p) = 0;
	virtual void pad0e_0042C940() = 0;
	virtual void pad0f_0042C940() = 0;
	virtual void pad10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual void pad12_0042C940() = 0;
	virtual void pad13_0042C940() = 0;
	virtual void pad14_0042C940() = 0;
	virtual void pad15_0042C940() = 0;
	virtual void pad16_0042C940() = 0;
	virtual void pad17_0042C940() = 0;
	virtual void pad18_0042C940() = 0;
	virtual void pad19_0042C940() = 0;
	virtual void pad1a_0042C940() = 0;
	virtual void pad1b_0042C940() = 0;
	virtual void pad1c_0042C940() = 0;
	virtual void pad1d_0042C940() = 0;
	virtual void pad1e_0042C940() = 0;
	virtual void pad1f_0042C940() = 0;
	virtual void v20_0042C940() = 0;
	virtual void pad21_0042C940() = 0;
	virtual void pad22_0042C940() = 0;
	virtual void v23_0042C940() = 0;
	virtual void pad24_0042C940() = 0;
	virtual void pad25_0042C940() = 0;
	virtual void pad26_0042C940() = 0;
	virtual void v27_0042C940() = 0;
	virtual void pad28_0042C940() = 0;
	virtual void pad29_0042C940() = 0;
	virtual void pad2a_0042C940() = 0;
	virtual void pad2b_0042C940() = 0;
	virtual void pad2c_0042C940() = 0;
	virtual void pad2d_0042C940() = 0;
	virtual void pad2e_0042C940() = 0;
	virtual void pad2f_0042C940() = 0;
	virtual void pad30_0042C940() = 0;
	virtual void pad31_0042C940() = 0;
	virtual void pad32_0042C940() = 0;
	virtual void pad33_0042C940() = 0;
	virtual void pad34_0042C940() = 0;
	virtual void pad35_0042C940() = 0;
	virtual void pad36_0042C940() = 0;
	virtual void pad37_0042C940() = 0;
	virtual bool v38_0042C940() = 0;
	virtual void pad39_0042C940() = 0;
	virtual void pad3a_0042C940() = 0;
	virtual void pad3b_0042C940() = 0;
	virtual void pad3c_0042C940() = 0;
	virtual void pad3d_0042C940() = 0;
	virtual void pad3e_0042C940() = 0;
	virtual void pad3f_0042C940() = 0;
	virtual bool v40_0042C940() = 0;
	virtual void pad41_0042C940() = 0;
	virtual void pad42_0042C940() = 0;
	virtual void pad43_0042C940() = 0;
	virtual void v44_0042C940() = 0;
};

struct VNext_0042C940;
struct VNa_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual VNext_0042C940 *s03_0042C940() = 0;
};

struct VNext_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual void pad0d_0042C940() = 0;
	virtual void pad0e_0042C940() = 0;
	virtual void pad0f_0042C940() = 0;
	virtual void pad10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual void pad12_0042C940() = 0;
	virtual void pad13_0042C940() = 0;
	virtual void pad14_0042C940() = 0;
	virtual void pad15_0042C940() = 0;
	virtual void pad16_0042C940() = 0;
	virtual void pad17_0042C940() = 0;
	virtual void pad18_0042C940() = 0;
	virtual void pad19_0042C940() = 0;
	virtual void pad1a_0042C940() = 0;
	virtual void pad1b_0042C940() = 0;
	virtual void pad1c_0042C940() = 0;
	virtual void pad1d_0042C940() = 0;
	virtual void pad1e_0042C940() = 0;
	virtual void pad1f_0042C940() = 0;
	virtual bool s20_0042C940(int a) = 0;
};

struct VNb_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual void pad0d_0042C940() = 0;
	virtual void pad0e_0042C940() = 0;
	virtual void pad0f_0042C940() = 0;
	virtual void pad10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual void pad12_0042C940() = 0;
	virtual void pad13_0042C940() = 0;
	virtual void pad14_0042C940() = 0;
	virtual void pad15_0042C940() = 0;
	virtual void pad16_0042C940() = 0;
	virtual void pad17_0042C940() = 0;
	virtual void pad18_0042C940() = 0;
	virtual void pad19_0042C940() = 0;
	virtual void pad1a_0042C940() = 0;
	virtual void pad1b_0042C940() = 0;
	virtual void pad1c_0042C940() = 0;
	virtual void s1d_0042C940(VNext_0042C940 *o) = 0;
};

extern VNb_0042C940 *gNb_0042C940;               // 0x00B43D10
struct VT1_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual float s0d_0042C940(int a, int b) = 0;
	virtual void pad0e_0042C940() = 0;
	virtual void pad0f_0042C940() = 0;
	virtual void pad10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual void pad12_0042C940() = 0;
	virtual void pad13_0042C940() = 0;
	virtual void pad14_0042C940() = 0;
	virtual void pad15_0042C940() = 0;
	virtual void pad16_0042C940() = 0;
	virtual void pad17_0042C940() = 0;
	virtual void pad18_0042C940() = 0;
	virtual void pad19_0042C940() = 0;
	virtual void pad1a_0042C940() = 0;
	virtual void pad1b_0042C940() = 0;
	virtual void pad1c_0042C940() = 0;
	virtual float s1d_0042C940() = 0;
};

extern VT1_0042C940 *gTerrain_0042C940;          // 0x00B43CF4
struct VEff_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual void pad0d_0042C940() = 0;
	virtual void pad0e_0042C940() = 0;
	virtual void pad0f_0042C940() = 0;
	virtual void pad10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual void pad12_0042C940() = 0;
	virtual void pad13_0042C940() = 0;
	virtual void pad14_0042C940() = 0;
	virtual void pad15_0042C940() = 0;
	virtual void pad16_0042C940() = 0;
	virtual void pad17_0042C940() = 0;
	virtual void pad18_0042C940() = 0;
	virtual void s19_0042C940(cIGZUnknown *tool, int mode) = 0;
};

extern VEff_0042C940 *gEffectsMgr_0042C940;      // 0x00B43DC4

struct Rec10_0042C940 { char pad[0x10]; char b10; char pad2[0x2b]; int m3c; };
struct Rec3c_0042C940 { char pad[0x3c]; int m3c; void Fn434670_0042C940(); };

// command tools created by the MySim (ChangeHouse, ChangeJob_0042C940, Dispatch)
struct M;
struct cToolBase_0042C940 : cIGZUnknown { virtual bool QueryInterface(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cTool1_0042C940 : cToolBase_0042C940 { char pad[0x90 - 4]; cTool1_0042C940(M *owner); virtual bool Init(); };
struct cTool2_0042C940 : cToolBase_0042C940 { char pad[0x4c - 4]; cTool2_0042C940(); bool Init(M *owner); };
struct cTool3_0042C940 : cToolBase_0042C940 { char pad[0x4c - 4]; cTool3_0042C940(); bool Init(M *owner); };
extern cRZAutoRefCount<cIGZUnknown> gActiveTool_0042C940;   // 0x00B20E0C

template <class T> struct ARC2_0042C940
{
	T *p;
	ARC2_0042C940 &operator=(const ARC2_0042C940 &o)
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

struct X25F80_0042C940
{
	ARC2_0042C940<cIGZUnknown> m0;
	int m4, m8, mC, m10, m14, m18;
	bool m1c, m1d;
	int m20, m24;
	X25F80_0042C940 &operator=(const X25F80_0042C940 &o);
};

void __cdecl Fn424FE0_0042C940();

// the full object (this of the cSC4Advisor part)
struct MV_0042C940
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void pad03_0042C940();
	virtual void pad04_0042C940();
	virtual void pad05_0042C940();
	virtual void pad06_0042C940();
	virtual void pad07_0042C940();
	virtual void pad08_0042C940();
	virtual void pad09_0042C940();
	virtual void pad0a_0042C940();
	virtual void pad0b_0042C940();
	virtual void pad0c_0042C940();
	virtual void pad0d_0042C940();
	virtual void pad0e_0042C940();
	virtual void pad0f_0042C940();
	virtual int v10_0042C940();
};

struct IMSS_0042C940
{
	virtual void pad00_0042C940();
	virtual void pad01_0042C940();
	virtual void p2_0042C940();
};

struct M : MV_0042C940
{
	char pad[0x2b8 - 4];
	M();
	bool Fn426CE0_0042C940();
	void Fn426DF0_0042C940(uint32_t id);
	bool Fn426480_0042C940();
	bool Fn426BA0();
	void Fn426000_0042C940();
	bool Fn426580_0042C940(int a, int b);
	void Fn426FA0_0042C940();
	void Fn426570_0042C940(char c);
	int Fn426950_0042C940();
	void Fn426EA0_0042C940();
	int Fn426560_0042C940();
};

// the cISC4MySim part (this = object + 0xB8)
struct S : SB_0042C940
{
	int GetHomeName_0042C940();
	int GetJobName_0042C940();
	int GetJobTitle_0042C940();
	void HideResidence_0042C940();
	void SetPylonVisibility_0042C940(int v);
	void DoNeighborConnectionRemoved_0042C940(int a, int b);
	bool CreateDispatchTool_0042C940();
	bool CreateChangeHouseTool_0042C940();
	bool CreateChangeJobTool_0042C940();
	void LeaveForWork_0042C940();
	void ReturnHome_0042C940();
	bool CanUDriveIt_0042C940();
	uint32_t GetModelButtonBitmapID_0042C940(bool pedestrian);
};


// cSC4MyStreetSim: derives from the full MySim object, adds the cISC4MyStreetSim-like
// interface at +0x2B8 (vtable 0xA85D20), total size 0x2C8; constructor at 0x0043D5F0.
struct MSS_0042C940 : M, IMSS_0042C940
{
	char padMSS[0x2c8 - 0x2bc];
	MSS_0042C940();
	bool QueryInterface(uint32_t iid, void **out);
	void simulate_day_0042C940();
	void simulate_day_events_0042C940();
	void simulate_month_0042C940();
	void HideLocation_0042C940();
	void Fn428590_0042C940(int a);
	void Fn4286C0_0042C940();
	void Fn42DDF0_0042C940();
};

#include <list>
#include <vector>
#include <map>
#include <math.h>

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();

struct SubjI_0042C940 : cIGZUnknown
{
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void s07_0042C940(cIGZUnknown *o) = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void s0a_0042C940(int v) = 0;
};

struct AdvI_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual void pad0d_0042C940() = 0;
	virtual void pad0e_0042C940() = 0;
	virtual void pad0f_0042C940() = 0;
	virtual void pad10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual bool PushEvent(uint32_t guid, SubjI_0042C940 *s) = 0;
	virtual bool CommandWouldTrigger_0042C940(uint32_t id) = 0;
};

struct OccI_0042C940 : cIGZUnknown
{
	virtual int s03_0042C940() = 0;
};

struct VOcc_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual void pad0d_0042C940() = 0;
	virtual void pad0e_0042C940() = 0;
	virtual void pad0f_0042C940() = 0;
	virtual void pad10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual void pad12_0042C940() = 0;
	virtual void pad13_0042C940() = 0;
	virtual void pad14_0042C940() = 0;
	virtual void pad15_0042C940() = 0;
	virtual void pad16_0042C940() = 0;
	virtual void pad17_0042C940() = 0;
	virtual void pad18_0042C940() = 0;
	virtual void pad19_0042C940() = 0;
	virtual void pad1a_0042C940() = 0;
	virtual void pad1b_0042C940() = 0;
	virtual void pad1c_0042C940() = 0;
	virtual void pad1d_0042C940() = 0;
	virtual void pad1e_0042C940() = 0;
	virtual void pad1f_0042C940() = 0;
	virtual void pad20_0042C940() = 0;
	virtual void pad21_0042C940() = 0;
	virtual void pad22_0042C940() = 0;
	virtual void pad23_0042C940() = 0;
	virtual void pad24_0042C940() = 0;
	virtual void pad25_0042C940() = 0;
	virtual void pad26_0042C940() = 0;
	virtual void pad27_0042C940() = 0;
	virtual void pad28_0042C940() = 0;
	virtual int s29_0042C940() = 0;
};

typedef std::map<uint32_t, int> MapUI_0042C940;
struct Rect4_0042C940 { int l, t, r, b; };
struct VWM_0042C940 { Rect4_0042C940 *Fn46BFA0_0042C940(int h); };
struct GX_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual void pad0d_0042C940() = 0;
	virtual void pad0e_0042C940() = 0;
	virtual void pad0f_0042C940() = 0;
	virtual void pad10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual void pad12_0042C940() = 0;
	virtual void pad13_0042C940() = 0;
	virtual void pad14_0042C940() = 0;
	virtual void pad15_0042C940() = 0;
	virtual VWM_0042C940 *s16_0042C940() = 0;
};

extern GX_0042C940 *gWinSys_0042C940;                 // 0x00B43D04
struct BX_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual void pad04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual void pad0c_0042C940() = 0;
	virtual void pad0d_0042C940() = 0;
	virtual void s0e_0042C940(int a, int b) = 0;
	virtual bool s0f_0042C940(int a) = 0;
	virtual int s10_0042C940() = 0;
	virtual void pad11_0042C940() = 0;
	virtual void pad12_0042C940() = 0;
	virtual void pad13_0042C940() = 0;
	virtual void pad14_0042C940() = 0;
	virtual void pad15_0042C940() = 0;
	virtual void pad16_0042C940() = 0;
	virtual void pad17_0042C940() = 0;
	virtual void s18_0042C940(int a) = 0;
};

struct BObj_0042C940
{
	virtual void pad00_0042C940() = 0;
	virtual void pad01_0042C940() = 0;
	virtual void pad02_0042C940() = 0;
	virtual void pad03_0042C940() = 0;
	virtual BX_0042C940 *s04_0042C940() = 0;
	virtual void pad05_0042C940() = 0;
	virtual void pad06_0042C940() = 0;
	virtual void pad07_0042C940() = 0;
	virtual void pad08_0042C940() = 0;
	virtual void pad09_0042C940() = 0;
	virtual void pad0a_0042C940() = 0;
	virtual void pad0b_0042C940() = 0;
	virtual bool s0c_0042C940() = 0;
	virtual void s0d_0042C940(int a, int b) = 0;
	virtual bool s0e_0042C940(int a) = 0;
};

struct BRec_0042C940
{
	BObj_0042C940 *p;
	int b;
	int c;
};
extern const float gBalloonFraction_0042C940;   // 0x00A84FF8
extern const float gFloatMax_0042C940;          // 0x00A81228

inline float Dist2D_0042C940(float x1, float y1, float x2, float y2)
{
	float dx = x1 - x2;
	float dy = y1 - y2;
	float s = dx * dx; s += dy * dy; return (float)sqrt(s);
}

struct MB_0042C940 : M
{
	void Fn4276E0_0042C940(int which, int idx);
	void simulate_balloons_0042C940(bool all);
	int Fn424B80_0042C940(int a);
	void Fn42AA40();
	void Fn42C050();
};

struct SC_0042C940 : S
{
	bool GetCurrentScreenLocationXY_0042C940(int *x, int *y);
	void DoBuildingAdded_0042C940(OccI_0042C940 *occ);
	void DoFireAdded_0042C940(float x, float y);
	void DoPipeBurst_0042C940(float x, float y);
	void DoTornado_0042C940(float x, float y);
	bool ChangeResidence_0042C940(OccI_0042C940 *occ);
	int DistanceToClosest_0042C940(uint32_t type);
	void DoBuildingRemoved(void *occ, int reason);
};

#pragma code_seg(".text$0042C940")
void SC_0042C940::DoBuildingRemoved(void *occ, int reason)
{
    if (F_0042C940(int, 8))
    {
        if (F_0042C940(void *, 0xc) && F_0042C940(void *, 0xc) == occ)
        {
            if (reason)
            {
                {
                    MB_0042C940 *m = (MB_0042C940 *)((char *)this - 0xb8);
                    F_0042C940(int, 0xa4) = reason;
                    m->Fn42AA40();
                    ((AdvI_0042C940 *)((char *)this - 0xb0))->PushEvent(0xAA4D2D64, 0);
                    m->Fn426BA0();
                }
                return;
            }
            ((AdvI_0042C940 *)((char *)this - 0xb0))->PushEvent(0xAA48F5C1, 0);
            v05_0042C940();
            return;
        }
        if (F_0042C940(void *, 0x28) && F_0042C940(void *, 0x28) == occ)
        {
            if (reason)
            {
                F_0042C940(int, 0xa4) = reason;
                ((MB_0042C940 *)((char *)this - 0xb8))->Fn42AA40();
                ((AdvI_0042C940 *)((char *)this - 0xb0))->PushEvent(0xAA4D2D65, 0);
            }
            else
            {
                ((AdvI_0042C940 *)((char *)this - 0xb0))->PushEvent(0xCA48F879, 0);
            }
            ((MB_0042C940 *)((char *)this - 0xb8))->Fn42C050();
        }
    }
}
#pragma code_seg()
