// flags: o2
// Convert a surface to another pixel format: build a temporary surface of the
// target format through the COM framework, blit into it, re-create the surface
// in the new format and blit back; the clip state is saved and restored.
#include "GZCOMDirectorSupport.h"



struct cRectI_00931CF0;

struct cPixelFormat_00931CF0
{
	int format;
	int bits;
	cPixelFormat_00931CF0() {}
	cPixelFormat_00931CF0(const cPixelFormat_00931CF0 &o) : format(o.format), bits(o.bits) {}
	cPixelFormat_00931CF0(int f) { format = f; bits = BitsPerPixel_00931CF0(f); }
	int BitsPerPixel_00931CF0(int format);   // 0x00449500 (static in effect: does not use this)
};

class cISurfaceCvt_00931CF0 : public cIGZUnknown
{
public:
	virtual bool Create(int width, int height, cPixelFormat_00931CF0 format) = 0;   // +0x0C
	virtual void Destroy() = 0;                       // +0x10
	virtual void Unused14() = 0;
	virtual bool Lock(uint32_t flags) = 0;            // +0x18
	virtual void Unlock(uint32_t flags) = 0;          // +0x1C
	virtual void Unused20() = 0;
	virtual int Width() = 0;                          // +0x24
	virtual int Height() = 0;                         // +0x28
	virtual void Unused2C_00931CF0() = 0;
	virtual const cRectI_00931CF0 *GetClipRect() = 0;          // +0x30
	virtual void Unused34() = 0;
	virtual void Unused38() = 0;
	virtual cPixelFormat_00931CF0 *GetFormat(cPixelFormat_00931CF0 *out) = 0;   // +0x3C
	virtual void Unused40() = 0;
	virtual void Unused44() = 0;
	virtual void Unused48_00931CF0() = 0;
	virtual void Unused4C_00931CF0() = 0;
	virtual void Unused50() = 0;
	virtual void Unused54_00931CF0() = 0;
	virtual void Unused58_00931CF0() = 0;
	virtual void SetClip(int clip) = 0;               // +0x5C
	virtual void Unused60_00931CF0() = 0;
	virtual void Unused64_00931CF0() = 0;
	virtual bool GetClip(int *clip) = 0;              // +0x68
	virtual void ClearClip() = 0;                     // +0x6C
	virtual void Unused70_00931CF0() = 0;
	virtual bool Blit(cISurfaceCvt_00931CF0 *src, const cRectI_00931CF0 *srcRect, const cRectI_00931CF0 *dstRect, int flags) = 0;   // +0x74
	virtual int MakeClip(int a, int b, int c) = 0;    // +0x78
	virtual void SplitClip(int clip, int *a, int *b, int *c) = 0;   // +0x7C
};

cIGZCOM *GZCOM();   // 0x0090DDF1

#pragma code_seg(".text$00931CF0")
bool ConvertSurfaceFormat_00931CF0(cISurfaceCvt_00931CF0 *surface, int format)
{
	{
		cPixelFormat_00931CF0 current;
		int currentFormat = surface->GetFormat(&current)->format;
		if (currentFormat == format)
			return true;
	}
	int width = surface->Width();
	int height = surface->Height();
	int clip;
	bool hadClip = surface->GetClip(&clip);
	surface->ClearClip();
	int a, b, c;
	if (hadClip)
		surface->SplitClip(clip, &a, &b, &c);
	cRZAutoRefCount<cISurfaceCvt_00931CF0> temp;
	if (!GZCOM()->GetClassObject(0xC470D325, 0x20732180, temp.AsPPVoid()))
		return false;
	if (!temp->Create(width, height, cPixelFormat_00931CF0(format)))
		return false;
	if (temp->Lock(0x8010))
	{
		temp->Blit(surface, surface->GetClipRect(), temp->GetClipRect(), 0);
		temp->Unlock(0x8010);
	}
	surface->Destroy();
	if (!surface->Create(width, height, cPixelFormat_00931CF0(format)))
		return false;
	if (surface->Lock(0x8010))
	{
		surface->Blit(temp, temp->GetClipRect(), surface->GetClipRect(), 0);
		surface->Unlock(0x8010);
	}
	if (hadClip)
		surface->SetClip(surface->MakeClip(a, b, c));
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
