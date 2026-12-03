// STL instances of vector<sTexSlot> (copy ctor, operator=, uninitialized_copy/fill, insert_overflow) of
// the texture manager. The texture manager of the Direct3D 7 driver (nSGLDX7::cTexMgr; member names
// inferred): a table of 0x30-byte entries indexed by texture id, with a free list.
#include <vector>
#include <string.h>
#include "cRZRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
struct sTexParams
{
	sTexParams() {}
	sTexParams(uint32_t a, uint32_t b, uint32_t c, uint32_t d) : wrapS(a), wrapT(b), minFilter(c), magFilter(d) {}
	uint32_t wrapS, wrapT, minFilter, magFilter;
};

class IUnk7B
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};

// COM interface pointer with the usual copy semantics (as in the texture entries of the
// device state object)
class cSurfRefB
{
public:
	cSurfRefB() : p(0) {}
	cSurfRefB(const cSurfRefB &o) : p(o.p) { if (p) p->AddRef(); }
	~cSurfRefB() { if (p) p->Release(); }
	cSurfRefB &operator=(const cSurfRefB &o)
	{
		if (&o != this)
			*this = o.p;
		return *this;
	}
	cSurfRefB &operator=(IUnk7B *q)
	{
		IUnk7B *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	IUnk7B *p;
};

struct sTexSlotB
{
	sTexSlotB() : valid(false), u04(0), u08(0), u0C(0), priority(0.5f), format(4), flags(0), wrapS(0), wrapT(0), minFilter(3), magFilter(3)
	{
	}
	bool valid;              // +0x00
	uint32_t u04, u08, u0C;
	float priority;          // +0x10
	uint32_t format;         // +0x14
	uint32_t flags;          // +0x18
	uint32_t wrapS, wrapT, minFilter, magFilter;   // +0x1C
	cSurfRefB surface;   // +0x2C
};

template class std::vector<sTexSlotB>;
}  // namespace nSGLDX7
// @place 0088A810 ??0sTexSlotB@nSGLDX7@@QAE@ABU01@@Z
// @place 0088AB70 ??$__uninitialized_fill_n@PAUsTexSlotB@nSGLDX7@@IU12@@_STL@@YAPAUsTexSlotB@nSGLDX7@@PAU12@IABU12@ABU__false_type@0@@Z
// @place 0088AAF0 ??$__uninitialized_copy@PBUsTexSlotB@nSGLDX7@@PAU12@@_STL@@YAPAUsTexSlotB@nSGLDX7@@PBU12@0PAU12@ABU__false_type@0@@Z
// @place 0088A870 ??4sTexSlotB@nSGLDX7@@QAEAAU01@ABU01@@Z
// @place 0088AAF0 ??$__uninitialized_copy@PAUsTexSlotB@nSGLDX7@@PAU12@@_STL@@YAPAUsTexSlotB@nSGLDX7@@PAU12@00ABU__false_type@0@@Z
// @place 0088AF90 ?_M_insert_overflow@?$vector@UsTexSlotB@nSGLDX7@@V?$allocator@UsTexSlotB@nSGLDX7@@@_STL@@@_STL@@IAEXPAUsTexSlotB@nSGLDX7@@ABU34@ABU__false_type@2@I_N@Z
