// cGfxScreenBuffer constructor (0x00991DA0), the graphics system's screen buffer
// (classes as in the matched cGfxScreenBuffer::Init, 0x00991EC0).
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cGZRect
{
	cGZRect() : left(0), top(0), right(0), bottom(0) {}
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }
	int32_t left, top, right, bottom;
};

struct cGfxSurfaceFormat
{
	int32_t type, flags;
};

class cIGZDrawContext : public cIGZUnknown
{
public:
	virtual bool vfn_0x0C(uint32_t width, uint32_t height, int32_t type, int32_t flags);   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool ClipAbsolute(uint32_t flags);   // 0x18
	virtual void Offset(uint32_t flags);   // 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48(void *value, int32_t param);   // 0x48
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateDrawContext(cIGZDrawContext **context);   // 0x0c
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

class cIGZWinSurfaceFactory : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(cIGZUnknown *object);   // 0x0c
};

class cGZBuffer;
class cIGZDrawable2D : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetTarget();   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetBuffers(cIGZUnknown *source, cGZBuffer *target);   // 0x1c
};
class cIGZDrawState : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58(int32_t value);   // 0x58
	virtual void vfn_0x5c(int32_t value);   // 0x5c
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();   // 0xb4
};
class cGZBuffer : public cIGZBuffer, public cIGZUnknown
{
public:
	cGZBuffer();   // 0x008272E0
	bool initialized;               // +0x08
	cGfxSurfaceFormat format;       // +0x0c
	cGZRect area;                   // +0x14
	uint8_t pad_0x24[0x4c - 0x24];  // TODO(layout): not used here
};

class cIGfxSurface
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual cGZBuffer *AsBuffer() = 0;
	virtual bool Init(int32_t width, int32_t height, bool unused, cGfxSurfaceFormat newFormat) = 0;   // +0x10
};
class cGfxSurface : public cIGfxSurface   // (vtable 0x00ADB310)
{
public:
	cGfxSurface() : surfaceInitialized(false) {}
	bool surfaceInitialized;        // +0x04
};

class cGfxScreenBuffer : public cGZBuffer, public cGfxSurface
{
public:
	cGfxScreenBuffer();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cGZBuffer *AsBuffer();
	virtual bool Init(int32_t width, int32_t height, bool unused, cGfxSurfaceFormat newFormat);

private:
	cGZRect clipArea;                       // +0x54
	cGZRect fullArea;                       // +0x64
	cIGZGraphicSystem *graphicSystem;       // +0x74
	void *driver;                           // +0x78
	cIGZDrawContext *drawContext;           // +0x7c
	void *field_0x80;
	cRZAutoRefCount<cIGZUnknown> target;    // +0x84
};

#pragma code_seg(".text$00991DA0")
cGfxScreenBuffer::cGfxScreenBuffer()
	: graphicSystem(0), driver(0), drawContext(0), field_0x80(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
