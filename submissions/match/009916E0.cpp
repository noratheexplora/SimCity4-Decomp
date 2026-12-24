// cGZBufferSimGLCache (class tables): the constructor. A tiled OpenGL cache of a software buffer
// (sibling methods: 00991440 InitCache, 009913B0 ShutdownCache, 00990FF0 Refresh).
#include <deque>
#include <vector>
#include "gzcom.h"
#include "cRZRefCount.h"

// one tile (as in the integrated deque code, GfxSysDeque.cpp)
struct sEl { std::vector<int> v; unsigned a, b; };

class cIGZBufferGLCache : public cIGZUnknown   // vtable 0x00ADB26C
{
public:
	virtual bool Init(cIGZUnknown *buffer) = 0;
	virtual bool Shutdown() = 0;
	virtual bool InitCache(uint32_t flags) = 0;
	virtual void ShutdownCache() = 0;
	virtual bool IsDirty() = 0;
	virtual void Invalidate() = 0;
	virtual bool IsAllocated() = 0;
	virtual bool Refresh(uint32_t flags) = 0;
	virtual void vfn_0x2c() = 0;
};

class cIGZBufferClient : public cIGZUnknown   // vtable 0x00ADB29C (name inferred)
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
};

class cGZBufferSimGLCache : public cIGZBufferGLCache, public cIGZBufferClient, public cRZRefCount
{
public:
	cGZBufferSimGLCache();   // 0x009916E0

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init(cIGZUnknown *buffer);
	virtual bool Shutdown();
	virtual bool InitCache(uint32_t flags);
	virtual void ShutdownCache();
	virtual bool IsDirty();
	virtual void Invalidate();
	virtual bool IsAllocated();
	virtual bool Refresh(uint32_t flags);
	virtual void vfn_0x2c();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();

private:
	cIGZUnknown *mpBuffer;             // +0x10 (set by Init)
	std::vector<uint32_t> mTextures;   // +0x14
	uint32_t mTextureFormat;           // +0x20
	std::deque<sEl> mTiles;            // +0x24
	uint32_t pad_0x4c[4];
	bool mbAllocated;                  // +0x5c
	uint32_t mField60;                 // +0x60
};

#pragma code_seg(".text$009916E0")
cGZBufferSimGLCache::cGZBufferSimGLCache()
	: mTextureFormat(0)
{
	mbAllocated = false;
	mField60 = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
