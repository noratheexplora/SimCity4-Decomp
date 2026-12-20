// cS3DResModel_00806C40::GetModelFrame (Mac name; member names inferred): fills the model
// data with the meshes, materials and states of one animation frame, resolving
// the state's texture bindings through the texture manager on first use.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

void FreeBlock_00806C40(void *p, int size);   // 0x00800EC0

struct sBlockAlloc_00806C40
{
	void Free(void *p, int count);   // 0x00614380
};

struct cS3DMesh_00806C40   // TODO(layout)
{
	char pad_0x0[8];
	char *data;          // +0x08
	int pad_0xc;
	char *dataEnd;       // +0x10 (allocator)
	char pad_0x14[0x2c - 0x14];
	uint16_t refCount;   // +0x2c
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
		{
			if (data)
				reinterpret_cast<sBlockAlloc_00806C40 *>(&dataEnd)->Free(data, dataEnd - data);
			FreeBlock_00806C40(this, 0x30);
		}
	}
};
struct cS3DIndexList_00806C40
{
	short *data;         // +0x00
	int pad_0x4;
	short *dataEnd;      // +0x08 (allocator)
	uint16_t refCount;   // +0x0c
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
		{
			if (data)
				reinterpret_cast<sBlockAlloc_00806C40 *>(&dataEnd)->Free(data, dataEnd - data);
			FreeBlock_00806C40(this, 0x10);
		}
	}
};
struct cS3DVertexList_00806C40
{
	uint16_t refCount;   // +0x00
	void AddRef() { ++refCount; }
	int Release();       // 0x00616490
};

template <class T> struct tRef_00806C40
{
	T *p;
	tRef_00806C40 &operator=(const tRef_00806C40 &other)
	{
		if (&other != this)
		{
			T *newP = other.p;
			T *oldP = p;
			if (newP != oldP)
			{
				if (newP)
					newP->AddRef();
				p = newP;
				if (oldP)
					oldP->Release();
			}
		}
		return *this;
	}
};

struct sFramePart_00806C40   // 0xc bytes
{
	tRef_00806C40<cS3DMesh_00806C40> mesh;
	tRef_00806C40<cS3DIndexList_00806C40> indices;
	tRef_00806C40<cS3DVertexList_00806C40> vertices;
	sFramePart_00806C40() { mesh.p = 0; indices.p = 0; vertices.p = 0; }
	~sFramePart_00806C40();   // 0x00801160
};

class cS3DTextureBinding_00806C40
{
public:
	int Release();   // 0x008090E0
};

struct sTextureSlot_00806C40   // 0x14 bytes
{
	uint32_t instance;            // +0x00
	cS3DTextureBinding_00806C40 *binding;  // +0x04
	char pad_0x8[0x14 - 8];
};
struct sMaterialState_00806C40   // 0x34 bytes
{
	uint8_t enabled;      // +0x00
	char pad_0x1[0xb - 1];
	uint8_t slotCount;    // +0x0b
	sTextureSlot_00806C40 slots[2];
	sMaterialState_00806C40 &Copy(const sMaterialState_00806C40 *other);   // 0x00802240
};

template <class T> struct tVector_00806C40
{
	T *first, *last, *endOfStorage;
	int size() const { return last - first; }
	T &operator[](int i) { return first[i]; }
};
struct tPartVector_00806C40 : tVector_00806C40<sFramePart_00806C40>
{
	void resize(uint32_t n, const sFramePart_00806C40 &value);   // 0x00806AD0
};
struct tStateVector_00806C40 : tVector_00806C40<sMaterialState_00806C40>
{
	void resize(uint32_t n);   // 0x00805650
};

struct cS3DModelData_00806C40
{
	tPartVector_00806C40 parts;        // +0x00
	tStateVector_00806C40 states;      // +0x0c
};

struct sResKey_00806C40
{
	uint32_t type, group, instance;
	sResKey_00806C40(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};

class cIS3DTextureManager_00806C40
{
public:
	virtual void vfn_0x0_00806C40(); virtual void vfn_0x4_00806C40(); virtual void vfn_0x8_00806C40(); virtual void vfn_0xc_00806C40();
	virtual void vfn_0x10_00806C40();
	// overloads are laid out in reverse declaration order
	virtual bool GetTexture(const sResKey_00806C40 &key, cS3DTextureBinding_00806C40 **out);  // +0x18 (declared first)
	virtual bool GetTexture(uint32_t instance, cS3DTextureBinding_00806C40 **out);   // +0x14
};
struct tTextureManagerRef_00806C40
{
	cIS3DTextureManager_00806C40 *p;
	tTextureManagerRef_00806C40() : p(0) {}
	~tTextureManagerRef_00806C40();   // 0x004495C0
	cIS3DTextureManager_00806C40 *operator->() { return p; }
};

class cIGZFramework
{
public:
	virtual void vfn_0x0_00806C40(); virtual void vfn_0x4_00806C40(); virtual void vfn_0x8_00806C40(); virtual void vfn_0xc_00806C40();
	virtual void vfn_0x10_00806C40();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void *out);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

__forceinline cS3DTextureBinding_00806C40 **ResetBinding_00806C40(sTextureSlot_00806C40 &slot)
{
	if (slot.binding)
	{
		cS3DTextureBinding_00806C40 *old = slot.binding;
		slot.binding = 0;
		old->Release();
	}
	return &slot.binding;
}

struct sFrameRef_00806C40 { short mesh; short indices; short vertices; short state; };
struct sAnimPart_00806C40 { char pad_0x0[0x18]; sFrameRef_00806C40 *frames; };   // 0x1c bytes

class cIS3DResSource_00806C40
{
public:
	virtual void vfn_0x0_00806C40(); virtual void vfn_0x4_00806C40(); virtual void vfn_0x8_00806C40(); virtual void vfn_0xc_00806C40();
	virtual void vfn_0x10_00806C40(); virtual void vfn_0x14_00806C40();
	virtual uint32_t GetGroup();   // +0x18
};

class cS3DResModel_00806C40
{
public:
	virtual void vfn_0x0_00806C40();
	cIS3DResSource_00806C40 source;                 // +0x04
	char pad_0x8[0x1c - 8];
	tRef_00806C40<cS3DMesh_00806C40> *meshes;                // +0x1c
	char pad_0x20[0x28 - 0x20];
	tRef_00806C40<cS3DIndexList_00806C40> *indexLists;       // +0x28
	char pad_0x2c[0x34 - 0x2c];
	tRef_00806C40<cS3DVertexList_00806C40> *vertexLists;     // +0x34
	char pad_0x38[0x40 - 0x38];
	sMaterialState_00806C40 **materialStates;       // +0x40
	char pad_0x44[0x4c - 0x44];
	uint16_t frameCount;                   // +0x4c
	char pad_0x4e[0x58 - 0x4e];
	uint16_t partCount;                    // +0x58
	char pad_0x5a[0x70 - 0x5a];
	sAnimPart_00806C40 *animParts;                  // +0x70

	bool GetModelFrame(uint32_t frame, cS3DModelData_00806C40 *data) const;
};

#pragma code_seg(".text$00806C40")
bool cS3DResModel_00806C40::GetModelFrame(uint32_t frame, cS3DModelData_00806C40 *data) const
{
	const cS3DResModel_00806C40 *self = this;   // read the animation parts through a copy of this
	if (frame < frameCount)
	{
	if (data->parts.size() != partCount)
	{
		data->parts.resize(partCount, sFramePart_00806C40());
		data->states.resize(partCount);
	}
	for (int i = 0; i < partCount; i++)
	{
		sFrameRef_00806C40 *ref = &self->animParts[i].frames[frame];
		if (ref->state < 0)
			data->states[i].enabled = 0;
		else
		{
			for (int j = 0; j < materialStates[ref->state]->slotCount; j++)
			{
				sTextureSlot_00806C40 &slot = materialStates[ref->state]->slots[j];
				if (!slot.binding && slot.instance)
				{
					tTextureManagerRef_00806C40 manager;
					cIGZFramework *framework = RZGetFramework();
					if (framework)
						framework->GetSystemService(0x1ac0e11a, 0xfac0e219, &manager);
					if (!manager->GetTexture(slot.instance, ResetBinding_00806C40(slot)))
					{
						sResKey_00806C40 key(0x7ab50e44, const_cast<cIS3DResSource_00806C40 &>(source).GetGroup(), slot.instance);
						if (!manager->GetTexture(key, ResetBinding_00806C40(slot)))
						{
							manager->GetTexture(0x7f94200, ResetBinding_00806C40(slot));
							slot.instance = 0;
						}
					}
				}
			}
			data->states[i].Copy(materialStates[ref->state]);
		}
		sFramePart_00806C40 &part = data->parts[i];
		part.mesh = meshes[ref->mesh];
		part.indices = indexLists[ref->indices];
		part.vertices = vertexLists[ref->vertices];
	}
	return true;
	}
	return false;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
