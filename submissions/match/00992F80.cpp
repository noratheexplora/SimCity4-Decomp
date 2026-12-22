// flags: o1

// Render to SimGL draw context: the image it draws with, held as the buffer and as the buffer's
// SimGL side (interface 0xEB4D101F). Class and method names from the Mac symbols.
#include <stddef.h>
#include "gzcom.h"

// As cRZAutoRefCount.h, plus the assignment from another pointer object that the header leaves out
// (0x0054DB10, a body cl sees and calls here).
// codegen-only: operator=(T *) tests the member before it reads the old pointer, the header's version
// reads it first; plain form (the header's) tested: 0.31, esi and edi swapped in the whole function.
// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};
#pragma optimize("ty", on)

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual cIGZUnknown *GetDriverImage();   // +0x94
	virtual bool SetDriverImage(cIGZUnknown *image);   // +0x98
};

// the SimGL image attached to a buffer that has none yet
class cGZSimGLImage : public cIGZUnknown
{
public:
	cGZSimGLImage();   // 0x009916E0
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint8_t unknown04[0x64];
};

class cGZDrawContextRenderToSimGL
{
public:
	virtual bool HWSetImage(cIGZBuffer *buffer);
	uint8_t unknown04[0xB8];
	cRZAutoRefCount<cIGZUnknown> image;      // +0xBC
	cRZAutoRefCount<cIGZUnknown> texture;    // +0xC0
};

#pragma code_seg(".text$00992F80")
bool cGZDrawContextRenderToSimGL::HWSetImage(cIGZBuffer *buffer)
{
	image = NULL;
	if (!buffer)
		return false;
	image = buffer->GetDriverImage();
	if (!image)
	{
		cRZAutoRefCount<cIGZUnknown> newImage(new cGZSimGLImage);
		if (buffer->SetDriverImage(newImage))
			image = newImage;
	}
	if (image && image->QueryInterface(0xEB4D101F, texture.AsPPVoid()))
		return true;
	image = NULL;
	texture = NULL;
	return false;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
