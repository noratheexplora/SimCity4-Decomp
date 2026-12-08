// NEAR MISS: sTexEntry copy constructor 0x008895B0 and operator= 0x00889620; the original
// (implicit, grouped loads/stores) schedules the member copies differently from the explicit
// versions tried here.
// The texture entries of the Direct3D 7 driver's texture manager (nSGLDX7; names
// inferred): 0x30 bytes, a COM surface pointer with the usual smart-pointer copy
// semantics, kept in vectors. The copy constructor and the assignment operator are
// the compiler-generated ones.
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
class IUnk7
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};

class cSurfPtr
{
public:
	cSurfPtr() : p(0) {}
	cSurfPtr(const cSurfPtr &o) : p(o.p) { if (p) p->AddRef(); }
	~cSurfPtr() { if (p) p->Release(); }
	cSurfPtr &operator=(const cSurfPtr &o)
	{
		if (this != &o)
		{
			IUnk7 *old = p;
			if (o.p != old)
			{
				if (o.p)
					o.p->AddRef();
				p = o.p;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	IUnk7 *p;
};

struct sTexEntry
{
	sTexEntry() {}
	sTexEntry(const sTexEntry &o);   // 0x008895B0
	sTexEntry &operator=(const sTexEntry &o);   // 0x00889620
	uint32_t u00;
	uint32_t u04;
	cSurfPtr surface;   // +0x08
	uint32_t u0C, u10, u14, u18, u1C, u20, u24, u28;
	bool b2C, b2D;
};

#pragma code_seg(".text$008895B0")
sTexEntry::sTexEntry(const sTexEntry &o)
	: u00(o.u00), u04(o.u04), surface(o.surface), u0C(o.u0C), u10(o.u10), u14(o.u14), u18(o.u18), u1C(o.u1C), u20(o.u20), u24(o.u24), u28(o.u28),
	  b2C(o.b2C), b2D(o.b2D)
{
}

#pragma code_seg(".text$00889620")
sTexEntry &sTexEntry::operator=(const sTexEntry &o)
{
	u00 = o.u00;
	u04 = o.u04;
	surface = o.surface;
	u0C = o.u0C;
	u10 = o.u10;
	u14 = o.u14;
	u18 = o.u18;
	u1C = o.u1C;
	u20 = o.u20;
	u24 = o.u24;
	u28 = o.u28;
	b2C = o.b2C;
	b2D = o.b2D;
	return *this;
}

}
#pragma code_seg()
