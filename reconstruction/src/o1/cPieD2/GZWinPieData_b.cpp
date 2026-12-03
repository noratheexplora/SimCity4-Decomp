// flags: o1
// Derived getters of the 0xADEA90 class of the cGZWinPie family (names inferred).
#include <stddef.h>
#include "gzcom.h"
#include <algorithm>

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

extern float gScaleDeg;         // 0x00ADDE38

struct cRZRect
{
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
	int32_t left, top, right, bottom;
};

// the interface at +0xD8 of the 0xADEDE0 class (members named by offset from it)
class cPieIfaceR
{
public:
	virtual void S0();
	void SetRect08(const cRZRect *r);   // 0x009B2F92
	int32_t pad04;
	cRZRect rect08;   // +8
	uint8_t gap18[0x190 - 0x18];
	cRZRect rect190;
	cRZRect rect1A0;
};

class cPieD2 : public Fill<164>
{
public:
	virtual float V164(int32_t i) = 0;
	virtual float V165(int32_t i) = 0;
	void V174(int32_t i, float *out);   // 0x009B2A9F
	void V175(int32_t i, float *out);   // 0x009B2B47
	uint8_t gap[0x22C];
	bool flag;   // +0x230
};

#pragma code_seg(".text$009B2A9F")
void cPieD2::V174(int32_t i, float *out)
{
	if (flag)
	{
		float a = V165(0);
		float b = V165(1);
		if (a >= 0.0f)
			a = 0.0f;
		if (b >= 0.0f)
			b = 0.0f;
		if (a < b)
			*out = a;
		else
			*out = b;
		*out = *out * 1.11111116f;
	}
	else
	{
		float x = V165(i);
		*out = x;
		if (x >= 0.0f)
			*out = 0.0f;
		else
			*out = x * 1.11111116f;
	}
}

#pragma code_seg(".text$009B2B47")
void cPieD2::V175(int32_t i, float *out)
{
	if (flag)
	{
		float a = V164(0);
		float b = V164(1);
		if (a <= 0.0f)
			a = 0.0f;
		if (b <= 0.0f)
			b = 0.0f;
		if (a > b)
			*out = a;
		else
			*out = b;
		*out = *out * 1.11111116f;
	}
	else
	{
		float x = V164(i);
		*out = x;
		if (x <= 0.0f)
			*out = 0.0f;
		else
			*out = x * 1.11111116f;
	}
}

#pragma code_seg(".text$009B2F92")
void cPieIfaceR::SetRect08(const cRZRect *r)
{
	rect08 = *r;
	rect190.Set(rect1A0.left + rect08.left, rect1A0.top + rect08.top, rect1A0.right + rect08.left, rect1A0.bottom + rect08.top);
}
#pragma code_seg()
