// flags: o1
// Measurements of the cGZWinPie window (names inferred): the rectangle the plot
// area leaves inside the window, from the labels and axis texts.
#include <stddef.h>
#include "gzcom.h"
#include "cRZString.h"

extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

struct cRZRect { int32_t left, top, right, bottom; };

class cPieMeasureObj : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual void Unused32() = 0;
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual void Unused36() = 0;
	virtual int32_t Height(int32_t a, int32_t b) = 0;   // 37
	virtual void Unused38() = 0;
	virtual void Unused39() = 0;
	virtual void Unused40() = 0;
	virtual void Unused41() = 0;
	virtual void Unused42() = 0;
	virtual void Unused43() = 0;
	virtual void Unused44() = 0;
	virtual void Unused45() = 0;
	virtual void Unused46() = 0;
	virtual void Unused47() = 0;
	virtual int32_t WidthOf(const char *s, int32_t n) = 0;   // 48
};

#define F(T, off) (*(T *)((char *)this + (off)))
#define P(T, off) ((T *)((char *)this + (off)))

// the cGZWinPie window; its virtual slots 41 and 42 give the window size
class cPieMeasure : public Fill<41>
{
public:
	virtual int32_t GetWidthA4();    // 41
	virtual int32_t GetHeightA8();   // 42
	void V172(cRZRect *rect);                  // 0x009B799D
	void V173(int32_t i, cRZRect *rect);       // 0x009B7B57
};

#pragma code_seg(".text$009B799D")
void cPieMeasure::V172(cRZRect *rect)
{
	int32_t a[2], c[2], b[2];
	for (int32_t i = 0; i < 2; i++)
	{
		if (P(bool, 0x14D)[i])
			a[i] = P(int32_t, 0x180)[i];
		else
			a[i] = 0;
		if (P(bool, 0x155)[i])
		{
			if (P(cPieMeasureObj *, 0x204)[i])
			{
				if (i == 0)
					b[i] = P(cPieMeasureObj *, 0x204)[0]->Height(0, 0);
				else
				{
					char fmt[] = "%._f";
					cRZString s;
					fmt[2] = P(uint8_t, 0x17C)[i] + '0';
					RZStringSprintf(&s, fmt, (double)P(float, 0x164)[i]);
					b[i] = P(cPieMeasureObj *, 0x204)[i]->WidthOf(s.c_str(), s.size());
				}
			}
			else
				b[i] = 0x10;
		}
		else
			b[i] = 0;
		char **sp = &F(char *, 0x1A8 + i * 20);
		if (sp[1] - sp[0] != 0)
		{
			if (P(cPieMeasureObj *, 0x1F4)[i])
				c[i] = P(cPieMeasureObj *, 0x1F4)[i]->Height(0, 0);
			else
				c[i] = 0x10;
		}
		else
			c[i] = 0;
	}
	int32_t bottom = GetHeightA8() - 0x10;
	int32_t right = GetWidthA4() - 0x10;
	rect->left = 0x10;
	rect->top = 0x10;
	rect->right = right;
	rect->bottom = bottom;
	if (F(int32_t, 0x108) == 0x7FFFFFFF)
		rect->top = F(int32_t, 0x120) + 4;
	if (F(int32_t, 0x1CC) == 0x7FFFFFFF)
		rect->bottom = GetHeightA8() + (-4 - a[0] - b[0] - c[0]);
	if (F(int32_t, 0x1DC) == 0x7FFFFFFF)
		rect->left = a[1] + b[1] + c[1] + 4;
}

#pragma code_seg()
