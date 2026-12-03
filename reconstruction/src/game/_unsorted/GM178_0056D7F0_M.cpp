struct G178_I_0056D7F0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G178_H_0056D7F0 {
	G178_I_0056D7F0 *p;
	G178_H_0056D7F0 &operator=(const G178_H_0056D7F0 &o) {
		if (&o != this) {
			G178_I_0056D7F0 *n = o.p;
			G178_I_0056D7F0 *old = p;
			if (n != old) {
				if (n) n->AddRef();
				p = n;
				if (old) old->Release();
			}
		}
		return *this;
	}
};
struct G178_E_0056D7F0 {
	int x;
	void Op(const G178_E_0056D7F0 &o);
};
struct G178_F_0056D7F0 {
	G178_H_0056D7F0 a;
	G178_H_0056D7F0 b;
	int m8;
	short mC, mE, m10, m12;
	char m14;
	short m16, m18;
	G178_E_0056D7F0 e1c;
	char pad[0x28 - 0x1c - 4];
	G178_E_0056D7F0 e28;
	G178_F_0056D7F0 &operator=(const G178_F_0056D7F0 &o);
};
#pragma code_seg(".text$0056D7F0")
G178_F_0056D7F0 &G178_F_0056D7F0::operator=(const G178_F_0056D7F0 &o)
{
	a = o.a;
	b = o.b;
	m8 = o.m8;
	mC = o.mC;
	mE = o.mE;
	m10 = o.m10;
	m12 = o.m12;
	m14 = o.m14;
	m16 = o.m16;
	m18 = o.m18;
	e1c.Op(o.e1c);
	e28.Op(o.e28);
	return *this;
}
#pragma code_seg()
