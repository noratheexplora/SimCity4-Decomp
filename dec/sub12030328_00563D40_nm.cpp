class cISC4Location;
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *operator->() const { return p; }
	void **AsPPVoid();
	T *p;
};
class cISC4Location
{
public:
	virtual bool QueryInterface(unsigned long, void **);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
	virtual void Show(bool);
};
#define V1(n) virtual void v##n();
struct Sub692
{
	V1(00) V1(04) V1(08) V1(0c) V1(10) V1(14) V1(18) V1(1c) V1(20) V1(24) V1(28) V1(2c) V1(30) V1(34) V1(38) V1(3c)
	V1(40) V1(44) V1(48) V1(4c) V1(50) V1(54) V1(58) V1(5c) V1(60) V1(64) V1(68) V1(6c) V1(70) V1(74) V1(78) V1(7c)
	V1(80) V1(84) V1(88) V1(8c) V1(90) V1(94) V1(98) V1(9c) V1(a0) V1(a4) V1(a8) V1(ac) V1(b0) V1(b4) V1(b8) V1(bc)
	V1(c0) V1(c4) V1(c8) V1(cc) V1(d0) V1(d4) V1(d8) V1(dc) V1(e0)
	virtual struct Tgt692 *Find(int);
	V1(e8) V1(ec)
	virtual void Set(int, bool);
};
struct Tgt692 { char pad[0x229]; bool m229; };
struct Snd692 { V1(00) V1(04) V1(08) V1(0c) V1(10) virtual void Play(int); };
Snd692 *GetSound();
struct Lay692
{
	V1(00) V1(04) V1(08) V1(0c) V1(10) V1(14) V1(18) V1(1c) V1(20) V1(24) V1(28) V1(2c) V1(30) V1(34) V1(38) V1(3c)
	V1(40) V1(44) V1(48) V1(4c) V1(50) V1(54) V1(58) V1(5c) V1(60) V1(64) V1(68) V1(6c) V1(70) V1(74) V1(78) V1(7c)
	V1(80) V1(84) V1(88) V1(8c)
	virtual bool Get(unsigned long, unsigned long, void **);

};
struct Ctl692
{
	char pad[0x30];
	Sub692 *m30;
	char pad2[0x10];
	bool m44;
	bool m45;
	char pad3[0x5e];
	Lay692 *ma4;
	bool Valid();
	bool Cmd(int c);
};
#pragma code_seg(".text$00563D40")
bool Ctl692::Cmd(int c)
{
	switch (c)
	{
	case 0:
		if (Valid())
		{
			m30->Set(0, 1);
			GetSound()->Play(1);
		}
		return true;
	case 1:
		if (Valid())
		{
			m30->Set(1, 1);
			GetSound()->Play(2);
		}
		return true;
	case 2:
		{
			Lay692 *l = ma4;
			if (l)
			{
				cRZAutoRefCount<cISC4Location> w;
				if (l->Get(0x8bcb93fc, 0x8810, w.AsPPVoid()))
					w->Show(true);
			}
		}
		if (Valid())
		{
			m30->Set(2, 1);
			GetSound()->Play(3);
		}
		return true;
	case 3:
		{
			Lay692 *l = ma4;
			if (l)
			{
				cRZAutoRefCount<cISC4Location> w;
				if (l->Get(0x6bcb93f5, 0x8810, w.AsPPVoid()))
					w->Show(true);
			}
		}
		if (Valid())
		{
			m30->Set(3, 1);
			GetSound()->Play(3);
		}
		return true;
	case 4:
		m44 = !m44;
		if (Valid())
			m30->Set(4, m44);
		return true;
	case 5:
		if (Valid())
		{
			m30->Set(5, 1);
			GetSound()->Play(6);
		}
		return true;
	case 6:
		if (Valid())
			m30->Set(6, 1);
		return true;
	case 7:
		if (Valid())
		{
			m30->Set(7, 1);
			GetSound()->Play(4);
		}
		return true;
	case 9:
		if (Valid())
		{
			m30->Set(9, 1);
			Tgt692 *t = m30->Find(0x10);
			if (t)
				t->m229 = !t->m229;
		}
		return true;
	case 10:
		m45 = !m45;
		if (Valid())
			m30->Set(10, m45);
		return true;
	case 11:
		if (Valid())
			m30->Set(11, 1);
		return true;
	case 12:
		if (Valid())
			m30->Set(12, 1);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: wave15-c; model claude-opus-5-5
// fixes-bug: draft passed an uninitialised local to Set in case 4
// improves: 00563D40
