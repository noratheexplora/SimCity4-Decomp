// Functions around 0x431000. The owning classes are not identified yet, so
// they carry placeholder names derived from their addresses.
#include "gzcom.h"
#include "cRZAutoRefCount.h"

union cObj431Flags
{
	uint32_t all;
	struct
	{
		unsigned b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1, b8 : 1;
	} bits;
};

struct cObj431
{
	cIGZUnknown *m00;
	float m04;
	float m08;
	int m0C;
	int m10;
	int m14;
	int m18;
	bool m1C;
	bool m1D;
	char pad1E[2];
	int m20;
	int m24;
	char pad28[0x34 - 0x28];
	int m34;               // bumped whenever the flags change
	char pad38[0x48 - 0x38];
	cObj431Flags m48;
	int m4C;
	int m50;
	int m54;
	char pad58[0x84 - 0x58];
	char m84[0xAC - 0x84];
	char mAC[0xD4 - 0xAC];
	char mD4[4];

	int Equals(const int *o) const;
	void SetCell(int x, int y);
	bool MarkDirty();
	bool HasFlag(uint32_t mask) const;
	char *Get84();
	char *GetAC();
	char *GetD4();
	bool SetFlag(uint32_t mask, bool on);
	void Notify(uint32_t msg, uint32_t oldFlags, uint32_t newFlags, int extra);
	void Refresh100();
	void Update();
};

#pragma code_seg(".text$00431180")
int cObj431::Equals(const int *o) const
{
	const int *s = (const int *)this;
	if (s[0] == o[0] && s[1] == o[1] && s[2] == o[2])
		return 1;
	return 0;
}

#pragma code_seg(".text$004311B0")
void cObj431::SetCell(int x, int y)
{
	m0C = x;
	m10 = y;
	m04 = (float)(x << 4);
	m08 = (float)(y << 4);
}

#pragma code_seg(".text$004311E0")
bool cObj431::MarkDirty()
{
	return m1D = true;
}

#pragma code_seg(".text$00431260")
bool cObj431::HasFlag(uint32_t mask) const
{
	return (m48.all & mask) != 0;
}

#pragma code_seg(".text$00431290")
char *cObj431::GetAC()
{
	return mAC;
}

#pragma code_seg(".text$004312A0")
char *cObj431::Get84()
{
	return m84;
}

#pragma code_seg(".text$004312B0")
char *cObj431::GetD4()
{
	return mD4;
}

#pragma code_seg(".text$00431BC0")
bool cObj431::SetFlag(uint32_t mask, bool on)
{
	uint32_t old = m48.all;
	if (on)
		m48.all |= mask;
	else
		m48.all &= ~mask;
	if (old != m48.all)
	{
		Notify(0x4BB2D020, old, m48.all, 0);
		m34++;
	}
	return true;
}

#pragma code_seg(".text$00431FE0")
void cObj431::Update()
{
	bool keep = m48.bits.b8 != 0;
	Refresh100();
	SetFlag(0x100, keep);
}

// --- equality including a sub-object compare --------------------------------
bool __cdecl SubEquals_00424EC0(const void *a, const void *b);

struct cObj431b
{
	int m00;
	int m04;
	int m08;
	int m0C;
	int m10;
	char m14[8];
	bool m1C;
	bool m1D;
	int Equals(const cObj431b &o) const;
};

#pragma code_seg(".text$00431640")
int cObj431b::Equals(const cObj431b &o) const
{
	if (m1C == o.m1C && m00 == o.m00 && m1D == o.m1D && m0C == o.m0C && m10 == o.m10 &&
	    SubEquals_00424EC0(m14, o.m14))
		return 1;
	return 0;
}

// --- interface probe ------------------------------------------------------------
#pragma code_seg(".text$00431730")
bool __stdcall SupportsInterface87DDA3A9(cIGZUnknown **pp)
{
	cRZAutoRefCount<cIGZUnknown> r;
	if (*pp && (*pp)->QueryInterface(0x87DDA3A9, (void **)&r.p))
		return true;
	return false;
}

// --- 00434DF0 -------------------------------------------------------------------
struct Cell3
{
	char a, b;
	unsigned char c;
};

struct CellArray
{
	Cell3 *At(int i);
};

struct cObj434DF0
{
	char pad[0x2C];
	int m2C;
	int m30;
	char pad2[0x128 - 0x34];
	CellArray m128;
	void Advance();
	bool HasMore();
};

#pragma code_seg(".text$00434DF0")
bool cObj434DF0::HasMore()
{
	if (m30 < m2C)
	{
		Advance();
		if (m30 < m2C && m128.At(m30)->c != 0xFE)
			return true;
	}
	return false;
}
