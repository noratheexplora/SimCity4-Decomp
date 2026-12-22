#pragma intrinsic(memcmp)
#include <string.h>
#include <string>
#include <map>
#include <list>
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
	virtual ~cRZString() {}
	void MakeLower();                   // 0x90EAC5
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
protected:
	uint32_t refCount;
};
#include "cRZAutoRefCount.h"
// The script value stack; positions are counted from its end when negative.
struct cIGZScriptThread_004B7720 : cIGZUnknown
{
	virtual void vfn_0x0c_004B7720(); virtual void vfn_0x10_004B7720(); virtual void vfn_0x14_004B7720(); virtual void vfn_0x18_004B7720(); virtual void vfn_0x1c_004B7720(); virtual void vfn_0x20_004B7720(); virtual void vfn_0x24_004B7720(); virtual void vfn_0x28_004B7720(); virtual void vfn_0x2c_004B7720(); virtual void vfn_0x30_004B7720(); virtual void vfn_0x34_004B7720();
	virtual int GetStackSize();                 // +0x38
	virtual void SetStackSize(int size);        // +0x3c
	virtual void vfn_0x40_004B7720(); virtual void vfn_0x44_004B7720(); virtual void vfn_0x48_004B7720();
	virtual void PopValues(int count);          // +0x4c
	virtual void vfn_0x50_004B7720(); virtual void vfn_0x54_004B7720(); virtual void vfn_0x58_004B7720(); virtual void vfn_0x5c_004B7720(); virtual void vfn_0x60_004B7720(); virtual void vfn_0x64_004B7720();
	virtual bool IsTextValue(int position);     // +0x68
	virtual void vfn_0x6c_004B7720(); virtual void vfn_0x70_004B7720();
	virtual bool IsTableValue(int position);    // +0x74
	virtual void vfn_0x78_004B7720(); virtual void vfn_0x7c_004B7720(); virtual void vfn_0x80_004B7720(); virtual void vfn_0x84_004B7720(); virtual void vfn_0x88_004B7720(); virtual void vfn_0x8c_004B7720(); virtual void vfn_0x90_004B7720(); virtual void vfn_0x94_004B7720(); virtual void vfn_0x98_004B7720(); virtual void vfn_0x9c_004B7720(); virtual void vfn_0xa0_004B7720();
	virtual double NumberAt(int position);      // +0xa4
	virtual void vfn_0xa8_004B7720();
	virtual const char *TextAt(int position);   // +0xac
	virtual void vfn_0xb0_004B7720(); virtual void vfn_0xb4_004B7720(); virtual void vfn_0xb8_004B7720(); virtual void vfn_0xbc_004B7720();
	virtual void PushNothing();                 // +0xc0
	virtual void vfn_0xc4_004B7720(); virtual void vfn_0xc8_004B7720();
	virtual void PushText(const char *text);    // +0xcc
	virtual void vfn_0xd0_004B7720(); virtual void vfn_0xd4_004B7720(); virtual void vfn_0xd8_004B7720(); virtual void vfn_0xdc_004B7720(); virtual void vfn_0xe0_004B7720();
	virtual void FetchField(int tablePosition); // +0xe4
	virtual void vfn_0xe8_004B7720(); virtual void vfn_0xec_004B7720(); virtual void vfn_0xf0_004B7720(); virtual void vfn_0xf4_004B7720(); virtual void vfn_0xf8_004B7720(); virtual void vfn_0xfc_004B7720(); virtual void vfn_0x100_004B7720(); virtual void vfn_0x104_004B7720(); virtual void vfn_0x108_004B7720(); virtual void vfn_0x10c_004B7720(); virtual void vfn_0x110_004B7720(); virtual void vfn_0x114_004B7720(); virtual void vfn_0x118_004B7720(); virtual void vfn_0x11c_004B7720(); virtual void vfn_0x120_004B7720(); virtual void vfn_0x124_004B7720(); virtual void vfn_0x128_004B7720(); virtual void vfn_0x12c_004B7720(); virtual void vfn_0x130_004B7720(); virtual void vfn_0x134_004B7720(); virtual void vfn_0x138_004B7720();
	virtual int NextEntry(int tablePosition);   // +0x13c
};
struct cIGZScriptState_004B7720 : cIGZUnknown
{
	
	virtual cIGZScriptThread_004B7720 *GetThread();      // +0x0c
};
struct cISCScriptInterpreter_004B7720 : cIGZUnknown
{
	virtual void vfn_0x0c_004B7720(); virtual void vfn_0x10_004B7720();
	virtual cIGZScriptState_004B7720 *GetState();        // +0x14
};
struct cIGZClassFactory_004B7720
{
	virtual bool CreateInstance(uint32_t clsid, void **out);  // +0x00
};
struct cIGZScriptService_004B7720
{
	virtual void vfn_0x00_004B7720(); virtual void vfn_0x04_004B7720(); virtual void vfn_0x08_004B7720(); virtual void vfn_0x0c_004B7720(); virtual void vfn_0x10_004B7720();
	virtual cIGZClassFactory_004B7720 *GetFactory();     // +0x14
};
struct cIGZFramework
{
	virtual void vfn_0x00_004B7720(); virtual void vfn_0x04_004B7720(); virtual void vfn_0x08_004B7720(); virtual void vfn_0x0c_004B7720(); virtual void vfn_0x10_004B7720();
	virtual bool GetSystemService(uint32_t serviceId, uint32_t iid, void **out);  // +0x14
};
cIGZFramework *RZGetFramework();                    // 0x8793EC
struct ScriptServiceHold_004B7720 { cIGZScriptService_004B7720 *p; ~ScriptServiceHold_004B7720(); };   // 0x4495C0
inline cIGZScriptService_004B7720 *GetScriptService_004B7720()
{
	ScriptServiceHold_004B7720 hold;
	hold.p = 0;
	cIGZFramework *framework = RZGetFramework();
	if (framework)
		framework->GetSystemService(0x4bd10133, 0x4bd10129, (void **)&hold.p);
	return hold.p;
}
int LoadResourceScript_004B7720(cISCScriptInterpreter_004B7720 *interpreter, uint32_t groupId, const char *name);   // 0x5FBF50
// Restores the stack size and releases the script thread.
struct ScriptStackHold_004B7720
{
	int size;
	cRZAutoRefCount<cIGZScriptThread_004B7720> thread;
	ScriptStackHold_004B7720(cIGZScriptThread_004B7720 *t) : thread(t) { size = t ? t->GetStackSize() : 0; }
	~ScriptStackHold_004B7720() { if (thread) thread->SetStackSize(size); }     // out-of-line copy at 0x418710
};
struct sTutorialEntry_004B7720
{
	int id;
	int order;
	int firstTask;
	int taskCount;
	bool isValid;
	cRZString regionDir;
};
typedef std::list<sTutorialEntry_004B7720> TutorialList_004B7720;
typedef std::map<cRZString, TutorialList_004B7720> TutorialMap_004B7720;
typedef std::map<long, cRZString> RegionDirMap_004B7720;
struct sTutorialState_004B7720
{
	char pad_0x0[0xf34];
	int tutorialIds[256];                       // +0xf34
};
struct cISC4App_004B7720
{
	virtual void vfn_0x00_004B7720(); virtual void vfn_0x04_004B7720(); virtual void vfn_0x08_004B7720(); virtual void vfn_0x0c_004B7720(); virtual void vfn_0x10_004B7720(); virtual void vfn_0x14_004B7720(); virtual void vfn_0x18_004B7720(); virtual void vfn_0x1c_004B7720(); virtual void vfn_0x20_004B7720(); virtual void vfn_0x24_004B7720(); virtual void vfn_0x28_004B7720(); virtual void vfn_0x2c_004B7720(); virtual void vfn_0x30_004B7720(); virtual void vfn_0x34_004B7720(); virtual void vfn_0x38_004B7720(); virtual void vfn_0x3c_004B7720(); virtual void vfn_0x40_004B7720();
	virtual void SavePreferences();             // +0x44
	virtual void vfn_0x48_004B7720(); virtual void vfn_0x4c_004B7720(); virtual void vfn_0x50_004B7720(); virtual void vfn_0x54_004B7720(); virtual void vfn_0x58_004B7720(); virtual void vfn_0x5c_004B7720(); virtual void vfn_0x60_004B7720(); virtual void vfn_0x64_004B7720(); virtual void vfn_0x68_004B7720(); virtual void vfn_0x6c_004B7720(); virtual void vfn_0x70_004B7720(); virtual void vfn_0x74_004B7720(); virtual void vfn_0x78_004B7720(); virtual void vfn_0x7c_004B7720(); virtual void vfn_0x80_004B7720(); virtual void vfn_0x84_004B7720(); virtual void vfn_0x88_004B7720(); virtual void vfn_0x8c_004B7720(); virtual void vfn_0x90_004B7720(); virtual void vfn_0x94_004B7720();
	virtual sTutorialState_004B7720 *GetPreferences();   // +0x98
};
extern cISC4App_004B7720 *gSC4App_004B7720;                           // 0xB43C94
struct cSC4TutorialRegistry_004B7720
{
	TutorialMap_004B7720 tutorials;                      // +0x00
	RegionDirMap_004B7720 regionDirs;                    // +0x0c
	cRZAutoRefCount<cISCScriptInterpreter_004B7720> interpreter;  // +0x18
	sTutorialEntry_004B7720 *FindTutorial_004B7720(int id);       // 0x4B5D10
	bool Init();
};
#pragma code_seg(".text$004B7720")
bool cSC4TutorialRegistry_004B7720::Init()
{
	if (!interpreter)
	{
		cIGZScriptService_004B7720 *service = GetScriptService_004B7720();
		if (!service || !service->GetFactory() || !service->GetFactory()->CreateInstance(0xea10c4a2, interpreter.AsPPVoid()))
			return false;
	}
	cIGZScriptThread_004B7720 *script = interpreter->GetState()->GetThread();
	ScriptStackHold_004B7720 stack(script);
	script->PushText("tutorial_registry");
	script->FetchField(-10001);
	if (!script->IsTableValue(-1))
	{
		script->PopValues(1);
		if (LoadResourceScript_004B7720(interpreter, 0x4a5e8ef6, "tutorial_registry.lua"))
			return false;
		script->PushText("tutorial_registry");
		script->FetchField(-10001);
		if (!script->IsTableValue(-1))
			return false;
	}
	regionDirs.clear();
	{
		cRZString maxisland_004B7720("maxisland");
		long key = 0;
		regionDirs[key] = maxisland_004B7720;
	}
	script->PushText("default_regions");
	script->FetchField(-2);
	script->PushNothing();
	while (script->NextEntry(-2))
	{
		long region = (long)script->NumberAt(-2);
		if (script->IsTableValue(-1))
		{
			script->PushText("region_dir");
			script->FetchField(-2);
			if (script->IsTextValue(-1))
			{
				cRZString directory(script->TextAt(-1));
				directory.MakeLower();
				regionDirs[region] = directory;
			}
			script->PopValues(1);
		}
		script->PopValues(1);
	}
	script->PopValues(1);
	tutorials.clear();
	script->PushText("tutorials");
	script->FetchField(-2);
	script->PushNothing();
	while (script->NextEntry(-2))
	{
		sTutorialEntry_004B7720 entry;
		entry.id = (int)script->NumberAt(-2);
		entry.isValid = true;
		if (script->IsTableValue(-1))
		{
			script->PushText("order");
			script->FetchField(-2);
			entry.order = (int)script->NumberAt(-1);
			script->PopValues(1);
			script->PushText("task_first");
			script->FetchField(-2);
			entry.firstTask = (int)script->NumberAt(-1);
			script->PopValues(1);
			script->PushText("task_count");
			script->FetchField(-2);
			entry.taskCount = (int)script->NumberAt(-1);
			script->PopValues(1);
			script->PushText("region_dir");
			script->FetchField(-2);
			if (script->IsTextValue(-1))
			{
				cRZString directory(script->TextAt(-1));
				directory.MakeLower();
				entry.regionDir = directory;
			}
			script->PopValues(1);
			TutorialList_004B7720 &list = tutorials[entry.regionDir];
			if (list.empty() || list.front().order >= entry.order)
				list.push_front(entry);
			else if (list.back().order < entry.order)
				list.push_back(entry);
			else
			{
				TutorialList_004B7720::iterator it = list.begin();
				while (it != list.end())
				{
					if (it->order >= entry.order)
					{
						list.insert(it, entry);
						break;
					}
					++it;
				}
			}
		}
		script->PopValues(1);
	}
	int *tutorialIds = gSC4App_004B7720->GetPreferences()->tutorialIds;
	bool isDirty = false;
	for (int i = 0; i < 256; i++)
	{
		if (tutorialIds[i])
		{
			sTutorialEntry_004B7720 *entry = FindTutorial_004B7720(tutorialIds[i]);
			if (entry)
				entry->isValid = false;
			else
				tutorialIds[i] = 0;
			isDirty = tutorialIds[i] != 0;
		}
	}
	if (isDirty)
		gSC4App_004B7720->SavePreferences();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
