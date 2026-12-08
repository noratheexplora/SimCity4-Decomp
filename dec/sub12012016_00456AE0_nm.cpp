// 00456AE0: register "CN_DBSDF" for two strings through the GZ registry service
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

class cIGZRegistry : public cIGZUnknown
{
public:
	virtual bool Register(const cIGZString &spec) = 0;
	virtual bool Unregister(const cIGZString &spec) = 0;
	virtual bool Lookup(const char *category, const cIGZString *name, cIGZString *out) = 0;
	virtual bool MakeRegistryName(const char *base, const cIGZString *a, const cIGZString *b, cIGZString *out) = 0;
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(void *service) = 0;
	virtual bool RemoveSystemService(void *service) = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **out) = 0;
};
cIGZFramework *RZGetFramework();  // 0x008793EC

class cRegistryPtr   // system-service pointer to cIGZRegistry
{
public:
	cRegistryPtr() : p(0)
	{
		cIGZFramework *fw = RZGetFramework();
		if (fw)
			fw->GetSystemService(0x25076B9E, 0xA237613C, (void **)&p);
	}
	~cRegistryPtr();   // 0x00456A60
	cIGZRegistry *operator->() const { return p; }
	cIGZRegistry *p;
};

#pragma code_seg(".text$00456AE0")
void RegisterDBSDF(const cIGZString *a, const cIGZString *b)
{
	cRegistryPtr reg;
	cRZString name;
	if (reg->MakeRegistryName("CN_DBSDF", a, b, &name))
		reg->Register(name);
}
#pragma code_seg()
// submitted: wave9-b; model claude-opus-5-5
// fixes-bug: best draft copies the service smart pointer (SSP10 c_6 = reg), so the registry is Released twice; real types: cIGZRegistry::MakeRegistryName + Register on a cRZString
// improves: 00456AE0
