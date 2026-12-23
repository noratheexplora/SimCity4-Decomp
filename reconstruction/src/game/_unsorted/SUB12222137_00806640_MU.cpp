// cS3DResModel_00806640::~cS3DResModel_00806640: releases the shared mesh, index, vertex and material lists, the two-name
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

class cGZPersistResourceImpl_00806640 : public cIGZUnknown   // as GZPersistResource.cpp
{
public:
	cGZPersistResourceImpl_00806640();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void GetKey_00806640(cGZPersistResourceKey *key);
	virtual bool SetKey_00806640(const cGZPersistResourceKey &key);
	virtual bool Unused05();
	virtual bool Unused06();
	virtual bool Unused07();
	virtual bool Unused08();
	virtual bool Unused09();
	virtual bool SetInstance_00806640(uint32_t instance);
	virtual bool Unused11();
	virtual ~cGZPersistResourceImpl_00806640();   // 0x0097538E

	uint32_t refCount;               // +4
	uint32_t field8;                 // +8
	cGZPersistResourceKey key;       // +0xC
};

void FreeSharedObject_00806640(void *p, uint32_t size);   // 0x00800EC0

// The end-of-storage pointer of a pooled array; it owns the deallocation.
template <class T> struct tPoolArrayEnd_00806640
{
	T *p;
	void Deallocate(T *first, uint32_t count);   // 0x00614380
};
template <class T> struct tPoolArray_00806640
{
	T *first;
	T *last;
	tPoolArrayEnd_00806640<T> endOfStorage;
	~tPoolArray_00806640()
	{
		if (first)
			endOfStorage.Deallocate(first, endOfStorage.p - first);
	}
};

struct cS3DMesh_00806640   // 0x30 bytes
{
	uint32_t format;
	uint32_t vertexSize;
	tPoolArray_00806640<char> data;    // +0x08
	char pad_0x14[0x2c - 0x14];
	uint16_t refCount;        // +0x2c
	static void operator delete(void *p, size_t size) { FreeSharedObject_00806640(p, size); }
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
			delete this;
	}
};
struct cS3DIndexList_00806640   // 0x10 bytes
{
	tPoolArray_00806640<uint16_t> indices;
	uint16_t refCount;        // +0x0c
	static void operator delete(void *p, size_t size) { FreeSharedObject_00806640(p, size); }
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
			delete this;
	}
};
struct sPrimitive_00806640 { uint32_t type, first, count; };
struct cS3DPrimitiveList_00806640   // 0x10 bytes
{
	uint16_t refCount;
	tPoolArray_00806640<sPrimitive_00806640> primitives;   // +0x04
	static void operator delete(void *p, size_t size) { FreeSharedObject_00806640(p, size); }
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
			delete this;
	}
};
class cS3DTextureBinding_00806640
{
public:
	uint32_t Release();   // 0x008090E0
};
struct sTextureSlot_00806640   // 0x14 bytes
{
	uint32_t instance;
	cS3DTextureBinding_00806640 *binding;
	uint32_t wrapU, wrapV, filter;
	~sTextureSlot_00806640() { if (binding) binding->Release(); }
};
struct cS3DMaterial_00806640
{
	uint16_t flags;
	uint16_t refCount;
	uint32_t state[2];
	sTextureSlot_00806640 slots[2];
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
			delete this;
	}
};

template <class T> class tSharedRef_00806640
{
public:
	tSharedRef_00806640(const tSharedRef_00806640 &other) : p(other.p) { if (p) p->AddRef(); }
	~tSharedRef_00806640() { if (p) p->Release(); }
	tSharedRef_00806640 &operator=(const tSharedRef_00806640 &other)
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

struct sFrameRef_00806640 { short mesh, indices, primitives, material; };
struct sAnimPart_00806640   // 0x1c bytes
{
	uint32_t type;
	cRZString name;
	sFrameRef_00806640 *frames;   // new[]
};
struct sGroup_00806640   // 0x2c bytes
{
	uint32_t id;
	cRZString name;
	cRZString parent;
};

class cIS3DResModel_00806640 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00806640() = 0;
	virtual void vfn_0x10_00806640() = 0;
	virtual void vfn_0x14_00806640() = 0;
	virtual void vfn_0x18_00806640() = 0;
	virtual void vfn_0x1c_00806640() = 0;
	virtual void vfn_0x20_00806640() = 0;
};

class cS3DResModel_00806640 : public cIS3DResModel_00806640, public cGZPersistResourceImpl_00806640
{
public:
	virtual ~cS3DResModel_00806640();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00806640();
	virtual void vfn_0x10_00806640();
	virtual void vfn_0x14_00806640();
	virtual void vfn_0x18_00806640();
	virtual void vfn_0x1c_00806640();
	virtual void vfn_0x20_00806640();

private:
	std::vector<tSharedRef_00806640<cS3DMesh_00806640> > meshes;                   // +0x1c
	std::vector<tSharedRef_00806640<cS3DIndexList_00806640> > indexLists;          // +0x28
	std::vector<tSharedRef_00806640<cS3DPrimitiveList_00806640> > primitiveLists;  // +0x34
	std::vector<tSharedRef_00806640<cS3DMaterial_00806640> > materials;            // +0x40
	char pad_0x4c[0x60 - 0x4c];
	sGroup_00806640 *groups;                                              // +0x60
	std::map<cRZString, std::vector<uint32_t> > properties;      // +0x64
	std::vector<sAnimPart_00806640> animParts;                            // +0x70
};

#pragma code_seg(".text$00806640")
cS3DResModel_00806640::~cS3DResModel_00806640()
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
