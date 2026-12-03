// LockLevel 0x0088AA10 MATCH (d38): memset keeps the dead initial zero store of caps.caps (the original keeps
// "mov [esp+4],eax" before the overwrite, which shifts the loop alignment padding by 4 bytes).
// Surface level lookup and lock of the texture manager (nSGLDX7, names inferred): walks down
// the mip chain of a DirectDraw surface and locks the level, restoring a lost surface.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct sLockDescL;
#include <string.h>
struct sCaps2 { uint32_t caps, caps2, caps3, caps4; };

// IDirectDrawSurface7 (slots 0-2 IUnknown; 12 GetAttachedSurface; 25 Lock; 27 Restore)
class IDDS7
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall AddChild() = 0;      // 3 (unused)
	virtual long __stdcall V4() = 0;
	virtual long __stdcall V5() = 0;
	virtual long __stdcall V6() = 0;
	virtual long __stdcall V7() = 0;
	virtual long __stdcall V8() = 0;
	virtual long __stdcall V9() = 0;
	virtual long __stdcall V10() = 0;
	virtual long __stdcall V11() = 0;
	virtual long __stdcall GetAttachedSurface(sCaps2 *caps, IDDS7 **out) = 0;   // 12
	virtual long __stdcall V13() = 0;
	virtual long __stdcall V14() = 0;
	virtual long __stdcall V15() = 0;
	virtual long __stdcall V16() = 0;
	virtual long __stdcall V17() = 0;
	virtual long __stdcall V18() = 0;
	virtual long __stdcall V19() = 0;
	virtual long __stdcall V20() = 0;
	virtual long __stdcall V21() = 0;
	virtual long __stdcall V22() = 0;
	virtual long __stdcall V23() = 0;
	virtual long __stdcall V24() = 0;
	virtual long __stdcall Lock(void *rect, sLockDescL *desc, uint32_t flags, void *event) = 0;   // 25
	virtual long __stdcall V26() = 0;
	virtual long __stdcall Restore() = 0;       // 27
};

class cDDSRef
{
public:
	cDDSRef() : p(0) {}
	~cDDSRef() { if (p) p->Release(); }
	IDDS7 **Slot()
	{
		if (p)
		{
			IDDS7 *t = p;
			p = 0;
			t->Release();
		}
		return &p;
	}
	IDDS7 *p;
};

class cTexMgrL
{
public:
	IDDS7 *LockLevel(IDDS7 *surface, int level, sLockDescL *desc);   // 0x0088AA10
};

#pragma code_seg(".text$0088AA10")
IDDS7 *cTexMgrL::LockLevel(IDDS7 *surface, int level, sLockDescL *desc)
{
	if (!surface)
		return 0;
	sCaps2 caps;
	memset(&caps, 0, sizeof(caps));
	caps.caps = 0x401000;
	if (level > 0)
	{
		cDDSRef next;
		do
		{
			if (surface->GetAttachedSurface(&caps, next.Slot()) != 0)
				return 0;
			surface = next.p;
		} while (--level);
	}
	long hr = surface->Lock(0, desc, 0x2821, 0);
	while (hr == 0x887601c2)
	{
		if (surface->Restore() < 0)
			break;
		hr = surface->Lock(0, desc, 0x2821, 0);
	}
	return hr == 0 ? surface : 0;
}
}
#pragma code_seg()
