// flags: o1
// Methods of two more sound stream readers (names inferred; vtables 0x00AD76D8
// and 0x00AD7B78).
#include "gzcom.h"

class cISrc : public cIGZUnknown
{
public:
	virtual void u3(); virtual void u4();
	virtual void Sig5();    // +0x14
	virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10();
	virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15();
	virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20();
	virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25();
	virtual void u26();
	virtual bool Read(void *dst, uint32_t n);   // +0x6C
	virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32();
	virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37();
	virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42();
	virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47();
	virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51();
	virtual uint32_t GetSize();   // +0xD0
};

template <class T> struct cRefHand
{
	cRefHand &Assign(T *q);   // 0x005447B0
	T *operator->() const { return p; }
	T *p;
};
template <class T> struct cRefHand2
{
	cRefHand2 &Assign(T *q);   // 0x0094909A
	T *p;
};

class cStmC
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6();
	virtual bool v7();                  // +0x1C
	virtual void v8();                  // +0x20
	virtual void v9();
	virtual uint32_t v10();             // +0x28
	virtual void v11();
	virtual void v12();                 // +0x30
	virtual bool v13();                 // +0x34
	virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(bool b);           // +0x48

	uint32_t pad04[2];
	uint32_t x0c, x10;
	cRefHand<cISrc> src;                // +0x14
	cRefHand2<cISrc> aux;               // +0x18
	uint8_t pad1c[0x34 - 0x1C];
	char *buf34;                        // +0x34
	int cnt38;                          // +0x38
	char *buf3c;                        // +0x3C
	uint32_t x40, x44, x48;
	bool f4c;
	bool f4d;

	bool Acquire(void **out, uint32_t *size);
	void Reset();
	bool Free();
	bool Parse();
	bool Ready();
};

#pragma code_seg(".text$0096C073")
bool cStmC::Acquire(void **out, uint32_t *size)
{
	if (++cnt38 == 1)
	{
		if (!v7())
		{
			v12();
			return false;
		}
		buf34 = new char[v10()];
		if (!buf34)
			return false;
		if (!src->Read(buf34, src->GetSize()))
		{
			v12();
			return false;
		}
		v8();
	}
	*out = buf34;
	*size = src.p->GetSize();
	return true;
}

class cStmD
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6();
	virtual bool v7();                  // +0x1C
	virtual void v8();                  // +0x20
	virtual void v9();
	virtual uint32_t v10();
	virtual void v11();
	virtual void v12();                 // +0x30
	virtual bool v13();
	virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(bool b);           // +0x48

	uint32_t pad04[11];
	cRefHand<cISrc> src2;               // +0x30
	uint8_t pad34[0x54 - 0x34];
	char *buf54;                        // +0x54
	int cnt58;                          // +0x58
	bool f5c;
	bool f5d;
	uint8_t pad5e[2];
	uint32_t pad60[4];
	uint32_t size70;                    // +0x70

	bool Ready();
	bool Acquire(void **out, uint32_t *size);
};

#pragma code_seg(".text$0096C485")
bool cStmD::Acquire(void **out, uint32_t *size)
{
	if (++cnt58 == 1)
	{
		buf54 = new char[size70];
		if (!buf54)
			return false;
		if (!v7())
		{
			v12();
			return false;
		}
		if (!src2.p->Read(buf54, size70))
		{
			v12();
			return false;
		}
		v8();
	}
	*out = buf54;
	*size = size70;
	return true;
}

#pragma code_seg()
