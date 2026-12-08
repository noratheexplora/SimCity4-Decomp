#include "gzcom.h"

union Flags48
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
	int m34;
	char pad38[0x48 - 0x38];
	Flags48 m48;
	int m4C;
	int m50;
	int m54;

	cObj431();
	bool MarkDirty();
	bool SetValue50a(int v);
	bool SetValue50b(int v);
	int GetValue54();
	bool SetFlagA(uint32_t mask, bool on);
	bool SetFlagB(uint32_t mask, bool on);
	void Notify(uint32_t msg, uint32_t oldFlags, uint32_t newFlags, int extra);
	void Refresh100();
	void UpdateA();
	void UpdateB();
	void UpdatePosition()
	{
		m04 = (float)(m0C << 4);
		m08 = (float)(m10 << 4);
	}
};

#pragma code_seg(".text$00431270")
bool cObj431::SetValue50a(int v)
{
    if (v != m50)
    {
        ++m34;
    }
    v = (int)(m50 = v);
    return true;
}



bool cObj431::SetValue50b(int v)
{
	int old = m50;
	m50 = v;
	if (old != m50)
		++m34;
	return true;
}

#pragma code_seg()
