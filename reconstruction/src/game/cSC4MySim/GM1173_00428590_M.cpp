//@@block 00428590
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySim_00a851a4_VT {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851c0_VT {        // vtable 00a851c0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetPersonalName();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
struct cISC4MySim_VT {        // interface of cSC4MySim, 69 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int, int, int, int, int, int, int);   // +0x10
    virtual int FindNewResidence();   // +0x14
    virtual int ChangeResidence(int);   // +0x18
    virtual int slot7(int, int, int);   // +0x1c
    virtual int ChangeJob(int);   // +0x20
    virtual int DeleteFromGame();   // +0x24
    virtual int AsBool();   // +0x28
    virtual int GetLua();   // +0x2c
    virtual int GetEngine();   // +0x30
    virtual int SetResidence(int);   // +0x34
    virtual int GetLocation(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int GetMonthlyConsumption();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int GetCurrentLocation();   // +0x54
    virtual int GetVisualTimeMode();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int GetJobTitle(int, int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int);   // +0x74
    virtual int GetHQAsText(int);   // +0x78
    virtual int Find();   // +0x7c
    virtual int ShowResidence();   // +0x80
    virtual int slot33();   // +0x84
    virtual int ShowLocation();   // +0x88
    virtual int HideLocation();   // +0x8c
    virtual int slot36(int);   // +0x90
    virtual int slot37();   // +0x94
    virtual int LeaveForWork();   // +0x98
    virtual int ReturnHome();   // +0x9c
    virtual int AnnounceMoveIn();   // +0xa0
    virtual int DoScriptCommand(int);   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int DoBuildingChanged(int);   // +0xac
    virtual int DoBuildingRemoved(int, int);   // +0xb0
    virtual int slot45(int, int);   // +0xb4
    virtual int slot46(int, int);   // +0xb8
    virtual int slot47(int, int);   // +0xbc
    virtual int DoDisaster(int, int, int);   // +0xc0
    virtual int slot49(int, int);   // +0xc4
    virtual int slot50(int);   // +0xc8
    virtual int slot51(int);   // +0xcc
    virtual int slot52(int, int);   // +0xd0
    virtual int slot53(int, int);   // +0xd4
    virtual int slot54();   // +0xd8
    virtual int GetCurrentScreenLocationXY(int, int);   // +0xdc
    virtual int slot56();   // +0xe0
    virtual int slot57(int);   // +0xe4
    virtual int slot58(int);   // +0xe8
    virtual int slot59(int);   // +0xec
    virtual int slot60();   // +0xf0
    virtual int slot61();   // +0xf4
    virtual int slot62();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64();   // +0x100
    virtual int slot65();   // +0x104
    virtual int slot66();   // +0x108
    virtual int CreateDispatchTool();   // +0x10c
    virtual int ActivateLuaContext();   // +0x110
};
struct cSC4MyStreetSim_00a85d20_VT {        // vtable 00a85d20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AttachAutomaton(int);   // +0xc
    virtual int DetachAutomaton();   // +0x10
    virtual int CreateMyStreetSimTool();   // +0x14
};
struct cSC4MyStreetSim_00a85e78_VT {        // vtable 00a85e78, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetPersonalName();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
struct cISC4Advisor_VT {        // interface, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetTextTitle();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
struct cSC4Advisor_VT {        // vtable 00a811b0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetTextTitle();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
// ---- end generated types ----
// cSC4MySim, second batch: event pushes, ChangeResidence, simulate_balloons, DistanceToClosest.
// cSC4MySim (Mac name; clsid 0x4A1DBBBF) methods, first batch.  Layout (from the
// constructor at 0x00429890): cSC4Advisor base (size 0xB8: vtables at +0, +8 cISC4Advisor,
// +0xC, +0x10), cISC4MySim interface base at +0xB8 (vtable 0xA85080; "S" below takes that
// pointer), members from +0xBC up to 0x2B8.  Method names are Mac names where the
// cISC4MySim header order ties them; FnXXXXXX are unidentified members of the full object.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define F(T, o) (*(T *)((char *)this + (o)))
#define FM(m, T, o) (*(T *)((char *)(m) + (o)))

// --- stand-in interfaces (slot index in the name)
struct VB1;
struct VA1
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual VB1 *s03() = 0;
};

struct VB1
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual void pad12() = 0;
	virtual void pad13() = 0;
	virtual void pad14() = 0;
	virtual void pad15() = 0;
	virtual void pad16() = 0;
	virtual void pad17() = 0;
	virtual void pad18() = 0;
	virtual void pad19() = 0;
	virtual void pad1a() = 0;
	virtual void pad1b() = 0;
	virtual void pad1c() = 0;
	virtual void pad1d() = 0;
	virtual void pad1e() = 0;
	virtual void pad1f() = 0;
	virtual void pad20() = 0;
	virtual void pad21() = 0;
	virtual void pad22() = 0;
	virtual void pad23() = 0;
	virtual void pad24() = 0;
	virtual void pad25() = 0;
	virtual void pad26() = 0;
	virtual void pad27() = 0;
	virtual void pad28() = 0;
	virtual void pad29() = 0;
	virtual void pad2a() = 0;
	virtual void pad2b() = 0;
	virtual void pad2c() = 0;
	virtual void pad2d() = 0;
	virtual void pad2e() = 0;
	virtual void pad2f() = 0;
	virtual void pad30() = 0;
	virtual void pad31() = 0;
	virtual void pad32() = 0;
	virtual void pad33() = 0;
	virtual void pad34() = 0;
	virtual void pad35() = 0;
	virtual void pad36() = 0;
	virtual void pad37() = 0;
	virtual void pad38() = 0;
	virtual void pad39() = 0;
	virtual void pad3a() = 0;
	virtual void pad3b() = 0;
	virtual void pad3c() = 0;
	virtual void pad3d() = 0;
	virtual void pad3e() = 0;
	virtual void pad3f() = 0;
	virtual void pad40() = 0;
	virtual void pad41() = 0;
	virtual void pad42() = 0;
	virtual void pad43() = 0;
	virtual void pad44() = 0;
	virtual void pad45() = 0;
	virtual void s46() = 0;
};

struct VC1;
struct VD1
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual VC1 *s03() = 0;
};

struct VC1
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual int s12(int a, int b) = 0;
};

struct VK : cIGZUnknown { virtual void s03() = 0; virtual void s04() = 0; virtual void s05() = 0; };
struct VK2
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual int s03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual bool s06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual int s12() = 0;
};

struct SB
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void v05() = 0;
	virtual void pad06() = 0;
	virtual bool v07(void *p, int a, int b) = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual bool v0d(void *p) = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual void pad12() = 0;
	virtual void pad13() = 0;
	virtual void pad14() = 0;
	virtual void pad15() = 0;
	virtual void pad16() = 0;
	virtual void pad17() = 0;
	virtual void pad18() = 0;
	virtual void pad19() = 0;
	virtual void pad1a() = 0;
	virtual void pad1b() = 0;
	virtual void pad1c() = 0;
	virtual void pad1d() = 0;
	virtual void pad1e() = 0;
	virtual void pad1f() = 0;
	virtual void v20() = 0;
	virtual void pad21() = 0;
	virtual void pad22() = 0;
	virtual void v23() = 0;
	virtual void pad24() = 0;
	virtual void pad25() = 0;
	virtual void pad26() = 0;
	virtual void v27() = 0;
	virtual void pad28() = 0;
	virtual void pad29() = 0;
	virtual void pad2a() = 0;
	virtual void pad2b() = 0;
	virtual void pad2c() = 0;
	virtual void pad2d() = 0;
	virtual void pad2e() = 0;
	virtual void pad2f() = 0;
	virtual void pad30() = 0;
	virtual void pad31() = 0;
	virtual void pad32() = 0;
	virtual void pad33() = 0;
	virtual void pad34() = 0;
	virtual void pad35() = 0;
	virtual void pad36() = 0;
	virtual void pad37() = 0;
	virtual bool v38() = 0;
	virtual void pad39() = 0;
	virtual void pad3a() = 0;
	virtual void pad3b() = 0;
	virtual void pad3c() = 0;
	virtual void pad3d() = 0;
	virtual void pad3e() = 0;
	virtual void pad3f() = 0;
	virtual bool v40() = 0;
	virtual void pad41() = 0;
	virtual void pad42() = 0;
	virtual void pad43() = 0;
	virtual void v44() = 0;
};

struct VNext;
struct VNa
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual VNext *s03() = 0;
};

struct VNext
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual void pad12() = 0;
	virtual void pad13() = 0;
	virtual void pad14() = 0;
	virtual void pad15() = 0;
	virtual void pad16() = 0;
	virtual void pad17() = 0;
	virtual void pad18() = 0;
	virtual void pad19() = 0;
	virtual void pad1a() = 0;
	virtual void pad1b() = 0;
	virtual void pad1c() = 0;
	virtual void pad1d() = 0;
	virtual void pad1e() = 0;
	virtual void pad1f() = 0;
	virtual bool s20(int a) = 0;
};

struct VNb
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual void pad12() = 0;
	virtual void pad13() = 0;
	virtual void pad14() = 0;
	virtual void pad15() = 0;
	virtual void pad16() = 0;
	virtual void pad17() = 0;
	virtual void pad18() = 0;
	virtual void pad19() = 0;
	virtual void pad1a() = 0;
	virtual void pad1b() = 0;
	virtual void pad1c() = 0;
	virtual void s1d(VNext *o) = 0;
};

extern VNb *gNb;               // 0x00B43D10
struct VT1
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual float s0d(int a, int b) = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual void pad12() = 0;
	virtual void pad13() = 0;
	virtual void pad14() = 0;
	virtual void pad15() = 0;
	virtual void pad16() = 0;
	virtual void pad17() = 0;
	virtual void pad18() = 0;
	virtual void pad19() = 0;
	virtual void pad1a() = 0;
	virtual void pad1b() = 0;
	virtual void pad1c() = 0;
	virtual float s1d() = 0;
};

extern VT1 *gTerrain;          // 0x00B43CF4
struct VEff
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual void pad12() = 0;
	virtual void pad13() = 0;
	virtual void pad14() = 0;
	virtual void pad15() = 0;
	virtual void pad16() = 0;
	virtual void pad17() = 0;
	virtual void pad18() = 0;
	virtual void s19(cIGZUnknown *tool, int mode) = 0;
};

extern VEff *gEffectsMgr;      // 0x00B43DC4

struct Rec10 { char pad[0x10]; char b10; char pad2[0x2b]; int m3c; };
struct Rec3c { char pad[0x3c]; int m3c; void Fn434670(); };

// command tools created by the MySim (ChangeHouse, ChangeJob, Dispatch)
struct M;
struct cToolBase : cIGZUnknown { virtual bool QueryInterface(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cTool1 : cToolBase { char pad[0x90 - 4]; cTool1(M *owner); virtual bool Init(); };
struct cTool2 : cToolBase { char pad[0x4c - 4]; cTool2(); bool Init(M *owner); };
struct cTool3 : cToolBase { char pad[0x4c - 4]; cTool3(); bool Init(M *owner); };
extern cRZAutoRefCount<cIGZUnknown> gActiveTool;   // 0x00B20E0C

template <class T> struct ARC2
{
	T *p;
	ARC2 &operator=(const ARC2 &o)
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

struct X25F80
{
	ARC2<cIGZUnknown> m0;
	int m4, m8, mC, m10, m14, m18;
	bool m1c, m1d;
	int m20, m24;
	X25F80 &operator=(const X25F80 &o);
};

void __cdecl Fn424FE0();

// the full object (this of the cSC4Advisor part)
struct MV
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void pad03();
	virtual void pad04();
	virtual void pad05();
	virtual void pad06();
	virtual void pad07();
	virtual void pad08();
	virtual void pad09();
	virtual void pad0a();
	virtual void pad0b();
	virtual void pad0c();
	virtual void pad0d();
	virtual void pad0e();
	virtual void pad0f();
	virtual int v10();
};

struct IMSS
{
	virtual void pad00();
	virtual void pad01();
	virtual void p2();
};

struct M : MV
{
	char pad[0x2b8 - 4];
	M();
	bool Fn426CE0();
	void Fn426DF0(uint32_t id);
	bool Fn426480();
	bool Fn426BA0();
	void Fn426000();
	bool Fn426580(int a, int b);
	void Fn426FA0();
	void Fn426570(char c);
	int Fn426950();
	void Fn426EA0();
	int Fn426560();
};

// the cISC4MySim part (this = object + 0xB8)
struct S : SB
{
	int GetHomeName();
	int GetJobName();
	int GetJobTitle();
	void HideResidence();
	void SetPylonVisibility(int v);
	void DoNeighborConnectionRemoved(int a, int b);
	bool CreateDispatchTool();
	bool CreateChangeHouseTool();
	bool CreateChangeJobTool();
	void LeaveForWork();
	void ReturnHome();
	bool CanUDriveIt();
	uint32_t GetModelButtonBitmapID(bool pedestrian);
};


// cSC4MyStreetSim: derives from the full MySim object, adds the cISC4MyStreetSim-like
// interface at +0x2B8 (vtable 0xA85D20), total size 0x2C8; constructor at 0x0043D5F0.
struct MSS : M, IMSS
{
	char padMSS[0x2c8 - 0x2bc];
	MSS();
	bool QueryInterface(uint32_t iid, void **out);
	void simulate_day();
	void simulate_day_events();
	void simulate_month();
	void HideLocation();
	void Fn428590(int a);
	void Fn4286C0();
	void Fn42DDF0();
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

struct SubjI : cIGZUnknown
{
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void s07(cIGZUnknown *o) = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void s0a(int v) = 0;
};

struct AdvI
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual bool PushEvent(uint32_t guid, SubjI *s) = 0;
	virtual bool CommandWouldTrigger(uint32_t id) = 0;
};

struct OccI : cIGZUnknown
{
	virtual int s03() = 0;
};

struct VOcc
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual void pad12() = 0;
	virtual void pad13() = 0;
	virtual void pad14() = 0;
	virtual void pad15() = 0;
	virtual void pad16() = 0;
	virtual void pad17() = 0;
	virtual void pad18() = 0;
	virtual void pad19() = 0;
	virtual void pad1a() = 0;
	virtual void pad1b() = 0;
	virtual void pad1c() = 0;
	virtual void pad1d() = 0;
	virtual void pad1e() = 0;
	virtual void pad1f() = 0;
	virtual void pad20() = 0;
	virtual void pad21() = 0;
	virtual void pad22() = 0;
	virtual void pad23() = 0;
	virtual void pad24() = 0;
	virtual void pad25() = 0;
	virtual void pad26() = 0;
	virtual void pad27() = 0;
	virtual void pad28() = 0;
	virtual int s29() = 0;
};

typedef std::map<uint32_t, int> MapUI;
struct Rect4 { int l, t, r, b; };
struct VWM { Rect4 *Fn46BFA0(int h); };
struct GX
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual void pad12() = 0;
	virtual void pad13() = 0;
	virtual void pad14() = 0;
	virtual void pad15() = 0;
	virtual VWM *s16() = 0;
};

extern GX *gWinSys;                 // 0x00B43D04
struct BX
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual void s0e(int a, int b) = 0;
	virtual bool s0f(int a) = 0;
	virtual int s10() = 0;
	virtual void pad11() = 0;
	virtual void pad12() = 0;
	virtual void pad13() = 0;
	virtual void pad14() = 0;
	virtual void pad15() = 0;
	virtual void pad16() = 0;
	virtual void pad17() = 0;
	virtual void s18(int a) = 0;
};

struct BObj
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual BX *s04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual bool s0c() = 0;
	virtual void s0d(int a, int b) = 0;
	virtual bool s0e(int a) = 0;
};

struct BRec
{
	BObj *p;
	int b;
	int c;
};
extern const float gBalloonFraction;   // 0x00A84FF8
extern const float gFloatMax;          // 0x00A81228

inline float Dist2D(float x1, float y1, float x2, float y2)
{
	float dx = x1 - x2;
	float dy = y1 - y2;
	float s = dx * dx; s += dy * dy; return (float)sqrt(s);
}

struct MB : M
{
	void Fn4276E0(int which, int idx);
	void simulate_balloons(bool all);
	int Fn424B80(int a);
	void Fn42AA40();
	void Fn42C050();
};

struct SC : S
{
	bool GetCurrentScreenLocationXY(int *x, int *y);
	void DoBuildingAdded(OccI *occ);
	void DoFireAdded(float x, float y);
	void DoPipeBurst(float x, float y);
	void DoTornado(float x, float y);
	bool ChangeResidence(OccI *occ);
	int DistanceToClosest(uint32_t type);
	void DoBuildingRemoved(void *occ, int reason);
};


#pragma code_seg(".text$00428590")
void MB::simulate_balloons(bool all)
{
	if (F(bool, 0x210))
	{
		int n = F(std::vector<BRec>, 0x214).size();
		if (n)
		{
			int count = (int)(n * gBalloonFraction + gFloatMax);
			if (all)
				count = n;
			((SB *)((char *)this + 0xb8))->v44();
			if (count)
			{
				for (int i = count; i; --i)
				{
					if (F(int, 0x234) >= n)
						F(int, 0x234) = 0;
					BRec *r = &F(std::vector<BRec>, 0x214)[F(int, 0x234)];
					BX *x = r->p->s04();
					if (!r->p->s0e(1) && !x->s0f(0x40))
					{
						if (r->b <= F(int, 0x5c) || all)
						{
							if (r->p->s0c())
								Fn4276E0(2, F(int, 0x234));
							else
								r->b = r->p->s04()->s10() + F(int, 0x5c);
						}
					}
					F(int, 0x234)++;
				}
			}
		}
	}
}
#pragma code_seg()




