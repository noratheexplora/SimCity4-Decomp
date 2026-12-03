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

#pragma code_seg(".text$00425DD0")
int S::GetHomeName()
{
	if (F(int, 0xb0))
		return F(int, 0xb0);
	return F(int, 0x13c);
}

#pragma code_seg(".text$00425DF0")
int S::GetJobName()
{
	if (F(bool, 0xa0))
		return F(int, 0x144);
	if (!F(int, 0x28) && !F(int, 0x2c))
		return F(int, 0x140);
	if (F(int, 0xb4))
		return F(int, 0xb4);
	return F(int, 0x13c);
}

#pragma code_seg(".text$00425E30")
int S::GetJobTitle()
{
	if (F(bool, 0xa0))
		return F(int, 0x144);
	if (!F(int, 0x28) && !F(int, 0x2c))
		return F(int, 0x140);
	if (F(int, 0xb8))
		return F(int, 0xb8);
	return F(int, 0x13c);
}

#pragma code_seg(".text$00425E70")
void S::HideResidence()
{
	VA1 *p = F(VA1 *, 0x8c);
	if (p)
		p->s03()->s46();
	F(bool, 0x90) = false;
}

#pragma code_seg(".text$00425F00")
void S::SetPylonVisibility(int v)
{
	VD1 *p = F(VD1 *, 0x190);
	if (p)
		p->s03()->s12(v, 1);
}

#pragma code_seg(".text$00425F80")
X25F80 &X25F80::operator=(const X25F80 &o)
{
	m0 = o.m0;
	m4 = o.m4;
	m8 = o.m8;
	mC = o.mC;
	m10 = o.m10;
	m14 = o.m14;
	m18 = o.m18;
	m1c = o.m1c;
	m1d = o.m1d;
	m20 = o.m20;
	m24 = o.m24;
	return *this;
}

#pragma code_seg(".text$00426000")
void M::Fn426000()
{
	VNa *p = F(VNa *, 0x1ec);
	if (p)
	{
		if (p->s03()->s20(1))
		{
			VNb *g = gNb;
			if (g)
				g->s1d(F(VNa *, 0x1ec)->s03());
		}
		if (F(cIGZUnknown *, 0x1ec))
		{
			cIGZUnknown *q = F(cIGZUnknown *, 0x1ec);
			F(cIGZUnknown *, 0x1ec) = 0;
			q->Release();
		}
	}
}

#pragma code_seg(".text$00426460")
void S::DoNeighborConnectionRemoved(int a, int b)
{
	if (F(int, 8) && F(int, 0x2c))
		F(bool, 0xa8) = true;
}

#pragma code_seg(".text$00426480")
bool M::Fn426480()
{
	VK *p = F(VK *, 0x248);
	if (p)
	{
		p->s05();
		if (F(VK *, 0x248))
		{
			VK *q = F(VK *, 0x248);
			F(VK *, 0x248) = 0;
			q->Release();
		}
		F(bool, 0x245) = false;
	}
	return true;
}

#pragma code_seg(".text$00426560")
int M::Fn426560()
{
	return F(int, 0x248);
}

#pragma code_seg(".text$00426570")
void M::Fn426570(char c)
{
	F(Rec10 *, 0x20c)->b10 = c;
}

#pragma code_seg(".text$00426580")
bool M::Fn426580(int a, int b)
{
	VT1 *g = gTerrain;
	if (g)
	{
		float f = g->s0d(a, b);
		return g->s1d() < f;
	}
	return false;
}

#pragma code_seg(".text$00426830")
bool S::CreateDispatchTool()
{
	cRZAutoRefCount<cTool1> tool(new cTool1((M *)((char *)this - 0xb8)));
	if (tool->Init())
	{
		gEffectsMgr->s19(tool, 2);
		gActiveTool = tool;
		return true;
	}
	return false;
}

#pragma code_seg(".text$004268C0")
bool S::CreateChangeHouseTool()
{
	cRZAutoRefCount<cTool2> tool(new cTool2);
	if (tool->Init((M *)this))
	{
		gEffectsMgr->s19(tool, 2);
		gActiveTool = tool;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00426950")
int M::Fn426950()
{
	if (F(Rec10 *, 0x20c))
		return F(Rec10 *, 0x20c)->m3c;
	return F(int, 0x150);
}

#pragma code_seg(".text$00426970")
bool S::CreateChangeJobTool()
{
	cRZAutoRefCount<cTool3> tool(new cTool3);
	if (tool->Init((M *)this))
	{
		gEffectsMgr->s19(tool, 2);
		gActiveTool = tool;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00426A00")
bool S::CanUDriveIt()
{
	if (F(int, 8))
		return F(VK2 *, 0x154)->s06();
	return false;
}

#pragma code_seg(".text$00426BA0")
bool M::Fn426BA0()
{
	if (F(cRZAutoRefCount<cIGZUnknown>, 0xc4).p)
	{
		F(cRZAutoRefCount<cIGZUnknown>, 0xc4) = 0;
		VA1 *p = F(VA1 *, 0x144);
		if (p)
			p->s03()->s46();
		Fn426000();
	}
	if (F(cIGZUnknown *, 0xdc))
	{
		cIGZUnknown *p = F(cIGZUnknown *, 0xdc);
		F(cIGZUnknown *, 0xdc) = 0;
		p->Release();
	}
	F(bool, 0x210) = false;
	return true;
}

#pragma code_seg(".text$00426EA0")
void M::Fn426EA0()
{
	Fn426DF0(F(bool, 0x113) ? 0x2A5F9CDC : 0x6A5FB141);
}

#pragma code_seg(".text$00426EF0")
void S::LeaveForWork()
{
	int st = F(int, 8);
	if (st == 2 || st == 1 || st == 5)
	{
		M *m = (M *)((char *)this - 0xb8);
		if (m->Fn426CE0())
		{
			F(int, 8) = 4;
			FM(m, int, 0x150) = FM(m, Rec3c *, 0x20c)->m3c;
			return;
		}
		m->Fn426DF0(FM(m, bool, 0x113) ? 0x2A5F9CDC : 0x6A5FB141);
	}
}

#pragma code_seg(".text$00426F60")
void S::ReturnHome()
{
	int st = F(int, 8);
	if (st == 3 || st == 4)
	{
		M *m = (M *)((char *)this - 0xb8);
		if (m->Fn426CE0())
		{
			F(int, 8) = 5;
			FM(m, int, 0x150) = FM(m, Rec3c *, 0x20c)->m3c;
		}
	}
}

#pragma code_seg(".text$00426FA0")
void M::Fn426FA0()
{
	if (F(int, 0xc0))
	{
		Fn426BA0();
		((SB *)((char *)this + 0xb8))->v23();
		F(int, 0xc0) = 0;
		F(Rec3c *, 0x20c)->Fn434670();
		int *q = &F(int, 0x24c);
		q[0] = 0;
		q[1] = 0;
		q[2] = 0;
		q[3] = 0;
		q[4] = 0;
		q[5] = 0;
		Fn426480();
		Fn424FE0();
	}
}

#pragma code_seg(".text$00429CB0")
uint32_t S::GetModelButtonBitmapID(bool pedestrian)
{
	if (pedestrian)
		return F(uint32_t, 0x14c);
	return F(uint32_t, 0x150);
}

#pragma code_seg(".text$0042A9F0")
void *CreateMySim()
{
	M *m = new M;
	return m ? (char *)m + 0xb8 : 0;
}
#pragma code_seg()
