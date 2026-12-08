// NEAR MISS: cTexMgr::Define 0x0088A900 matches except the order of two stores/lea (src format
// address vs the format store) and of the argument loads before the CreateSurf call.
// The texture manager of the Direct3D 7 driver (nSGLDX7::cTexMgr; member names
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

class IUnk7
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};

// COM interface pointer with the usual copy semantics (as in the texture entries of the
// device state object)
class cSurfRef
{
public:
	cSurfRef() : p(0) {}
	cSurfRef(const cSurfRef &o) : p(o.p) { if (p) p->AddRef(); }
	~cSurfRef() { if (p) p->Release(); }
	cSurfRef &operator=(const cSurfRef &o)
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
	cSurfRef &operator=(IUnk7 *q)
	{
		IUnk7 *old = p;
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
	IUnk7 **operator&();                     // 0x008846D0 (releases, then gives the slot)
	IUnk7 *p;
};

struct sTexSlot
{
	sTexSlot() : valid(false), u04(0), u08(0), u0C(0), priority(0.5f), format(4), flags(0), params(0, 0, 3, 3)
	{
	}
	bool valid;              // +0x00
	uint32_t u04, u08, u0C;
	float priority;          // +0x10
	uint32_t format;         // +0x14
	uint32_t flags;          // +0x18
	sTexParams params;       // +0x1C
	cSurfRef surface;   // +0x2C
};

// the pixel format record of the texture formats table (0x28 bytes, fields as the
// DDPIXELFORMAT they are copied into)
struct sPixFmt
{
	uint32_t maskA, maskR, maskG, maskB;
	uint32_t flags, fourCC, bitCount;
	uint32_t pad[3];
};

// the part of a DDSURFACEDESC2 the texture creation fills (0x7C bytes)
struct sSurfDesc
{
	uint32_t size;          // +0x00
	uint32_t flags;         // +0x04
	uint32_t height;        // +0x08
	uint32_t width;         // +0x0C
	uint32_t pitch;         // +0x10
	uint32_t u14;
	uint32_t mipCount;      // +0x18
	uint32_t u1C[(0x48 - 0x1C) / 4];
	uint32_t pfSize;        // +0x48
	uint32_t pfFlags;       // +0x4C
	uint32_t pfFourCC;      // +0x50
	uint32_t pfBits;        // +0x54
	uint32_t pfMaskR;       // +0x58
	uint32_t pfMaskG;       // +0x5C
	uint32_t pfMaskB;       // +0x60
	uint32_t pfMaskA;       // +0x64
	uint32_t caps;          // +0x68
	uint32_t caps2;         // +0x6C
	uint32_t caps3, caps4, u78;
};

class IDD7
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall Compact() = 0;
	virtual long __stdcall CreateClipper(uint32_t, void **, void *) = 0;
	virtual long __stdcall CreatePalette(uint32_t, void *, void **, void *) = 0;
	virtual long __stdcall CreateSurface(sSurfDesc *, IUnk7 **, void *) = 0;
};

class cTexMgr : public cRZRefCount
{
public:
	cTexMgr();                               // 0x0088AF30
	virtual ~cTexMgr();                      // deleting destructor 0x0088B070
	bool IsTex(uint32_t texture) { if (texture >= entries.size()) return false; return entries[texture].valid; }
	bool Ok(uint32_t texture) { return texture < entries.size() && entries[texture].valid; }
	bool HasTexture(uint32_t texture);       // 0x0088A490
	bool HasAlpha(uint32_t texture);         // 0x0088A4F0
	sTexSlot *GetEntry(uint32_t texture);   // 0x0088A550
	void SetPriority(uint32_t texture, float p);   // 0x0088A5A0
	bool SetParameter(uint32_t texture, uint32_t which, int value);   // 0x0088A610
	bool GetParams(uint32_t texture, sTexParams *out);   // 0x0088A6B0
	void Delete(uint32_t texture);           // 0x0088ADF0
	void ReleaseAll();                       // 0x0088A400
	uint32_t Create();                       // 0x0088B160
	bool CreateSurf(const sPixFmt *pf, uint32_t flags, uint32_t width, uint32_t height, uint32_t mips, IUnk7 **out);   // 0x0088A720
	bool Define(uint32_t tex, uint32_t flags, uint32_t fmt, uint32_t height, uint32_t width, uint32_t mips);   // 0x0088A900
	void SetDevice(IUnk7 *dev);              // 0x0088AC40
private:
	cSurfRef dd;        // +0x08
	cSurfRef device;    // +0x0C
	sPixFmt formats[8];      // +0x10
	char pad[0x330 - 0x10 - 8 * 0x28];   // +0x150: 15 records of 0x20 bytes
	std::vector<sTexSlot> entries;   // +0x330
	std::vector<uint32_t> freeList;   // +0x33C
};

#pragma code_seg(".text$0088A400")
void cTexMgr::ReleaseAll()
{
	sTexSlot *it = entries.begin();
	sTexSlot *end = entries.end();
	for (; it != end; ++it)
	{
		if (it->valid)
			it->surface = 0;
	}
	device = 0;
}

#pragma code_seg(".text$0088A490")
bool cTexMgr::HasTexture(uint32_t texture)
{
	if (!IsTex(texture))
		return false;
	return entries[texture].surface.p != 0;
}

#pragma code_seg(".text$0088A4F0")
bool cTexMgr::HasAlpha(uint32_t texture)
{
	if (!IsTex(texture))
		return false;
	uint32_t f = entries[texture].format;
	return f != 0 && f != 1;
}

#pragma code_seg(".text$0088A550")
sTexSlot *cTexMgr::GetEntry(uint32_t texture)
{
	if (texture >= entries.size() || !entries[texture].valid)
		return 0;
	return &entries[texture];
}

#pragma code_seg(".text$0088A5A0")
void cTexMgr::SetPriority(uint32_t texture, float p)
{
	if (Ok(texture))
	{
		sTexSlot *e = &entries[texture];
		e->priority = p;
		if (p == 0.95f)
			entries[texture].flags |= 1;
	}
}

#pragma code_seg(".text$0088A610")
bool cTexMgr::SetParameter(uint32_t texture, uint32_t which, int value)
{
	if (!Ok(texture))
		return false;
	sTexSlot *e = &entries[texture];
	switch (which)
	{
	case 2: e->params.minFilter = value; return true;
	case 3: e->params.magFilter = value; return true;
	case 1: e->params.wrapT = value; return true;
	case 0: e->params.wrapS = value; return true;
	}
	return false;
}

#pragma code_seg(".text$0088A6B0")
bool cTexMgr::GetParams(uint32_t texture, sTexParams *out)
{
	if (!Ok(texture))
		return false;
	sTexSlot *e = &entries[texture];
	out->wrapS = e->params.wrapS;
	out->wrapT = e->params.wrapT;
	out->minFilter = e->params.minFilter;
	out->magFilter = e->params.magFilter;
	return true;
}

#pragma code_seg(".text$0088ADF0")
void cTexMgr::Delete(uint32_t texture)
{
	if (IsTex(texture))
	{
		sTexSlot *e = &entries[texture];
		e->surface = 0;
		entries[texture].valid = false;
		freeList.push_back(texture);
	}
}

#pragma code_seg(".text$008846D0")
IUnk7 **cSurfRef::operator&()
{
	IUnk7 *old = p;
	if (old)
	{
		p = 0;
		old->Release();
	}
	return &p;
}

#pragma code_seg(".text$0088A720")
bool cTexMgr::CreateSurf(const sPixFmt *pf, uint32_t flags, uint32_t width, uint32_t height, uint32_t mips, IUnk7 **out)
{
	sSurfDesc desc;
	memset(&desc, 0, sizeof(desc));
	desc.width = width;
	desc.size = 0x7C;
	desc.pfSize = 0x20;
	desc.flags = 0x21007;
	desc.caps = 0x401008;
	desc.height = height;
	desc.mipCount = mips;
	if (mips <= 1)
		desc.mipCount = 1;
	desc.caps2 = 0x20000;
	if (flags & 1)
		desc.caps2 = 0x20004;
	else if (flags & 2)
		desc.caps2 = 0x20080;
	desc.pfFlags = pf->flags;
	desc.pfFourCC = pf->fourCC;
	desc.pfBits = pf->bitCount;
	desc.pfMaskA = pf->maskA;
	desc.pfMaskR = pf->maskR;
	desc.pfMaskG = pf->maskG;
	desc.pfMaskB = pf->maskB;
	if (((IDD7 *)dd.p)->CreateSurface(&desc, out, 0) < 0)
	{
		*out = 0;
		return false;
	}
	return true;
}

#pragma code_seg(".text$0088A900")
bool cTexMgr::Define(uint32_t tex, uint32_t flags, uint32_t fmt, uint32_t height, uint32_t width, uint32_t mips)
{
    if (!IsTex(tex))
    {
        return false;
    }
    sTexSlot *e = &entries[tex];
    if (1 > width || height < 1 || width > 0x1000 || height > 0x1000)
    {
        return false;
    }
    e->u08 = width;
    e->u0C = mips;
    e->flags = flags;
    e->u04 = height;
    const sPixFmt *src = &formats[fmt];
    e->format = fmt;
    sPixFmt pf = *src;
    if (device.p)
    {
        return CreateSurf(&pf, flags, height, width, mips, &e->surface);
    }
    e->surface = 0;
    return true;
}


#pragma code_seg(".text$0088AC40")
void cTexMgr::SetDevice(IUnk7 *dev)
{
	device = dev;
	uint32_t n = entries.size();
	for (uint32_t i = 0; i < n; i++)
	{
		sTexSlot *e = &entries[i];
		if (e->valid && e->u04)
			Define(i, e->flags, e->format, e->u04, e->u08, e->u0C);
	}
}

#pragma code_seg(".text$0088B160")
uint32_t cTexMgr::Create()
{
	uint32_t idx = 0;
	if (!freeList.empty())
	{
		idx = freeList.back();
		freeList.pop_back();
	}
	else
	{
		idx = entries.size();
		sTexSlot e;
		entries.push_back(e);
	}
	entries[idx].valid = true;
	entries[idx].u04 = 0;
	entries[idx].u08 = 0;
	return idx;
}

#pragma code_seg(".text$0088AF30")
cTexMgr::cTexMgr()
{
	dd = 0;
	device = 0;
}

__forceinline cTexMgr::~cTexMgr()
{
}

}  // namespace nSGLDX7
#pragma code_seg()
// @place 0088B070 ??_GcTexMgr@nSGLDX7@@UAEPAXI@Z
// @place 0088AE90 ??1?$vector@UsTexSlot@nSGLDX7@@V?$allocator@UsTexSlot@nSGLDX7@@@_STL@@@_STL@@QAE@XZ
#pragma code_seg()
