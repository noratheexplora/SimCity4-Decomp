// flags: /O2 /G6
class cRZString;
class cISCPropertyHolder;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object) = 0;
	virtual unsigned long AddRef() = 0;
	virtual unsigned long Release() = 0;
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	~cRZAutoRefCount() { if (object) object->Release(); }
	T *operator->() const { return object; }
	void **AsPPVoid() { return reinterpret_cast<void **>(&object); }
private:
	T *object;
};

struct cGZPersistResourceKey
{
	cGZPersistResourceKey() {}
	cGZPersistResourceKey(unsigned long type, unsigned long group, unsigned long instance) : type(type), group(group), instance(instance) {}
	unsigned long type;
	unsigned long group;
	unsigned long instance;
};

class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual bool GetPrivateResource(const cGZPersistResourceKey &key, unsigned long iid, void **object, unsigned long flags, void *context) = 0;
};
extern cIGZPersistResourceManager *gpResourceManager;   // 0x00B43CA8

class cISCResExemplar : public cIGZUnknown   // interface 0xA52160F5
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual cISCPropertyHolder *AsISCPropertyHolder() = 0;
};

bool GetLocalizedString(cRZString &text, cISCPropertyHolder *properties, unsigned long property, bool flag);   // 0x00603220

#pragma code_seg(".text$00603270")
bool GetLocalizedString(cRZString &text, unsigned long group, unsigned long instance, unsigned long property, bool flag)
{
	cIGZPersistResourceManager *manager = gpResourceManager;
	cGZPersistResourceKey key(0x6534284a, group, instance);
	cRZAutoRefCount<cISCResExemplar> exemplar;
	if (manager->GetPrivateResource(key, 0xa52160f5, exemplar.AsPPVoid(), 0, 0))
		return GetLocalizedString(text, exemplar->AsISCPropertyHolder(), property, flag);
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
