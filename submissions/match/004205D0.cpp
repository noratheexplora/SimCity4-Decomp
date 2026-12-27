// cSC4AdvisorUIImageWinProc::LoadModels (vtable +0x2c, called by ForceMood 0x420140): loads the two head models of the
// advisor for the current mood, or drops them.
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cIS3DModelInstance : public virtual cIGZUnknown
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24)
	virtual void vfn_0x28(int);
	SLOT(2c) SLOT4(3) SLOT4(4)
	virtual void vfn_0x50(int);
};
class cISC4ModelResource : public cIGZUnknown                                // interface 0x9AD0E7E3
{
public:
	SLOT(c)
	virtual bool CreateInstance(int, cRZAutoRefCount<cIS3DModelInstance> &instance);   // +0x10
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t, void *);   // +0x0c
};
class cISC4Advisor
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT(40)
	virtual uint32_t GetHeadAnimID(uint32_t id);                                    // +0x44
};
class cISC4AdvisorSystem
{
public:
	SLOT4(0) SLOT(10) SLOT(14) SLOT(18)
	virtual cISC4Advisor *GetAdvisor(int advisor);                          // +0x1c
};
class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9)
	SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT(140)
	virtual cISC4AdvisorSystem *GetAdvisorSystem();                           // +0x144
};
extern cISC4City *DAT_00b43cec;
extern cIGZPersistResourceManager *DAT_00b43ca8;
extern bool DAT_00b20d50;                                                    // high detail models
extern const uint32_t DAT_00a83a8c[];                                        // property ids by mood
extern const uint32_t DAT_00a83a9c[];

template <> class cRZAutoRefCount<cIS3DModelInstance>
{
public:
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other);                  // 0x420220
	// codegen-only: compares with p itself; the form of cRZAutoRefCount.h (old pointer read first) was tested and differs;
	// the matched 0x422B40 uses the same form
	cRZAutoRefCount &operator=(cIS3DModelInstance *q)
	{
		if (q != p)
		{
			cIS3DModelInstance *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cIS3DModelInstance *operator->() const { return p; }
	operator cIS3DModelInstance *() const { return p; }

	cIS3DModelInstance *p;
};

class cSC4AdvisorUIImageWinProc
{
public:
	void LoadModels(bool load);
	char pad_0x00[0x10];
	int mood;                                                                // +0x10
	uint32_t imageID;                                                        // +0x14
	cRZAutoRefCount<cIS3DModelInstance> image;                               // +0x18
	uint32_t secondID;                                                       // +0x1c
	cRZAutoRefCount<cIS3DModelInstance> secondImage;                         // +0x20
	cRZAutoRefCount<cIS3DModelInstance> current;                             // +0x24
	char pad_0x28[0x1c];
	int advisor;                                                             // +0x44
};
#pragma code_seg(".text$004205D0")
void cSC4AdvisorUIImageWinProc::LoadModels(bool load)
{
	if (load)
	{
		cISC4Advisor *properties = DAT_00b43cec->GetAdvisorSystem()->GetAdvisor(advisor);
		if (properties)
		{
			uint32_t newImageID = properties->GetHeadAnimID(DAT_00a83a8c[mood]);
			uint32_t newSecondID = properties->GetHeadAnimID(DAT_00a83a9c[mood]);
			if (imageID != newImageID)
			{
				cIGZPersistResourceManager *resourceManager = DAT_00b43ca8;
				imageID = newImageID;
				image = 0;
				secondID = newSecondID;
				secondImage = 0;
				// the stores of the type and group (0x4206a9 to 0x4206d3) give this order
				cGZPersistResourceKey largeKey(0x5ad0e817, 0xbadb57f1, imageID + 0x100);
				cGZPersistResourceKey secondLargeKey(0x5ad0e817, 0xbadb57f1, secondID + 0x100);
				cGZPersistResourceKey key(0x5ad0e817, 0xbadb57f1, imageID);
				cGZPersistResourceKey secondKey(0x5ad0e817, 0xbadb57f1, secondID);
				cRZAutoRefCount<cISC4ModelResource> resource;
				if (DAT_00b20d50 && resourceManager->GetResource(largeKey, 0x9ad0e7e3, resource.AsPPVoid(), 0, 0))
				{
					if (resource->CreateInstance(0, image))
						image->vfn_0x50(1);
				}
				else if (resourceManager->GetResource(key, 0x9ad0e7e3, resource.AsPPVoid(), 0, 0))
				{
					if (resource->CreateInstance(0, image))
						image->vfn_0x50(1);
				}
				if (DAT_00b20d50 && resourceManager->GetResource(secondLargeKey, 0x9ad0e7e3, resource.AsPPVoid(), 0, 0))
				{
					if (resource->CreateInstance(0, secondImage))
						secondImage->vfn_0x50(1);
				}
				else if (resourceManager->GetResource(secondKey, 0x9ad0e7e3, resource.AsPPVoid(), 0, 0))
				{
					if (resource->CreateInstance(0, secondImage))
						secondImage->vfn_0x50(1);
				}
				current = image;
				if (current)
					current->vfn_0x28(0);
			}
		}
	}
	else
	{
		imageID = 0;
		image = 0;
		secondID = 0;
		secondImage = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
