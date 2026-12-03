// cSC4MySimBalloonAdvice (clsid 0x6B70EFAD): cSC4Advice (size 0xC0) + interface at +0xC0
// (flags at +0x34 of that part), and cSC4MySimAgentSimulator factory/helpers.
#include <vector>
#include "gzcom.h"
#define F(T, o) (*(T *)((char *)this + (o)))

class cSC4Advice
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad[0xc0 - 4];
};
struct AdvPrim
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
	virtual bool s0f(int a) = 0;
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
	virtual void s1e() = 0;
};

struct IBal
{
	virtual void b0();
	virtual void b1();
	void *Fn42F750();
	uint32_t Fn42F760(bool b);
	void SetFlags(uint32_t flags, bool on);
	bool CheckFlags(uint32_t flags);
};
class cSC4MySimBalloonAdvice : public cSC4Advice, public IBal
{
public:
	bool QueryInterface(uint32_t iid, void **out);
};

struct AB0 { virtual void a0(); virtual void AddRef(); };
struct AB1 { virtual void a1(); };
struct AB2 { virtual void a2(); };
struct AgentSimF : AB0, AB1, AB2
{
	char pad[0x3c - 12];
	AgentSimF();
};
struct Rec48 { int a; int b; int c[10]; };
struct VecH
{
	char pad[4];
	std::vector<Rec48> v;
	int Fn42F880();
	int Fn42F8A0(int idx);
};

#pragma code_seg(".text$0042F6B0")
void *CreateAgentSim()
{
	return new AgentSimF;
}

#pragma code_seg(".text$0042F6D0")
uint32_t BalloonAdvice_GetGZCLSID()
{
	return 0x6B70EFAD;
}

#pragma code_seg(".text$0042F750")
void *IBal::Fn42F750()
{
	return (char *)this - 0xc0;
}

#pragma code_seg(".text$0042F760")
uint32_t IBal::Fn42F760(bool b)
{
	if (b)
		return F(uint32_t, 0x38);
	return F(uint32_t, 0x3c);
}

#pragma code_seg(".text$0042F780")
void IBal::SetFlags(uint32_t flags, bool on)
{
	if (on)
	{
		F(uint32_t, 0x34) |= flags;
		if (F(uint32_t, 0x34) & 2)
		{
			AdvPrim *a = (AdvPrim *)((char *)this - 0xc0);
			if (a->s0f(0x10))
				a->s1e();
		}
	}
	else
		F(uint32_t, 0x34) &= ~flags;
}

#pragma code_seg(".text$0042F7D0")
bool IBal::CheckFlags(uint32_t flags)
{
	return (F(uint32_t, 0x34) & flags) != 0;
}

#pragma code_seg(".text$0042F7E0")
bool cSC4MySimBalloonAdvice::QueryInterface(uint32_t iid, void **out)
{
	if (iid != 0x2B722C71)
	{
		if (iid != 0x6B70E6D9)
			return cSC4Advice::QueryInterface(iid, out);
		*out = static_cast<IBal *>(this);
		AddRef();
		return true;
	}
	*out = this;
	AddRef();
	return true;
}

#pragma code_seg(".text$0042F880")
int VecH::Fn42F880()
{
	return v.size();
}

#pragma code_seg(".text$0042F8A0")
int VecH::Fn42F8A0(int idx)
{
	if ((unsigned)idx < v.size() && idx >= 0)
		return v[idx].b;
	return 0;
}
#pragma code_seg()
