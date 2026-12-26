// cSC4ModelBasedParticlesEffect::SetModel(unsigned int) (vtable 0x00AA0C58, slot 21)
// Loads the particle model by its instance ID, then sets up its geometry for the effect's blend mode.

// cRZAutoRefCount.h of the repo plus the copy constructor, which GetGeometrySource() needs
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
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
		T *old = p;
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

struct cGZPersistResourceKey
{
	unsigned int type, group, instance;

	cGZPersistResourceKey(unsigned int t, unsigned int g, unsigned int i) : type(t), group(g), instance(i) {}
};

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};

struct cS3DBox3
{
	cS3DVector3 min, max;

	cS3DBox3() : min(1.0f, 1.0f, 1.0f), max(0.0f, 0.0f, 0.0f) {}
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **out);
	virtual int AddRef();
	virtual int Release();
};

class cISC4Model : public cIGZUnknown
{
public:
	virtual void modelSlot_0x0c();
	virtual void modelSlot_0x10();
	virtual void modelSlot_0x14();
	virtual void modelSlot_0x18();
	virtual void GetBoundingBox(cS3DBox3 *box);                 // +0x1c
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
// the model interface is a virtual base: the binary goes through the table at +4 to reach it
class cS3DModelInstance : public virtual cISC4Model
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3)
	virtual void vfn_0x40(int level);                     // +0x40
};

class cS3DModelResource : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual bool CreateInstance(int index, void **instance);    // +0x10
};

class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, unsigned int iid, void **out, int, int);   // +0x0c
};
extern cIGZPersistResourceManager *DAT_00b43ca8;

struct tGeometryItem
{
	unsigned int field_0x00;
	unsigned short flag0 : 1;                                   // +0x04
	unsigned short flag1 : 1;
	unsigned short flag2 : 1;
	unsigned short flag3 : 1;
	unsigned short flag4 : 1;
	unsigned short flag5 : 1;
	unsigned short flag6 : 1;
	unsigned short flag7 : 1;
	unsigned short pad_0x06;
	unsigned char field_0x08;
	unsigned char field_0x09;                                  // +0x09
	unsigned char field_0x0a;                                    // +0x0a
};

class cIS3DMeshAndMaterial : public cIGZUnknown
{
public:
	virtual unsigned int GetItemCount();                    // +0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual tGeometryItem *GetGeometryItem(unsigned int index);         // +0x18
};

// returned by value: the binary takes the new reference and releases the queried one before the first use
// codegen-only: __forceinline, plain form tested here: it stays a call (0.178), the original expands it (as in 005AC890)
__forceinline cRZAutoRefCount<cIS3DMeshAndMaterial> GetGeometrySource(cISC4Model *model)
{
	cRZAutoRefCount<cIS3DMeshAndMaterial> source;
	model->QueryInterface(0x26a68448, source.AsPPVoid());
	return source;
}

struct tEffectDescription
{
	unsigned char pad_0x00[8];
	unsigned int flags;                                         // +0x08
	unsigned char pad_0x0c[0xd4 - 0x0c];
	unsigned char blendMode;                                    // +0xd4

	bool HasFlag10() const { return (flags >> 10) & 1; }
};

class cSC4ModelBasedParticlesEffect
{
public:
	void SetModel(unsigned int modelID);

private:
	unsigned char pad_0x000[0x24];
	const tEffectDescription *mDescription;                     // +0x24
	unsigned char pad_0x028[0x220 - 0x28];
	cRZAutoRefCount<cISC4Model> mModel;                         // +0x220
	cRZAutoRefCount<cS3DModelInstance> mModelInstance;          // +0x224
	unsigned char pad_0x228[0x274 - 0x228];
	float mModelSize;                                           // +0x274
};

#pragma code_seg(".text$005AC610")
void cSC4ModelBasedParticlesEffect::SetModel(unsigned int modelID)
{
	if (modelID)
	{
		cGZPersistResourceKey key(0x5ad0e817, 0xbadb57f1, modelID);
		cRZAutoRefCount<cS3DModelResource> resource;
		if (DAT_00b43ca8->GetResource(key, 0x9ad0e7e3, resource.AsPPVoid(), 0, 0))
		{
			resource->CreateInstance(0, mModelInstance.AsPPVoid());
			mModel = mModelInstance;
			mModelInstance->vfn_0x40(3);

			cS3DBox3 box;
			mModel->GetBoundingBox(&box);
			cS3DVector3 size;
			size.x = box.max.x - box.min.x;
			size.y = box.max.y - box.min.y;
			size.z = box.max.z - box.min.z;
			if (size.x > size.y)
				mModelSize = size.x > size.z ? size.x : size.z;
			else
				mModelSize = size.y > size.z ? size.y : size.z;

			cRZAutoRefCount<cIS3DMeshAndMaterial> geometry = GetGeometrySource(mModel);
			if (geometry && geometry->GetItemCount() > 0)
			{
				for (unsigned int i = 0; i < geometry->GetItemCount(); ++i)
				{
					tGeometryItem *item = geometry->GetGeometryItem(i);
					if (mDescription->HasFlag10())
						item->flag3 = 0;
					else
						item->flag3 = 1;
					switch (mDescription->blendMode)
					{
					case 0:
						item->flag7 = 0;
						break;
					case 2:
						item->flag7 = 0;
						item->flag1 = 0;
						break;
					case 5:
						item->flag7 = 0;
						item->flag4 = 1;
						item->field_0x09 = 1;
						item->field_0x0a = 1;
						break;
					case 6:
						item->flag7 = 0;
						item->flag1 = 0;
						item->flag4 = 1;
						item->field_0x09 = 1;
						item->field_0x0a = 1;
						break;
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
