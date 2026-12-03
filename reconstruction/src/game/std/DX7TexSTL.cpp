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
	uint32_t u00;
	uint32_t u04;
	cSurfPtr surface;   // +0x08
	uint32_t u0C, u10, u14, u18, u1C, u20, u24, u28;
	bool b2C, b2D;
};

template class std::vector<sTexEntry>;
// @place 00889930 ??$__uninitialized_copy@PBUsTexEntry@nSGLDX7@@PAU12@@_STL@@YAPAUsTexEntry@nSGLDX7@@PBU12@0PAU12@ABU__false_type@0@@Z
// @place 00889930 ??$__uninitialized_copy@PAUsTexEntry@nSGLDX7@@PAU12@@_STL@@YAPAUsTexEntry@nSGLDX7@@PAU12@00ABU__false_type@0@@Z
// @place 00889D40 ??1?$vector@UsTexEntry@nSGLDX7@@V?$allocator@UsTexEntry@nSGLDX7@@@_STL@@@_STL@@QAE@XZ
// @place 0088A030 ?_M_insert_overflow@?$vector@UsTexEntry@nSGLDX7@@V?$allocator@UsTexEntry@nSGLDX7@@@_STL@@@_STL@@IAEXPAUsTexEntry@nSGLDX7@@ABU34@ABU__false_type@2@I_N@Z
}
#pragma code_seg()
