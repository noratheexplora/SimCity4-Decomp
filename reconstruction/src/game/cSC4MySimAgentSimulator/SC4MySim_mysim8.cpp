// cSC4MySimAgentSimulator (clsid 0x29E37DEC): broadcast helpers over its five agent sims.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define F(T, o) (*(T *)((char *)this + (o)))

struct AgItem
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void s04(int a, int b, int c, int d, int e, int f, int g) = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void pad08() = 0;
	virtual void pad09() = 0;
	virtual bool s0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual void pad0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual void pad12() = 0;
	virtual void pad13() = 0;
	virtual bool s14() = 0;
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
	virtual void s20() = 0;
	virtual void s21() = 0;
	virtual void s22() = 0;
	virtual void s23() = 0;
	virtual void s24(int a) = 0;
	virtual void s25() = 0;
	virtual void pad26() = 0;
	virtual void pad27() = 0;
	virtual void pad28() = 0;
	virtual void pad29() = 0;
	virtual void s2a(void *o) = 0;
	virtual void s2b(void *o) = 0;
	virtual void s2c(void *o, int v) = 0;
	virtual void s2d(int a, int b) = 0;
	virtual void s2e(int a, int b) = 0;
	virtual void s2f(int a, int b) = 0;
	virtual void s30(int a, int b, int c) = 0;
	virtual void s31(int a, int b) = 0;
};

struct MsgA
{
	virtual void pad00() = 0;
	virtual void pad01() = 0;
	virtual void pad02() = 0;
	virtual void pad03() = 0;
	virtual void pad04() = 0;
	virtual void pad05() = 0;
	virtual void pad06() = 0;
	virtual void pad07() = 0;
	virtual void s08(int *out) = 0;
	virtual void pad09() = 0;
	virtual void pad0a() = 0;
	virtual void pad0b() = 0;
	virtual void pad0c() = 0;
	virtual void pad0d() = 0;
	virtual int s0e() = 0;
	virtual void pad0f() = 0;
	virtual void pad10() = 0;
	virtual void pad11() = 0;
	virtual void pad12() = 0;
	virtual int s13() = 0;
	virtual void pad14() = 0;
	virtual void pad15() = 0;
	virtual void pad16() = 0;
	virtual void pad17() = 0;
	virtual int s18() = 0;
};

struct MsgQ : cIGZUnknown
{
};

struct P3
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
	virtual bool s0a() = 0;
};

struct Place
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
	virtual void pad46() = 0;
	virtual void pad47() = 0;
	virtual P3 *s48() = 0;
	virtual void pad49() = 0;
	virtual void pad4a() = 0;
	virtual void pad4b() = 0;
	virtual void pad4c() = 0;
	virtual void pad4d() = 0;
	virtual void pad4e() = 0;
	virtual void pad4f() = 0;
	virtual void pad50() = 0;
	virtual void pad51() = 0;
	virtual void pad52() = 0;
	virtual void pad53() = 0;
	virtual void pad54() = 0;
	virtual void pad55() = 0;
	virtual void pad56() = 0;
	virtual void pad57() = 0;
	virtual void pad58() = 0;
	virtual void pad59() = 0;
	virtual void pad5a() = 0;
	virtual void pad5b() = 0;
	virtual void pad5c() = 0;
	virtual void pad5d() = 0;
	virtual void pad5e() = 0;
	virtual void pad5f() = 0;
	virtual void pad60() = 0;
	virtual void s61(int a, int b, int *ra, int *rb) = 0;
};


struct AgentSim2
{
	char pad[0x14];
	void OnMsgA(MsgA *m);
	void Bcast2a(MsgQ *m);
	void Bcast2b(MsgQ *m);
	void Fn42E750(MsgA *m);
	void Fn42E7A0(int x, int y);
	void Fn42E7F0(int x, int y);
	void Fn42E840(int a, int b);
	void Fn42E910(int v);
	void Fn42E990(int a, int b, int c, int d, int e, int f, int g);
	void Fn42EA70();
	void Fn42EAB0();
	AgItem *Fn42E960(int *outIndex);
	void Fn42E9F0(AgItem *keep);
	void Fn42E880(MsgQ *m, int a);
};

#pragma code_seg(".text$0042E640")
void AgentSim2::OnMsgA(MsgA *m)
{
	int a = m->s0e();
	int b = m->s13();
	F(int, 0x20) = m->s18();
	for (int i = 0; i < 5; i++)
	{
		AgItem *p = F(AgItem **, 0x14)[i];
		if (p)
			p->s30(F(int, 0x20), a, b);
	}
}

#pragma code_seg(".text$0042E690")
void AgentSim2::Bcast2a(MsgQ *m)
{
	cRZAutoRefCount<cIGZUnknown> o;
	if (m->QueryInterface(0x87DDA3A9, o.AsPPVoid()))
	{
		for (int i = 0; i < 5; i++)
		{
			AgItem *p = F(AgItem **, 0x14)[i];
			if (p)
				p->s2a(o);
		}
	}
}

#pragma code_seg(".text$0042E6F0")
void AgentSim2::Bcast2b(MsgQ *m)
{
	cRZAutoRefCount<cIGZUnknown> o;
	if (m->QueryInterface(0x87DDA3A9, o.AsPPVoid()))
	{
		for (int i = 0; i < 5; i++)
		{
			AgItem *p = F(AgItem **, 0x14)[i];
			if (p)
				p->s2b(o);
		}
	}
}

#pragma code_seg(".text$0042E7A0")
void AgentSim2::Fn42E7A0(int x, int y)
{
	F(Place *, 0x30)->s61(x, y, &x, &y);
	for (int i = 0; i < 5; i++)
	{
		AgItem *p = F(AgItem **, 0x14)[i];
		if (p)
			p->s2e(x, y);
	}
}

#pragma code_seg(".text$0042E7F0")
void AgentSim2::Fn42E7F0(int x, int y)
{
	F(Place *, 0x30)->s61(x, y, &x, &y);
	for (int i = 0; i < 5; i++)
	{
		AgItem *p = F(AgItem **, 0x14)[i];
		if (p)
			p->s2f(x, y);
	}
}

#pragma code_seg(".text$0042E840")
void AgentSim2::Fn42E840(int a, int b)
{
	for (int i = 0; i < 5; i++)
	{
		AgItem *p = F(AgItem **, 0x14)[i];
		if (p)
			p->s31(a, b);
	}
}

#pragma code_seg(".text$0042E910")
void AgentSim2::Fn42E910(int v)
{
	for (int i = 0; i < 5; i++)
	{
		AgItem *p = F(AgItem **, 0x14)[i];
		if (p && p->s0a() == v)
		{
			F(int, 0x38) = i;
			return;
		}
	}
	F(int, 0x38) = -1;
}

#pragma code_seg(".text$0042E960")
AgItem *AgentSim2::Fn42E960(int *outIndex)
{
	int idx = F(int, 0x38);
	if (idx >= 0 && (unsigned)idx < (unsigned)(F(int *, 0x18) - F(int *, 0x14)))
	{
		*outIndex = idx;
		return F(AgItem **, 0x14)[F(int, 0x38)];
	}
	return 0;
}

#pragma code_seg(".text$0042E990")
void AgentSim2::Fn42E990(int a, int b, int c, int d, int e, int f, int g)
{
	for (int i = 0; i < 5; i++)
	{
		AgItem *p = F(AgItem **, 0x14)[i];
		if (p && !p->s14())
		{
			p->s04(g, a, b, c, d, e, f);
			return;
		}
	}
}

#pragma code_seg(".text$0042EA70")
void AgentSim2::Fn42EA70()
{
	for (int i = 0; i < 6; i++)
	{
		AgItem *p = F(AgItem **, 0x14)[i];
		if (p)
		{
			p->s21();
			p->s23();
			p->s24(0);
		}
	}
}

#pragma code_seg(".text$0042EAB0")
void AgentSim2::Fn42EAB0()
{
	for (int i = 0; i < 5; i++)
	{
		AgItem *p = F(AgItem **, 0x14)[i];
		if (p)
			p->s25();
	}
}
#pragma code_seg(".text$0042E750")
void AgentSim2::Fn42E750(MsgA *m)
{
	int v[3];
	m->s08(v);
	for (int i = 0; i < 5; i++)
	{
		AgItem *p = F(AgItem **, 0x14)[i];
		if (p)
			p->s2d(v[0], v[2]);
	}
}

#pragma code_seg(".text$0042E880")
void AgentSim2::Fn42E880(MsgQ *m, int a)
{
	int v = 0;
	if (a == 4)
	{
		if (F(Place *, 0x30)->s48()->s0a())
			v = F(int, 0x20);
	}
	cRZAutoRefCount<cIGZUnknown> o;
	if (m->QueryInterface(0x87DDA3A9, o.AsPPVoid()))
	{
		for (int i = 0; i < 5; i++)
		{
			AgItem *p = F(AgItem **, 0x14)[i];
			if (p)
				p->s2c(o, v);
		}
	}
}

#pragma code_seg(".text$0042E9F0")
void AgentSim2::Fn42E9F0(AgItem *keep)
{
	for (int i = 0; i < 6; i++)
	{
		AgItem *p = F(AgItem **, 0x14)[i];
		if (p)
		{
			if (keep && p != keep)
			{
				p->s21();
				p->s23();
				p->s24(0);
			}
			else
			{
				p->s20();
				p->s22();
				p->s24(1);
			}
		}
	}
}
#pragma code_seg()
