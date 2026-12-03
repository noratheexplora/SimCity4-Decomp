//@@block 00427030
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_00427030 { T v; W_prmw_00427030() {} W_prmw_00427030(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00427030 &operator=(T x) { v = x; return *this; } };
struct cSC4MySim_00a851a4_VT_00427030 {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00427030(int, int);   // +0x0
    virtual int slot1_00427030();   // +0x4
    virtual int slot2_00427030();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851c0_VT_00427030 {        // vtable 00a851c0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_00427030(int, int);   // +0x0
    virtual int slot1_00427030();   // +0x4
    virtual int slot2_00427030();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___00427030();   // +0x14
    virtual int GetName_00427030();   // +0x18
    virtual int SetName_00427030();   // +0x1c
    virtual int GetPersonalName_00427030();   // +0x20
    virtual int SetPersonalName_00427030();   // +0x24
    virtual int GetCurrentAdvices_00427030();   // +0x28
    virtual int GetCurrentAdvices_11_00427030();   // +0x2c
    virtual int GetAdviceByGUID_00427030(int);   // +0x30
    virtual int GetAdviceBySessionID_00427030(int);   // +0x34
    virtual int Simulate_00427030(int);   // +0x38
    virtual int GetHeadAnimCount_00427030(int);   // +0x3c
    virtual int SetHeadAnim_00427030(int, int);   // +0x40
    virtual int GetHeadAnimID_00427030(int);   // +0x44
    virtual int PushEvent_00427030(int, int);   // +0x48
    virtual int CommandWouldTrigger_00427030(int);   // +0x4c
    virtual int RetireAdvice_00427030(int);   // +0x50
};
struct cISC4MySim_VT_00427030 {        // interface of cSC4MySim, 69 slots (OpenSC4 ABI tables)
    virtual int slot0_00427030(int, int);   // +0x0
    virtual int slot1_00427030();   // +0x4
    virtual int slot2_00427030();   // +0x8
    virtual int slot3_00427030();   // +0xc
    virtual int slot4_00427030(int, int, int, int, int, int, int);   // +0x10
    virtual int FindNewResidence_00427030();   // +0x14
    virtual int ChangeResidence_00427030(int);   // +0x18
    virtual int slot7_00427030(int, int, int);   // +0x1c
    virtual int ChangeJob_00427030(int);   // +0x20
    virtual int DeleteFromGame_00427030();   // +0x24
    virtual int AsBool_00427030();   // +0x28
    virtual int GetLua_00427030();   // +0x2c
    virtual int GetEngine_00427030();   // +0x30
    virtual int SetResidence_00427030(int);   // +0x34
    virtual int GetLocation_00427030(int);   // +0x38
    virtual int slot15_00427030(int);   // +0x3c
    virtual int slot16_00427030();   // +0x40
    virtual int slot17_00427030();   // +0x44
    virtual int slot18_00427030();   // +0x48
    virtual int GetMonthlyConsumption_00427030();   // +0x4c
    virtual int slot20_00427030();   // +0x50
    virtual int GetCurrentLocation_00427030();   // +0x54
    virtual int GetVisualTimeMode_00427030();   // +0x58
    virtual int slot23_00427030();   // +0x5c
    virtual int slot24_00427030(int);   // +0x60
    virtual int slot25_00427030();   // +0x64
    virtual int slot26_00427030();   // +0x68
    virtual int GetJobTitle_00427030(int, int);   // +0x6c
    virtual int slot28_00427030();   // +0x70
    virtual int slot29_00427030(int);   // +0x74
    virtual int GetHQAsText_00427030(int);   // +0x78
    virtual int Find();   // +0x7c
    virtual int ShowResidence_00427030();   // +0x80
    virtual int slot33_00427030();   // +0x84
    virtual int ShowLocation_00427030();   // +0x88
    virtual int HideLocation_00427030();   // +0x8c
    virtual int slot36_00427030(int);   // +0x90
    virtual int slot37_00427030();   // +0x94
    virtual int LeaveForWork_00427030();   // +0x98
    virtual int ReturnHome_00427030();   // +0x9c
    virtual int AnnounceMoveIn_00427030();   // +0xa0
    virtual int DoScriptCommand_00427030(int);   // +0xa4
    virtual int slot42_00427030(int);   // +0xa8
    virtual int DoBuildingChanged_00427030(int);   // +0xac
    virtual int DoBuildingRemoved_00427030(int, int);   // +0xb0
    virtual int slot45_00427030(int, int);   // +0xb4
    virtual int slot46_00427030(int, int);   // +0xb8
    virtual int slot47_00427030(int, int);   // +0xbc
    virtual int DoDisaster_00427030(int, int, int);   // +0xc0
    virtual int slot49_00427030(int, int);   // +0xc4
    virtual int slot50_00427030(int);   // +0xc8
    virtual int slot51_00427030(int);   // +0xcc
    virtual int slot52_00427030(int, int);   // +0xd0
    virtual int slot53_00427030(int, int);   // +0xd4
    virtual int slot54_00427030();   // +0xd8
    virtual int GetCurrentScreenLocationXY_00427030(int, int);   // +0xdc
    virtual int slot56_00427030();   // +0xe0
    virtual int slot57_00427030(int);   // +0xe4
    virtual int slot58_00427030(int);   // +0xe8
    virtual int slot59_00427030(int);   // +0xec
    virtual int slot60_00427030();   // +0xf0
    virtual int slot61_00427030();   // +0xf4
    virtual int slot62_00427030();   // +0xf8
    virtual int slot63_00427030();   // +0xfc
    virtual int slot64_00427030();   // +0x100
    virtual int slot65_00427030();   // +0x104
    virtual int slot66_00427030();   // +0x108
    virtual int CreateDispatchTool_00427030();   // +0x10c
    virtual int ActivateLuaContext_00427030();   // +0x110
};
struct cISC4Advisor_VT_00427030 {        // interface, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_00427030(int, int);   // +0x0
    virtual int slot1_00427030();   // +0x4
    virtual int slot2_00427030();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___00427030();   // +0x14
    virtual int GetName_00427030();   // +0x18
    virtual int SetName_00427030();   // +0x1c
    virtual int GetTextTitle_00427030();   // +0x20
    virtual int SetPersonalName_00427030();   // +0x24
    virtual int GetCurrentAdvices_00427030();   // +0x28
    virtual int GetCurrentAdvices_11_00427030();   // +0x2c
    virtual int GetAdviceByGUID_00427030(int);   // +0x30
    virtual int GetAdviceBySessionID_00427030(int);   // +0x34
    virtual int Simulate_00427030(int);   // +0x38
    virtual int GetHeadAnimCount_00427030(int);   // +0x3c
    virtual int SetHeadAnim_00427030(int, int);   // +0x40
    virtual int GetHeadAnimID_00427030(int);   // +0x44
    virtual int PushEvent_00427030(int, int);   // +0x48
    virtual int CommandWouldTrigger_00427030(int);   // +0x4c
    virtual int RetireAdvice_00427030(int);   // +0x50
};
struct cSC4Advisor_VT_00427030 {        // vtable 00a811b0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_00427030(int, int);   // +0x0
    virtual int slot1_00427030();   // +0x4
    virtual int slot2_00427030();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___00427030();   // +0x14
    virtual int GetName_00427030();   // +0x18
    virtual int SetName_00427030();   // +0x1c
    virtual int GetTextTitle_00427030();   // +0x20
    virtual int SetPersonalName_00427030();   // +0x24
    virtual int GetCurrentAdvices_00427030();   // +0x28
    virtual int GetCurrentAdvices_11_00427030();   // +0x2c
    virtual int GetAdviceByGUID_00427030(int);   // +0x30
    virtual int GetAdviceBySessionID_00427030(int);   // +0x34
    virtual int Simulate_00427030(int);   // +0x38
    virtual int GetHeadAnimCount_00427030(int);   // +0x3c
    virtual int SetHeadAnim_00427030(int, int);   // +0x40
    virtual int GetHeadAnimID_00427030(int);   // +0x44
    virtual int PushEvent_00427030(int, int);   // +0x48
    virtual int CommandWouldTrigger_00427030(int);   // +0x4c
    virtual int RetireAdvice_00427030(int);   // +0x50
};
struct cIGZString_VT_00427030 {        // interface, 28 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int slot2_00427030();   // +0x8
    virtual int FromChar(int, int);   // +0xc
    virtual int FromChar_4_00427030(int);   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ToChar_6_00427030();   // +0x18
    virtual int Strlen();   // +0x1c
    virtual int IsEqual(int, int, int);   // +0x20
    virtual int Release();   // +0x24
    virtual int IsEqual_10_00427030(int, int);   // +0x28
    virtual int CompareTo(int, int, int);   // +0x2c
    virtual int CompareTo_12_00427030(int, int);   // +0x30
    virtual int slot13_00427030(int);   // +0x34
    virtual int Copy(int);   // +0x38
    virtual int Resize(int);   // +0x3c
    virtual int Append(int);   // +0x40
    virtual int Append_17_00427030(int, int);   // +0x44
    virtual int Insert(int, int);   // +0x48
    virtual int Insert_19_00427030(int, int, int);   // +0x4c
    virtual int Replace(int, int);   // +0x50
    virtual int Replace_21_00427030(int, int, int);   // +0x54
    virtual int Erase(int, int);   // +0x58
    virtual int Find(int, int, int);   // +0x5c
    virtual int Find_24_00427030(int, int, int);   // +0x60
    virtual int RFind(int, int, int);   // +0x64
    virtual int RFind_26_00427030(int, int, int);   // +0x68
    virtual int Sprintf();   // +0x6c
};
// ---- end generated types ----
// cSC4MySim: Lua-driven helpers (PickIdleOffset_00427030, StartGhostEffect, Die_00427030, ...)
// cSC4MySim (Mac name; clsid 0x4A1DBBBF) methods, first batch.  Layout (from the
// constructor at 0x00429890): cSC4Advisor base (size 0xB8: vtables at +0, +8 cISC4Advisor,
// +0xC, +0x10), cISC4MySim interface base at +0xB8 (vtable 0xA85080; "S" below takes that
// pointer), members from +0xBC up to 0x2B8.  Method names are Mac names where the
// cISC4MySim header order ties them; FnXXXXXX are unidentified members of the full object.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define F_00427030(T, o) (*(T *)((char *)this + (o)))
#define FM(m, T, o) (*(T *)((char *)(m) + (o)))

// --- stand-in interfaces (slot index in the name)
struct VB1_00427030;
struct VA1_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual VB1_00427030 *s03() = 0;
};

struct VB1_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual void pad03_00427030() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual void pad06_00427030() = 0;
	virtual void pad07_00427030() = 0;
	virtual void pad08_00427030() = 0;
	virtual void pad09_00427030() = 0;
	virtual void pad0a_00427030() = 0;
	virtual void pad0b_00427030() = 0;
	virtual void pad0c_00427030() = 0;
	virtual void pad0d_00427030() = 0;
	virtual void pad0e_00427030() = 0;
	virtual void pad0f_00427030() = 0;
	virtual void pad10_00427030() = 0;
	virtual void pad11_00427030() = 0;
	virtual void pad12_00427030() = 0;
	virtual void pad13_00427030() = 0;
	virtual void pad14_00427030() = 0;
	virtual void pad15_00427030() = 0;
	virtual void pad16_00427030() = 0;
	virtual void pad17_00427030() = 0;
	virtual void pad18_00427030() = 0;
	virtual void pad19_00427030() = 0;
	virtual void pad1a_00427030() = 0;
	virtual void pad1b_00427030() = 0;
	virtual void pad1c_00427030() = 0;
	virtual void pad1d_00427030() = 0;
	virtual void pad1e_00427030() = 0;
	virtual void pad1f_00427030() = 0;
	virtual void pad20_00427030() = 0;
	virtual void pad21_00427030() = 0;
	virtual void pad22_00427030() = 0;
	virtual void pad23_00427030() = 0;
	virtual void pad24_00427030() = 0;
	virtual void pad25_00427030() = 0;
	virtual void pad26_00427030() = 0;
	virtual void pad27_00427030() = 0;
	virtual void pad28_00427030() = 0;
	virtual void pad29_00427030() = 0;
	virtual void pad2a_00427030() = 0;
	virtual void pad2b_00427030() = 0;
	virtual void pad2c_00427030() = 0;
	virtual void pad2d_00427030() = 0;
	virtual void pad2e_00427030() = 0;
	virtual void pad2f_00427030() = 0;
	virtual void pad30_00427030() = 0;
	virtual void pad31_00427030() = 0;
	virtual void pad32_00427030() = 0;
	virtual void pad33_00427030() = 0;
	virtual void pad34_00427030() = 0;
	virtual void pad35_00427030() = 0;
	virtual void pad36_00427030() = 0;
	virtual void pad37_00427030() = 0;
	virtual void pad38_00427030() = 0;
	virtual void pad39_00427030() = 0;
	virtual void pad3a_00427030() = 0;
	virtual void pad3b_00427030() = 0;
	virtual void pad3c_00427030() = 0;
	virtual void pad3d_00427030() = 0;
	virtual void pad3e_00427030() = 0;
	virtual void pad3f_00427030() = 0;
	virtual void pad40_00427030() = 0;
	virtual void pad41_00427030() = 0;
	virtual void pad42_00427030() = 0;
	virtual void pad43_00427030() = 0;
	virtual void pad44_00427030() = 0;
	virtual void pad45_00427030() = 0;
	virtual void s46_00427030() = 0;
};

struct VC1_00427030;
struct VD1_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual VC1_00427030 *s03() = 0;
};

struct VC1_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual void pad03_00427030() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual void pad06_00427030() = 0;
	virtual void pad07_00427030() = 0;
	virtual void pad08_00427030() = 0;
	virtual void pad09_00427030() = 0;
	virtual void pad0a_00427030() = 0;
	virtual void pad0b_00427030() = 0;
	virtual void pad0c_00427030() = 0;
	virtual void pad0d_00427030() = 0;
	virtual void pad0e_00427030() = 0;
	virtual void pad0f_00427030() = 0;
	virtual void pad10_00427030() = 0;
	virtual void pad11_00427030() = 0;
	virtual int s12_00427030(int a, int b) = 0;
};

struct VK_00427030 : cIGZUnknown { virtual void s03() = 0; virtual void s04_00427030() = 0; virtual void s05_00427030() = 0; };
struct VK2_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual int s03() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual bool s06_00427030() = 0;
	virtual void pad07_00427030() = 0;
	virtual void pad08_00427030() = 0;
	virtual void pad09_00427030() = 0;
	virtual void pad0a_00427030() = 0;
	virtual void pad0b_00427030() = 0;
	virtual void pad0c_00427030() = 0;
	virtual void pad0d_00427030() = 0;
	virtual void pad0e_00427030() = 0;
	virtual void pad0f_00427030() = 0;
	virtual void pad10_00427030() = 0;
	virtual void pad11_00427030() = 0;
	virtual int s12_00427030() = 0;
};

struct SB_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual void pad03_00427030() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual void pad06_00427030() = 0;
	virtual bool v07_00427030(void *p, int a, int b) = 0;
	virtual void pad08_00427030() = 0;
	virtual void pad09_00427030() = 0;
	virtual void pad0a_00427030() = 0;
	virtual void pad0b_00427030() = 0;
	virtual void pad0c_00427030() = 0;
	virtual bool v0d_00427030(void *p) = 0;
	virtual void pad0e_00427030() = 0;
	virtual void pad0f_00427030() = 0;
	virtual void pad10_00427030() = 0;
	virtual void pad11_00427030() = 0;
	virtual void pad12_00427030() = 0;
	virtual void pad13_00427030() = 0;
	virtual void pad14_00427030() = 0;
	virtual void pad15_00427030() = 0;
	virtual void pad16_00427030() = 0;
	virtual void pad17_00427030() = 0;
	virtual void pad18_00427030() = 0;
	virtual void pad19_00427030() = 0;
	virtual void pad1a_00427030() = 0;
	virtual void pad1b_00427030() = 0;
	virtual void pad1c_00427030() = 0;
	virtual void pad1d_00427030() = 0;
	virtual void pad1e_00427030() = 0;
	virtual void pad1f_00427030() = 0;
	virtual void v20_00427030() = 0;
	virtual void pad21_00427030() = 0;
	virtual void pad22_00427030() = 0;
	virtual void v23_00427030() = 0;
	virtual void pad24_00427030() = 0;
	virtual void pad25_00427030() = 0;
	virtual void pad26_00427030() = 0;
	virtual void pad27_00427030() = 0;
	virtual void pad28_00427030() = 0;
	virtual void pad29_00427030() = 0;
	virtual void pad2a_00427030() = 0;
	virtual void pad2b_00427030() = 0;
	virtual void pad2c_00427030() = 0;
	virtual void pad2d_00427030() = 0;
	virtual void pad2e_00427030() = 0;
	virtual void pad2f_00427030() = 0;
	virtual void pad30_00427030() = 0;
	virtual void pad31_00427030() = 0;
	virtual void pad32_00427030() = 0;
	virtual void pad33_00427030() = 0;
	virtual void pad34_00427030() = 0;
	virtual void pad35_00427030() = 0;
	virtual void pad36_00427030() = 0;
	virtual void pad37_00427030() = 0;
	virtual bool v38_00427030() = 0;
	virtual void pad39_00427030() = 0;
	virtual void pad3a_00427030() = 0;
	virtual void pad3b_00427030() = 0;
	virtual void pad3c_00427030() = 0;
	virtual void pad3d_00427030() = 0;
	virtual void pad3e_00427030() = 0;
	virtual void pad3f_00427030() = 0;
	virtual bool v40_00427030() = 0;
	virtual void pad41_00427030() = 0;
	virtual void pad42_00427030() = 0;
	virtual void pad43_00427030() = 0;
	virtual void v44_00427030() = 0;
};

struct VNext_00427030;
struct VNa_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual VNext_00427030 *s03() = 0;
};

struct VNext_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual void pad03_00427030() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual void pad06_00427030() = 0;
	virtual void pad07_00427030() = 0;
	virtual void pad08_00427030() = 0;
	virtual void pad09_00427030() = 0;
	virtual void pad0a_00427030() = 0;
	virtual void pad0b_00427030() = 0;
	virtual void pad0c_00427030() = 0;
	virtual void pad0d_00427030() = 0;
	virtual void pad0e_00427030() = 0;
	virtual void pad0f_00427030() = 0;
	virtual void pad10_00427030() = 0;
	virtual void pad11_00427030() = 0;
	virtual void pad12_00427030() = 0;
	virtual void pad13_00427030() = 0;
	virtual void pad14_00427030() = 0;
	virtual void pad15_00427030() = 0;
	virtual void pad16_00427030() = 0;
	virtual void pad17_00427030() = 0;
	virtual void pad18_00427030() = 0;
	virtual void pad19_00427030() = 0;
	virtual void pad1a_00427030() = 0;
	virtual void pad1b_00427030() = 0;
	virtual void pad1c_00427030() = 0;
	virtual void pad1d_00427030() = 0;
	virtual void pad1e_00427030() = 0;
	virtual void pad1f_00427030() = 0;
	virtual bool s20_00427030(int a) = 0;
};

struct VNb_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual void pad03_00427030() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual void pad06_00427030() = 0;
	virtual void pad07_00427030() = 0;
	virtual void pad08_00427030() = 0;
	virtual void pad09_00427030() = 0;
	virtual void pad0a_00427030() = 0;
	virtual void pad0b_00427030() = 0;
	virtual void pad0c_00427030() = 0;
	virtual void pad0d_00427030() = 0;
	virtual void pad0e_00427030() = 0;
	virtual void pad0f_00427030() = 0;
	virtual void pad10_00427030() = 0;
	virtual void pad11_00427030() = 0;
	virtual void pad12_00427030() = 0;
	virtual void pad13_00427030() = 0;
	virtual void pad14_00427030() = 0;
	virtual void pad15_00427030() = 0;
	virtual void pad16_00427030() = 0;
	virtual void pad17_00427030() = 0;
	virtual void pad18_00427030() = 0;
	virtual void pad19_00427030() = 0;
	virtual void pad1a_00427030() = 0;
	virtual void pad1b_00427030() = 0;
	virtual void pad1c_00427030() = 0;
	virtual void s1d_00427030(VNext_00427030 *o) = 0;
};

extern VNb_00427030 *gNb_00427030;               // 0x00B43D10
struct VT1_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual void pad03_00427030() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual void pad06_00427030() = 0;
	virtual void pad07_00427030() = 0;
	virtual void pad08_00427030() = 0;
	virtual void pad09_00427030() = 0;
	virtual void pad0a_00427030() = 0;
	virtual void pad0b_00427030() = 0;
	virtual void pad0c_00427030() = 0;
	virtual float s0d_00427030(int a, int b) = 0;
	virtual void pad0e_00427030() = 0;
	virtual void pad0f_00427030() = 0;
	virtual void pad10_00427030() = 0;
	virtual void pad11_00427030() = 0;
	virtual void pad12_00427030() = 0;
	virtual void pad13_00427030() = 0;
	virtual void pad14_00427030() = 0;
	virtual void pad15_00427030() = 0;
	virtual void pad16_00427030() = 0;
	virtual void pad17_00427030() = 0;
	virtual void pad18_00427030() = 0;
	virtual void pad19_00427030() = 0;
	virtual void pad1a_00427030() = 0;
	virtual void pad1b_00427030() = 0;
	virtual void pad1c_00427030() = 0;
	virtual float s1d_00427030() = 0;
};

extern VT1_00427030 *gTerrain_00427030;          // 0x00B43CF4
struct VEff_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual void pad03_00427030() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual void pad06_00427030() = 0;
	virtual void pad07_00427030() = 0;
	virtual void pad08_00427030() = 0;
	virtual void pad09_00427030() = 0;
	virtual void pad0a_00427030() = 0;
	virtual void pad0b_00427030() = 0;
	virtual void pad0c_00427030() = 0;
	virtual void pad0d_00427030() = 0;
	virtual void pad0e_00427030() = 0;
	virtual void pad0f_00427030() = 0;
	virtual void pad10_00427030() = 0;
	virtual void pad11_00427030() = 0;
	virtual void pad12_00427030() = 0;
	virtual void pad13_00427030() = 0;
	virtual void pad14_00427030() = 0;
	virtual void pad15_00427030() = 0;
	virtual void pad16_00427030() = 0;
	virtual void pad17_00427030() = 0;
	virtual void pad18_00427030() = 0;
	virtual void s19_00427030(cIGZUnknown *tool, int mode) = 0;
};

extern VEff_00427030 *gEffectsMgr_00427030;      // 0x00B43DC4

struct Rec10_00427030 { char pad[0x10]; char b10; char pad2[0x2b]; int m3c; };
struct Rec3c_00427030 { char pad[0x3c]; W_prmw_00427030<int> m3c; void Fn434670_00427030(); };

// command tools created by the MySim (ChangeHouse, ChangeJob_00427030, Dispatch)
struct M;
struct cToolBase_00427030 : cIGZUnknown { virtual bool QueryInterface(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cTool1_00427030 : cToolBase_00427030 { char pad[0x90 - 4]; cTool1_00427030(M *owner); virtual bool Init(); };
struct cTool2_00427030 : cToolBase_00427030 { char pad[0x4c - 4]; cTool2_00427030(); bool Init(M *owner); };
struct cTool3_00427030 : cToolBase_00427030 { char pad[0x4c - 4]; cTool3_00427030(); bool Init(M *owner); };
extern cRZAutoRefCount<cIGZUnknown> gActiveTool_00427030;   // 0x00B20E0C

template <class T> struct ARC2_00427030
{
	T *p;
	ARC2_00427030 &operator=(const ARC2_00427030 &o)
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

struct X25F80_00427030
{
	ARC2_00427030<cIGZUnknown> m0;
	int m4, m8, mC, m10, m14, m18;
	bool m1c, m1d;
	int m20, m24;
	X25F80_00427030 &operator=(const X25F80_00427030 &o);
};

void __cdecl Fn424FE0_00427030();

// the full object (this of the cSC4Advisor part)
struct MV_00427030
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void pad03_00427030();
	virtual void pad04_00427030();
	virtual void pad05_00427030();
	virtual void pad06_00427030();
	virtual void pad07_00427030();
	virtual void pad08_00427030();
	virtual void pad09_00427030();
	virtual void pad0a_00427030();
	virtual void pad0b_00427030();
	virtual void pad0c_00427030();
	virtual void pad0d_00427030();
	virtual void pad0e_00427030();
	virtual void pad0f_00427030();
	virtual int v10_00427030();
};

struct IMSS_00427030
{
	virtual void pad00_00427030();
	virtual void pad01_00427030();
	virtual void p2_00427030();
};

struct M : MV_00427030
{
	char pad[0x2b8 - 4];
	M();
	bool Fn426CE0_00427030();
	void Fn426DF0_00427030(uint32_t id);
	bool Fn426480_00427030();
	bool Fn426BA0_00427030();
	void Fn426000_00427030();
	bool Fn426580_00427030(int a, int b);
	void Fn426FA0_00427030();
	void Fn426570_00427030(char c);
	int Fn426950_00427030();
	void Fn426EA0_00427030();
	int Fn426560_00427030();
};

// the cISC4MySim part (this = object + 0xB8)
struct S : SB_00427030
{
	int GetHomeName_00427030();
	int GetJobName_00427030();
	int GetJobTitle_00427030();
	void HideResidence_00427030();
	void SetPylonVisibility_00427030(int v);
	void DoNeighborConnectionRemoved_00427030(int a, int b);
	bool CreateDispatchTool_00427030();
	bool CreateChangeHouseTool_00427030();
	bool CreateChangeJobTool_00427030();
	void LeaveForWork_00427030();
	void ReturnHome_00427030();
	bool CanUDriveIt_00427030();
	uint32_t GetModelButtonBitmapID_00427030(bool pedestrian);
};


// cSC4MyStreetSim: derives from the full MySim object, adds the cISC4MyStreetSim-like
// interface at +0x2B8 (vtable 0xA85D20), total size 0x2C8; constructor at 0x0043D5F0.
struct MSS_00427030 : M, IMSS_00427030
{
	char padMSS[0x2c8 - 0x2bc];
	MSS_00427030();
	bool QueryInterface(uint32_t iid, void **out);
	void simulate_day_00427030();
	void simulate_day_events_00427030();
	void simulate_month_00427030();
	void HideLocation_00427030();
	void Fn428590_00427030(int a);
	void Fn4286C0_00427030();
	void Fn42DDF0_00427030();
};

#include <string>
#include <string.h>
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

struct LuaI_00427030 : cIGZUnknown
{
	virtual void pad03_00427030() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual int gettop_00427030() = 0;
	virtual void settop_00427030(int top) = 0;
	virtual void pad08_00427030() = 0;
	virtual void pad09_00427030() = 0;
	virtual void pad0a_00427030() = 0;
	virtual void pad0b_00427030() = 0;
	virtual int type(int idx) = 0;
	virtual void pad0d_00427030() = 0;
	virtual void pad0e_00427030() = 0;
	virtual void pad0f_00427030() = 0;
	virtual void pad10_00427030() = 0;
	virtual void pad11_00427030() = 0;
	virtual void pad12_00427030() = 0;
	virtual void pad13_00427030() = 0;
	virtual void pad14_00427030() = 0;
	virtual void pad15_00427030() = 0;
	virtual void pad16_00427030() = 0;
	virtual double tonumber_00427030(int idx) = 0;
	virtual void pad18_00427030() = 0;
	virtual void pad19_00427030() = 0;
	virtual void pad1a_00427030() = 0;
	virtual void pad1b_00427030() = 0;
	virtual void pad1c_00427030() = 0;
	virtual void pad1d_00427030() = 0;
	virtual void pad1e_00427030() = 0;
	virtual void pad1f_00427030() = 0;
	virtual void pad20_00427030() = 0;
	virtual void s21_00427030(const char *s) = 0;
	virtual void pad22_00427030() = 0;
	virtual void pad23_00427030() = 0;
	virtual void pad24_00427030() = 0;
	virtual void s25_00427030(const char *s) = 0;
	virtual void pad26_00427030() = 0;
	virtual void s27_00427030(int idx) = 0;
	virtual void pad28_00427030() = 0;
	virtual void pad29_00427030() = 0;
	virtual void pad2a_00427030() = 0;
	virtual void s2b_00427030(int ref) = 0;
	virtual void s2c_00427030() = 0;
	virtual void s2d_00427030(const char *s) = 0;
	virtual void pad2e_00427030() = 0;
	virtual void pad2f_00427030() = 0;
	virtual void pad30_00427030() = 0;
	virtual void pad31_00427030() = 0;
	virtual int s32_00427030(int n) = 0;
	virtual int pcall_00427030(int nargs, int nres) = 0;
};

struct Rec20c_00427030 { void Fn432860_00427030(int a, int b, int c); };
struct GhostMgr_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual void pad03_00427030() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual void pad06_00427030() = 0;
	virtual bool CreateEffect(const char *name, void **out) = 0;
};

extern GhostMgr_00427030 *gGhostMgr_00427030;      // 0x00B43D1C
struct FxI_00427030 : cIGZUnknown
{
	virtual void s03(int a) = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual void pad06_00427030() = 0;
	virtual void s07(void *xf) = 0;
};

struct SimMgr2_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual void pad03_00427030() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual void pad06_00427030() = 0;
	virtual void pad07_00427030() = 0;
	virtual void pad08_00427030() = 0;
	virtual void pad09_00427030() = 0;
	virtual void pad0a_00427030() = 0;
	virtual void pad0b_00427030() = 0;
	virtual void pad0c_00427030() = 0;
	virtual void pad0d_00427030() = 0;
	virtual void pad0e_00427030() = 0;
	virtual void pad0f_00427030() = 0;
	virtual void pad10_00427030() = 0;
	virtual void pad11_00427030() = 0;
	virtual void pad12_00427030() = 0;
	virtual void pad13_00427030() = 0;
	virtual void pad14_00427030() = 0;
	virtual void pad15_00427030() = 0;
	virtual void pad16_00427030() = 0;
	virtual void pad17_00427030() = 0;
	virtual void pad18_00427030() = 0;
	virtual void pad19_00427030() = 0;
	virtual void pad1a_00427030() = 0;
	virtual void pad1b_00427030() = 0;
	virtual void pad1c_00427030() = 0;
	virtual void pad1d_00427030() = 0;
	virtual void pad1e_00427030() = 0;
	virtual void pad1f_00427030() = 0;
	virtual void pad20_00427030() = 0;
	virtual void pad21_00427030() = 0;
	virtual void pad22_00427030() = 0;
	virtual void pad23_00427030() = 0;
	virtual void pad24_00427030() = 0;
	virtual void pad25_00427030() = 0;
	virtual void pad26_00427030() = 0;
	virtual void pad27_00427030() = 0;
	virtual void pad28_00427030() = 0;
	virtual void pad29_00427030() = 0;
	virtual void pad2a_00427030() = 0;
	virtual void pad2b_00427030() = 0;
	virtual void pad2c_00427030() = 0;
	virtual void pad2d_00427030() = 0;
	virtual void pad2e_00427030() = 0;
	virtual struct EvtSink_00427030 *s2f_00427030() = 0;
};

struct EvtSink_00427030
{
	virtual void pad00_00427030() = 0;
	virtual void pad01_00427030() = 0;
	virtual void pad02_00427030() = 0;
	virtual void pad03_00427030() = 0;
	virtual void pad04_00427030() = 0;
	virtual void pad05_00427030() = 0;
	virtual void pad06_00427030() = 0;
	virtual void pad07_00427030() = 0;
	virtual void pad08_00427030() = 0;
	virtual void pad09_00427030() = 0;
	virtual void s0a_00427030(cRZString *name, int a, void *data) = 0;
};

extern void *gSimMgr_00427030;   // 0x00B43CEC

struct MP_00427030 : M
{
	int PickIdleOffset_00427030();
	void StartGhostEffect();
	void Die_00427030();
	void Fn429040_00427030();
	void Fn427770_00427030(int a, int b, int c, int d, int e);
};

struct SP_00427030 : S
{
	bool ActivateLuaContext_00427030();
};

struct V3_7030_00427030 { float x, y, z; __forceinline V3_7030_00427030() {} __forceinline V3_7030_00427030(const V3_7030_00427030 &o) : x(o.x), y(o.y), z(o.z) {} __forceinline V3_7030_00427030 &operator=(const V3_7030_00427030 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct SFx_00427030
{
	bool a, b;
	float m[9];
	V3_7030_00427030 pos;
	float scale; };

#pragma code_seg(".text$00427030")
void MP_00427030::StartGhostEffect()
{
    GhostMgr_00427030 *mgr = gGhostMgr_00427030;
    F_00427030(cRZAutoRefCount<FxI_00427030>, 0x18c) = 0;
    if (mgr->CreateEffect("MySimGhost", F_00427030(cRZAutoRefCount<FxI_00427030>, 0x18c).AsPPVoid()))
    {
        V3_7030_00427030 p = F_00427030(V3_7030_00427030, 0xd0);
        SFx_00427030 fx;
        fx.pos = p;
        fx.m[0] = 1.0f;
        fx.m[3] = 0;
        fx.m[6] = 0;
        fx.m[1] = 0;
        fx.m[4] = 1.0f;
        fx.m[7] = 0;
        fx.m[2] = 0;
        fx.m[5] = 0;
        fx.m[8] = 1.0f;
        fx.scale = 1.0f;
        fx.b = true;
        fx.a = true;
        F_00427030(cRZAutoRefCount<FxI_00427030>, 0x18c)->s07(&fx);
        F_00427030(cRZAutoRefCount<FxI_00427030>, 0x18c)->s03(0);
    }
}
#pragma code_seg()


