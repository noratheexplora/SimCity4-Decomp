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
	struct Raw {};
	cSurfPtr(Raw) {}
	cSurfPtr(const cSurfPtr &o) : p(o.p) { if (p) p->AddRef(); }
	~cSurfPtr() { if (p) p->Release(); }
	cSurfPtr &operator=(const cSurfPtr &o)
	{
		if (&o != this)
		{
			IUnk7 *np = o.p;
			IUnk7 *old = p;
			if (np != old)
			{
				if (np)
					np->AddRef();
				p = np;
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
// Compiler-generated: the member copies assume the two entries don't overlap.
sTexEntry::sTexEntry(const sTexEntry &o)
	: surface(cSurfPtr::Raw())
{
	uint32_t x = o.u00, y = o.u04;
	u00 = x;
	IUnk7 *p = o.surface.p;
	u04 = y;
	surface.p = p;
	if (p)
		p->AddRef();
	uint32_t a = o.u0C, b = o.u10, c = o.u14;
	u0C = a;
	uint32_t d = o.u18;
	u18 = d;
	uint32_t e = o.u24;
	u10 = b;
	uint32_t f = o.u1C;
	u14 = c;
	uint32_t g = o.u20;
	u24 = e;
	bool h = o.b2D;
	u1C = f;
	uint32_t i = o.u28;
	u20 = g;
	bool j = o.b2C;
	b2D = h;
	u28 = i;
	b2C = j;
}

#pragma code_seg(".text$00889620")
sTexEntry &sTexEntry::operator=(const sTexEntry &o)
{
	uint32_t x = o.u00, y = o.u04;
	u00 = x;
	u04 = y;
	surface = o.surface;
	uint32_t a = o.u0C, b = o.u10, c = o.u14;
	u0C = a;
	uint32_t d = o.u18;
	u10 = b;
	uint32_t e = o.u1C;
	u14 = c;
	uint32_t f = o.u20;
	u18 = d;
	uint32_t g = o.u24;
	u1C = e;
	uint32_t h = o.u28;
	u20 = f;
	bool i = o.b2C;
	u24 = g;
	bool j = o.b2D;
	u28 = h;
	b2C = i;
	b2D = j;
	return *this;
}

}
#pragma code_seg()
