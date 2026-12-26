#include <string>
#include <vector>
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
    __forceinline void Clear() { if (_M_start != _M_finish) { *_M_start = 0; _M_finish = _M_start; } }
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
bool SC4LoadExemplarString(cIGZString& s, unsigned long group, unsigned long instance, unsigned long id, int f);
struct CrimeType {
    unsigned long id;
    cRZString name;
    unsigned long mask18, mask1c, mask20, mask24;
    cGZPersistResourceKey m28;
    unsigned char m34, m35;
    float m38;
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
inline bool LoadLocalizedString(cISCPropertyHolder* props, unsigned long group, unsigned long instance, unsigned long stringId, unsigned long propertyId, cIGZString& text)
{
    return SC4LoadExemplarString(text, group, instance, stringId, 0) || GetPropertyValue(props, propertyId, text);
}
struct cSC4CrimeSimulator {
    static void LoadCrimeTypeFromExemplar(const cGZPersistResourceKey& key);
};
#pragma code_seg(".text$006A0BA0")
void cSC4CrimeSimulator::LoadCrimeTypeFromExemplar(const cGZPersistResourceKey& key)
{
    cISCPropertyHolder* props;
    cISCResExemplar* res;
    if (gResMgr->GetResource(key, 0xa52160f5, (void**)&res, 0, 0))
    {
        unsigned long inst = key.instance;
        CrimeType* ct = 0;
        for (unsigned i = 0; i < gCrimeTypes.size(); i++)
        {
            if (gCrimeTypes[i]->id == inst)
            {
                ct = gCrimeTypes[i];
                break;
            }
        }
        if (!ct)
        {
            ct = new CrimeType;
            gCrimeTypes.push_back(ct);
        }
        props = res->AsISCPropertyHolder();
        ct->id = inst;
        ct->name.clear();
        ct->mask20 = 0xffffffff;
        ct->mask18 = 0xffffffff;
        ct->mask1c = 0xffffffff;
        ct->mask24 = 0xffffffff;
        ct->m34 = 0x40;
        ct->m35 = 0;
        ct->m38 = 10.0f;
        LoadLocalizedString(props, key.group, key.instance, 0x8a416b2e, 0xaa12fcb0, ct->name);
        GetPropertyValue(props, 0xaa12fcb1, ct->m28);
        std::vector<unsigned char> filt;
        if (GetPropertyValue(props, 0xaa12fcb2, filt))
            ParseFilterData(filt, ct->mask18);
        if (GetPropertyValue(props, 0xaa12fcb3, filt))
            ParseFilterData(filt, ct->mask1c);
        if (GetPropertyValue(props, 0xaa12fcb4, filt))
            ParseFilterData(filt, ct->mask20);
        if (GetPropertyValue(props, 0xaa12fcb7, filt))
            ParseFilterData(filt, ct->mask24);
        GetPropertyValue(props, 0xaa12fcb5, ct->m34);
        GetPropertyValue(props, 0xaa12fcb6, ct->m35);
        GetPropertyValue(props, 0xaa12fcb8, ct->m38);
        res->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006A0BA0
