// flags: o1
// Loose members of the cGZWinPie family (names inferred): angle/point helpers
// of the interface at +0x22C, derived getters, SetRect08 of the 0xADEDE0 class.
#include <stddef.h>
#include "gzcom.h"

struct cRZPoint { int32_t x, y; };
struct cRZRect
{
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
	int32_t left, top, right, bottom;
};

extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
extern const float gFloatMin;   // 0x00A81054
extern float gScaleDeg;         // 0x00ADDE38

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

class cIGZPieCanvasA : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual bool Lock(uint32_t flag) = 0;     // 6
	virtual void Unlock(uint32_t flag) = 0;   // 7
	virtual void Unused08() = 0;
	virtual int32_t GetWidth() = 0;    // 9
	virtual int32_t GetHeight() = 0;   // 10
	virtual void Unused11() = 0; virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual void Unused14() = 0; virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual void Unused17() = 0; virtual void Unused18() = 0; virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual int32_t GetPixel(int32_t x, int32_t y) = 0;   // 21
};

// the interface at +0x22C of the 0xADEEC0 class; its members start at +4
class cPieIfaceR
{
public:
	virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
	virtual void S05(); virtual void S06();
	virtual void Angle(float a, cRZPoint *center, cRZPoint *out);   // 7
	void SetSources(cIGZPieCanvasA *a, cIGZPieCanvasA *b);   // 0x009B2C77
	void PointOnArc(float a, cRZPoint *center, cRZPoint *out);   // 0x009B2DEB
	void Interpolate(float a, float b, cRZPoint *out);   // 0x009B2F12

	int32_t mode;           // +4
	uint8_t gap08[0x2C];
	cIGZPieCanvasA *srcA;   // +0x34
	cIGZPieCanvasA *srcB;   // +0x38
	cRZRect box;            // +0x3C
	int32_t minX, minY, maxX, maxY;   // +0x4C
	int32_t tail;           // +0x5C
};

#define PRIM(off) (*(int32_t *)((char *)this - (0x22C - (off))))

#pragma code_seg(".text$009B2C77")
void cPieIfaceR::SetSources(cIGZPieCanvasA *a, cIGZPieCanvasA *b)
{
	if (a)
		a->AddRef();
	if (srcA)
		srcA->Release();
	srcA = a;
	if (b)
		b->AddRef();
	if (srcB)
		srcB->Release();
	srcB = b;
	if (srcA && b)
		mode = 1;
	if (b && b->Lock(0x8080))
	{
		int32_t cols = srcB->GetWidth();
		int32_t rows = srcB->GetHeight();
		int32_t bg = srcB->GetPixel(0, 0);
		maxY = maxX = 0x80000000;
		minY = minX = 0x7FFFFFFF;
		for (int32_t y = 0; y < rows; y++)
		{
			for (int32_t x = 0; x < cols; x++)
			{
				if (srcB->GetPixel(x, y) != bg)
				{
					if (minX > x)
						minX = x;
					if (minY > y)
						minY = y;
					if (maxX < x)
						maxX = x;
					if (maxY < y)
						maxY = y;
				}
			}
		}
		if (minX == 0x7FFFFFFF)
		{
			box.Set(0, 0, cols, rows);
			tail = 0;
		}
		else
		{
			maxX++;
			maxY++;
			box.Set(PRIM(0xE0) + minX, PRIM(0xE4) + minY, PRIM(0xE0) + maxX, PRIM(0xE4) + maxY);
			tail = srcA->GetHeight() - maxY;
		}
		srcB->Unlock(0x8080);
	}
}

#pragma code_seg(".text$009B2F12")
void cPieIfaceR::Interpolate(float a, float b, cRZPoint *out)
{
	cRZPoint p0, p1;
	Angle((a + b) * 0.5f, &p0, &p1);
	float f = (b - a > 0.1f) ? 0.6f : 0.8f;
	out->x = (int32_t)((p1.x - p0.x) * f) + p0.x;
	out->y = (int32_t)((p1.y - p0.y) * f) + p0.y;
}

#pragma code_seg()
