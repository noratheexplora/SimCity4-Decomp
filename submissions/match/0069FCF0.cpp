#include <string>
#include <vector>
// codegen-only: novtable, the binary stores only the cRZString vtable where a cRZString is built in line; without the mark cl also stores the interface vtable (006A0BA0: 684 bytes instead of 677)
class __declspec(novtable) cIGZUnknown
{
public:
    virtual bool QueryInterface(unsigned long riid, void** ppvObj) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
    virtual void FromChar(const char* s) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
    cRZString() : refCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(unsigned long riid, void** ppvObj);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void FromChar(const char* s);
protected:
    unsigned long refCount;
};
void* GZNew(unsigned n);
struct cGZPersistResourceKey
{
    cGZPersistResourceKey() : type(0), group(0), instance(0) {}
    unsigned long type, group, instance;
};
struct cISCPropertyHolder;
struct cISCResExemplar {
    virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual cISCPropertyHolder* AsISCPropertyHolder();
};
struct cIGZPersistResourceManager {
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual bool GetResource(const cGZPersistResourceKey& k, unsigned long iid, void** out, int a, int b);
};
extern cIGZPersistResourceManager* gResMgr;
bool GetPropertyValue(cISCPropertyHolder* p, unsigned long id, cIGZString& s);        // 5fd570
bool GetPropertyValue(cISCPropertyHolder* p, unsigned long id, cGZPersistResourceKey& v);           // 5fd5b0
bool GetPropertyValue(cISCPropertyHolder* p, unsigned long id, std::vector<unsigned char>& v);  // 5ffb40
bool GetPropertyValue(cISCPropertyHolder* p, unsigned long id, unsigned char& v);      // 5fd3c0
bool GetPropertyValue(cISCPropertyHolder* p, unsigned long id, float& v);              // 5fd4f0
bool SC4LoadExemplarString(cRZString& s, unsigned long group, unsigned long instance, unsigned long id, bool f);
struct CrimeType {
    unsigned long id;
    cRZString name;
    unsigned long mask18, mask1c, mask20, mask24;
    cGZPersistResourceKey key_0x28;
    unsigned char field_0x34, field_0x35;
    float field_0x38;
    void* operator new(unsigned n) { return GZNew(n); }
};
extern std::vector<CrimeType*> gCrimeTypes;
#pragma code_seg(".text$0069FCF0")
static __declspec(noinline) void ParseFilterData(const std::vector<unsigned char>& v, unsigned long& out)
{
    if (v.begin() == v.end())
        out = 0xffffffff;
    out = 0;
    for (unsigned i = 0; i < v.size(); i++)
    {
        unsigned char c = v[i];
        if (!c)
        {
            out = 0xffffffff;
            return;
        }
        out |= 1 << (c - 1);
    }
}
#pragma code_seg()
// parameters in the order of the function it wraps (0x00603270): text, group, instance, id
inline bool LoadLocalizedString(cRZString& text, unsigned long group, unsigned long instance, unsigned long stringId, cISCPropertyHolder* props, unsigned long propertyId)
{
    return SC4LoadExemplarString(text, group, instance, stringId, false) || GetPropertyValue(props, propertyId, text);
}
struct cSC4CrimeSimulator {
    static void LoadCrimeTypeFromExemplar(const cGZPersistResourceKey& key);
};
#pragma code_seg(".text$006A0BA0")
void cSC4CrimeSimulator::LoadCrimeTypeFromExemplar(const cGZPersistResourceKey& key)
{
    cISCPropertyHolder* props;
    cISCResExemplar* exemplar;
    if (gResMgr->GetResource(key, 0xa52160f5, (void**)&exemplar, 0, 0))
    {
        unsigned long crimeTypeId = key.instance;
        CrimeType* crimeType = 0;
        for (unsigned i = 0; i < gCrimeTypes.size(); i++)
        {
            if (gCrimeTypes[i]->id == crimeTypeId)
            {
                crimeType = gCrimeTypes[i];
                break;
            }
        }
        if (!crimeType)
        {
            crimeType = new CrimeType;
            gCrimeTypes.push_back(crimeType);
        }
        props = exemplar->AsISCPropertyHolder();
        crimeType->id = crimeTypeId;
        crimeType->name.clear();
        crimeType->mask20 = 0xffffffff;
        crimeType->mask18 = 0xffffffff;
        crimeType->mask1c = 0xffffffff;
        crimeType->mask24 = 0xffffffff;
        crimeType->field_0x34 = 0x40;
        crimeType->field_0x35 = 0;
        crimeType->field_0x38 = 10.0f;
        LoadLocalizedString(crimeType->name, key.group, key.instance, 0x8a416b2e, props, 0xaa12fcb0);
        GetPropertyValue(props, 0xaa12fcb1, crimeType->key_0x28);
        std::vector<unsigned char> filter;
        if (GetPropertyValue(props, 0xaa12fcb2, filter))
            ParseFilterData(filter, crimeType->mask18);
        if (GetPropertyValue(props, 0xaa12fcb3, filter))
            ParseFilterData(filter, crimeType->mask1c);
        if (GetPropertyValue(props, 0xaa12fcb4, filter))
            ParseFilterData(filter, crimeType->mask20);
        if (GetPropertyValue(props, 0xaa12fcb7, filter))
            ParseFilterData(filter, crimeType->mask24);
        GetPropertyValue(props, 0xaa12fcb5, crimeType->field_0x34);
        GetPropertyValue(props, 0xaa12fcb6, crimeType->field_0x35);
        GetPropertyValue(props, 0xaa12fcb8, crimeType->field_0x38);
        exemplar->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
