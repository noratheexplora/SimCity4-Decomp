// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataScriptSystem_00a96b70_VT_0051CBF0 {        // vtable 00a96b70, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0051CBF0(int, int);   // +0x0
    virtual int slot1_0051CBF0();   // +0x4
    virtual int slot2_0051CBF0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataScriptSystem_00a96ba8_VT_0051CBF0 {        // vtable 00a96ba8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap_0051CBF0();   // +0x14
    virtual int GetAutomataGroup_0051CBF0();   // +0x18
    virtual int GetAutomataGroup_7_0051CBF0(int);   // +0x1c
    virtual int GetAdvisors_0051CBF0();   // +0x20
    virtual int GetOccupantGroupIDMap_0051CBF0();   // +0x24
    virtual int GetSpecialFilterOccupantGroups_0051CBF0();   // +0x28
    virtual int GetOccupantGroup_0051CBF0(int);   // +0x2c
    virtual int GetOccupantGroup_12_0051CBF0(int);   // +0x30
    virtual int CreateOccupantGroup_0051CBF0(int, int, int);   // +0x34
    virtual int GetDriveCommand_0051CBF0(int);   // +0x38
    virtual int GetControllerTemplateMap_0051CBF0();   // +0x3c
    virtual int CreateControllerTemplate_0051CBF0(int, int);   // +0x40
    virtual int GetControllerTemplate_0051CBF0(int);   // +0x44
    virtual int GetTrackBuildingGroups_0051CBF0();   // +0x48
};
struct cISC4AutomataScriptSystem_VT_0051CBF0 {        // interface of cSC4AutomataScriptSystem, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap_0051CBF0();   // +0x14
    virtual int GetAutomataGroup_0051CBF0(int, int);   // +0x18
    virtual int GetAutomataGroup_7_0051CBF0(int);   // +0x1c
    virtual int GetOccupantGroupNameMap_0051CBF0();   // +0x20
    virtual int GetOccupantGroupIDMap_0051CBF0();   // +0x24
    virtual int GetSpecialFilterOccupantGroups_0051CBF0();   // +0x28
    virtual int GetOccupantGroup_0051CBF0(int);   // +0x2c
    virtual int GetOccupantGroup_12_0051CBF0(int);   // +0x30
    virtual int CreateOccupantGroup_0051CBF0(int, int, int);   // +0x34
    virtual int GetDriveCommand_0051CBF0(int);   // +0x38
    virtual int GetControllerTemplateMap_0051CBF0();   // +0x3c
    virtual int CreateControllerTemplate_0051CBF0(int, int);   // +0x40
    virtual int GetControllerTemplate_0051CBF0(int);   // +0x44
    virtual int GetTrackBuildingGroups_0051CBF0();   // +0x48
};
// ---- end generated types ----
#include <string.h>
#include <string>
#include <vector>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);
	virtual ~cRZString() {}
protected:
	uint32_t refCount;
};
//@@block 0051CBF0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" unsigned long __cdecl strtoul(const char*, char**, int);
void __cdecl operator delete(void*);
struct A1Tgt_0051CBF0 { char pad[0x60]; std::vector<unsigned long> ids; };
struct A1Lua_0051CBF0 { V4 V4 V1 V1 V1 virtual void Pop(int); };
bool __cdecl A1GetField_0051CBF0(A1Lua_0051CBF0*, const char*, int);
bool __cdecl A1ReadTable_0051CBF0(A1Lua_0051CBF0*, std::vector<cRZString>*, int);
struct A1Sys_0051CBF0 { char pad[0x18]; A1Lua_0051CBF0* L; bool ImportSFXList(int key, A1Tgt_0051CBF0* t); };
#pragma code_seg(".text$0051CBF0")
bool A1Sys_0051CBF0::ImportSFXList(int key, A1Tgt_0051CBF0* t)
{
    A1Lua_0051CBF0* l = L;
    if (A1GetField_0051CBF0(l, "sfx", key))
    {
        std::vector<cRZString> v;
        A1ReadTable_0051CBF0(L, &v, -1);
        t->ids.clear();
        for (std::vector<cRZString>::iterator p = v.begin(); p != v.end(); ++p)
            t->ids.push_back(strtoul(p->ToChar(), 0, 16));
        L->Pop(1);
    }
    return true;
}
#pragma code_seg()


