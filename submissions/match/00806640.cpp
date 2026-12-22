// cS3DResModel::~cS3DResModel: releases the shared mesh, index, vertex and material lists, the two-name
// groups and the animation parts before the members are destroyed.
#include <map>
#include <vector>
#include "cRZString.h"

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cGZPersistResourceImpl : public cIGZUnknown   // as GZPersistResource.cpp
{
public:
	cGZPersistResourceImpl();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void GetKey(cGZPersistResourceKey *key);
	virtual bool SetKey(const cGZPersistResourceKey &key);
	virtual bool Unused05();
	virtual bool Unused06();
	virtual bool Unused07();
	virtual bool Unused08();
	virtual bool Unused09();
	virtual bool SetInstance(uint32_t instance);
	virtual bool Unused11();
	virtual ~cGZPersistResourceImpl();   // 0x0097538E

	uint32_t refCount;               // +4
	uint32_t field8;                 // +8
	cGZPersistResourceKey key;       // +0xC
};

void FreeSharedObject(void *p, uint32_t size);   // 0x00800EC0

// The end-of-storage pointer of a pooled array; it owns the deallocation.
template <class T> struct tPoolArrayEnd
{
	T *p;
	void Deallocate(T *first, uint32_t count);   // 0x00614380
};
template <class T> struct tPoolArray
{
	T *first;
	T *last;
	tPoolArrayEnd<T> endOfStorage;
	~tPoolArray()
	{
		if (first)
			endOfStorage.Deallocate(first, endOfStorage.p - first);
	}
};

struct cS3DMesh   // 0x30 bytes
{
	uint32_t format;
	uint32_t vertexSize;
	tPoolArray<char> data;    // +0x08
	char pad_0x14[0x2c - 0x14];
	uint16_t refCount;        // +0x2c
	static void operator delete(void *p, size_t size) { FreeSharedObject(p, size); }
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
			delete this;
	}
};
struct cS3DIndexList   // 0x10 bytes
{
	tPoolArray<uint16_t> indices;
	uint16_t refCount;        // +0x0c
	static void operator delete(void *p, size_t size) { FreeSharedObject(p, size); }
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
			delete this;
	}
};
struct sPrimitive { uint32_t type, first, count; };
struct cS3DPrimitiveList   // 0x10 bytes
{
	uint16_t refCount;
	tPoolArray<sPrimitive> primitives;   // +0x04
	static void operator delete(void *p, size_t size) { FreeSharedObject(p, size); }
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
			delete this;
	}
};
class cS3DTextureBinding
{
public:
	uint32_t Release();   // 0x008090E0
};
struct sTextureSlot   // 0x14 bytes
{
	uint32_t instance;
	cS3DTextureBinding *binding;
	uint32_t wrapU, wrapV, filter;
	~sTextureSlot() { if (binding) binding->Release(); }
};
struct cS3DMaterial
{
	uint16_t flags;
	uint16_t refCount;
	uint32_t state[2];
	sTextureSlot slots[2];
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
			delete this;
	}
};

template <class T> class tSharedRef
{
public:
	tSharedRef(const tSharedRef &other) : p(other.p) { if (p) p->AddRef(); }
	~tSharedRef() { if (p) p->Release(); }
	tSharedRef &operator=(const tSharedRef &other)
	{
		if (&other != this)
		{
			T *newObject = other.p;
			T *oldObject = p;
			if (newObject != oldObject)
			{
				if (newObject)
					newObject->AddRef();
				p = newObject;
				if (oldObject)
					oldObject->Release();
			}
		}
		return *this;
	}
private:
	T *p;
};

struct sFrameRef { short mesh, indices, primitives, material; };
struct sAnimPart   // 0x1c bytes
{
	uint32_t type;
	cRZString name;
	sFrameRef *frames;   // new[]
};
struct sGroup   // 0x2c bytes
{
	uint32_t id;
	cRZString name;
	cRZString parent;
};

class cIS3DResModel : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
};

class cS3DResModel : public cIS3DResModel, public cGZPersistResourceImpl
{
public:
	virtual ~cS3DResModel();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();

private:
	std::vector<tSharedRef<cS3DMesh> > meshes;                   // +0x1c
	std::vector<tSharedRef<cS3DIndexList> > indexLists;          // +0x28
	std::vector<tSharedRef<cS3DPrimitiveList> > primitiveLists;  // +0x34
	std::vector<tSharedRef<cS3DMaterial> > materials;            // +0x40
	char pad_0x4c[0x60 - 0x4c];
	sGroup *groups;                                              // +0x60
	std::map<cRZString, std::vector<uint32_t> > properties;      // +0x64
	std::vector<sAnimPart> animParts;                            // +0x70
};

#pragma code_seg(".text$00806640")
cS3DResModel::~cS3DResModel()
{
	meshes.clear();
	indexLists.clear();
	primitiveLists.clear();
	materials.clear();
	if (groups)
	{
		delete[] groups;
		groups = 0;
	}
	if (!animParts.empty())
	{
		for (uint32_t i = 0; i < animParts.size(); i++)
			delete[] animParts[i].frames;
		animParts.clear();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
