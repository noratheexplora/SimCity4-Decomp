// flags: o1
// Small accessors and helpers of the in-game browser (cHtmlParserView / cHtmlItem family)
// in 0x900000-0x90A000. Class and member names are inferred; offsets are exact.
#include <string>
#include <algorithm>

#define FLD(T, off) (*(T *)((char *)this + (off)))

class cRZString
{
public:
	char pad0[4];
	std::string str;
	char pad1[0x14 - 4 - sizeof(std::string)];
	cRZString *Assign(const cRZString &other);   // 0x00424380
};

class cIGZUnknownLike
{
public:
	virtual bool QueryInterface(unsigned id, void **out);
	virtual unsigned AddRef();
	virtual unsigned Release();
};

struct cRZRect
{
	int l, t, r, b;
	bool IsEmpty() const;   // 0x007C1870
};
void RectUnion(cRZRect *dst, const cRZRect *src);   // 0x005DC980 (cdecl)
void Fn90A9EE(int a, void *b);   // 0x0090A9EE (cdecl)

extern int gHtml62490, gHtml62498, gHtml6249c;

class cHtmlCtx
{
public:
	void Op8FE19F();   // 0x008FE19F
};

class cHtmlThing
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual int v8();

	void *GetAt180();                                  // 0x009006B4
	int Forward8();                                    // 0x009006BB
	void SetByte29(char c);                            // 0x009006C0
	static int GetG9c();                               // 0x009006CA
	static int GetG98();                               // 0x009006D0
	char GetByte2A();                                  // 0x009006D6
	void Get40(cRZString *out, int *outInt);           // 0x009006F2
	void Get58(cRZString *out, int *outInt);           // 0x0090070F
	bool GetB8(cRZString *out);                        // 0x009007A1
	bool SetPtr14(cIGZUnknownLike *p);                 // 0x009081BB
	void Calc(int *a, int *b);                         // 0x009082CA
	void Call2C(int a);                                // 0x009083C5
	bool Check(unsigned idx, unsigned *out, bool b);   // 0x00908FA5
	void Max7C(int idx, int v);                        // 0x009097D9
	void Ext70A(int idx, int v);                       // 0x00909A47
	void Ext70B(int idx, int v);                       // 0x00909A6D
};

#pragma code_seg(".text$009006B4")
void *cHtmlThing::GetAt180()
{
	return (char *)this + 0x180;
}

#pragma code_seg(".text$009006BB")
int cHtmlThing::Forward8()
{
	return v8();
}

#pragma code_seg(".text$009006C0")
void cHtmlThing::SetByte29(char c)
{
	FLD(char, 0x29) = c;
}

#pragma code_seg(".text$009006CA")
int cHtmlThing::GetG9c()
{
	return gHtml6249c;
}

#pragma code_seg(".text$009006D0")
int cHtmlThing::GetG98()
{
	return gHtml62498;
}

#pragma code_seg(".text$009006D6")
char cHtmlThing::GetByte2A()
{
	return FLD(char, 0x2a);
}

#pragma code_seg(".text$009006F2")
void cHtmlThing::Get40(cRZString *out, int *outInt)
{
	out->Assign(FLD(cRZString, 0x40));
	*outInt = FLD(int, 0x54);
}

#pragma code_seg(".text$0090070F")
void cHtmlThing::Get58(cRZString *out, int *outInt)
{
	out->Assign(FLD(cRZString, 0x58));
	*outInt = FLD(int, 0x6c);
}

#pragma code_seg(".text$009007A1")
bool cHtmlThing::GetB8(cRZString *out)
{
	if (FLD(cRZString *, 0xb8))
	{
		out->Assign(*FLD(cRZString *, 0xb8));
		return true;
	}
	out->str.erase();
	return false;
}

#pragma code_seg(".text$009081BB")
bool cHtmlThing::SetPtr14(cIGZUnknownLike *p)
{
	FLD(cIGZUnknownLike *, 0x14) = p;
	if (p)
		p->AddRef();
	return false;
}

#pragma code_seg(".text$009082CA")
void cHtmlThing::Calc(int *a, int *b)
{
	*b = FLD(int, 0x14);
	switch (FLD(int, 0x18))
	{
	case 2:
		*a = 0;
		break;
	case 3:
		*a = FLD(unsigned, 0x14) >> 1;
		break;
	case 4:
		*a = FLD(int, 0x14);
		break;
	default:
		*a = FLD(int, 0x14);
		break;
	}
}

#pragma code_seg(".text$009083C5")
void cHtmlThing::Call2C(int a)
{
	Fn90A9EE(a, (char *)this + 0x2c);
}

#pragma code_seg(".text$00908FA5")
bool cHtmlThing::Check(unsigned idx, unsigned *out, bool b)
{
	unsigned n = FLD(unsigned, 0x10);
	if (idx < n && !b)
	{
		*out = 0;
		return true;
	}
	*out = n;
	return FLD(unsigned, 0x10) == idx;
}

#pragma code_seg(".text$009097D9")
void cHtmlThing::Max7C(int idx, int v)
{
	int &e = FLD(int *, 0x7c)[idx];
	e = std::max(e, v);
}

#pragma code_seg(".text$00909A47")
void cHtmlThing::Ext70A(int idx, int v)
{
	int *p = (int *)(FLD(char *, 0x70) + idx * 0x1c);
	if (p[0] < v)
		p[0] = v;
	p[1] = std::max(p[1], p[0]);
}

#pragma code_seg(".text$00909A6D")
void cHtmlThing::Ext70B(int idx, int v)
{
	int *p = (int *)(FLD(char *, 0x70) + idx * 0x1c);
	if (p[1] < v)
		p[1] = v;
	p[1] = std::max(p[1], p[0]);
}

#pragma code_seg()
