// cSC4ConfigRuleManager::ParseConfigFile (0x007CFE10): reads the graphics rules for the installed video card.
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"

// The string interface as the game code's string classes see it (reconstruction/include/models/RZString.h).
// codegen-only: novtable on both; with the plain interfaces the vtable pointer of `path` is stored before its buffer
// is allocated (the original stores it after), plain form tested.
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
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

// Smart pointer of the game code: assignment does nothing when the object stays the same.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	cRZAutoRefCount(T *other) : object(other)
	{
		if (object)
			object->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (object)
			object->Release();
	}
	cRZAutoRefCount &operator=(T *other)
	{
		if (other != object)
		{
			T *old = object;
			object = other;
			if (object)
				object->AddRef();
			if (old)
				old->Release();
		}
		return *this;
	}
	void **AsPPVoid()
	{
		if (object)
		{
			T *old = object;
			object = 0;
			old->Release();
		}
		return reinterpret_cast<void **>(&object);
	}
	T *operator->() const { return object; }
	operator T *() const { return object; }

private:
	T *object;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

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

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;   // +0x0C
};
cIGZCOM *GZCOM();   // 0x0090DDF1

// Receives the variables of a script; its first six methods are not used here.
class cIGZScriptVariables : public virtual cIGZUnknown
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void SetVariable(const char *name, const char *value);   // +0x18
};

// The script engine that runs the .sgr files (class 0x5CF9459A, interface 0x1CF94583).
class cIGZScript : public cIGZUnknown
{
public:
	virtual bool Init() = 0;                                         // +0x0C
	virtual bool Shutdown() = 0;                                     // +0x10
	virtual void SetVariables(cIGZScriptVariables *variables) = 0;   // +0x14
	virtual bool AddFile(const char *path, bool required) = 0;       // +0x18
	virtual void vfn_0x1c() = 0;
	virtual bool Parse() = 0;                                        // +0x20
};

struct tConfigRule;
struct tCardRule;

// Collects the rules while the script runs.
class cSC4RuleParser : public virtual cIGZScriptVariables
{
public:
	cSC4RuleParser();                       // 0x007E4DE0
	static void *operator new(size_t size);   // 0x005E55E0
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void SetVariable(const char *name, const char *value);
	virtual void vfn_0x00_script();

	uint8_t pad_0x08[0x90 - 0x08];
	std::vector<tConfigRule> rules;         // +0x90
	uint8_t pad_0x9c[0xa8 - 0x9c];
	std::vector<tCardRule> cardRules;       // +0xA8
	uint8_t pad_0xb4[0xc0 - 0xb4];
	uint32_t vendorId;                      // +0xC0
	uint32_t deviceId;                      // +0xC4
	bool cardFound;                         // +0xC8
	cRZString vendorName;                   // +0xCC
	cRZString cardName;                     // +0xE0
};

// The video card as DirectX describes it.
struct cVideoCardInfo
{
	uint8_t pad_0x00[0xc8];
	cRZString description;                  // +0xC8
	// (the original computes the string's address, tests it and only then adds the 4 bytes of the std::string base;
	// a direct use of the member folds both offsets, tested: rel 0.06)
	const cRZString &GetDeviceId() const { return deviceId; }
	cRZString deviceId;                     // +0xDC  "PCI\VEN_xxxx&DEV_xxxx..."
	cRZString name;                         // +0xF0
};

struct cGraphicsOptions
{
	uint8_t pad_0x000[0xf0c];
	bool firstTime;                         // +0xF0C
};

class cISC4App : public cIGZUnknown
{
public:
#define SLOTS4(n) virtual void vfn_##n##0(); virtual void vfn_##n##4(); virtual void vfn_##n##8(); virtual void vfn_##n##c();
	virtual void vfn_0x0c();
	SLOTS4(0x1) SLOTS4(0x2) SLOTS4(0x3) SLOTS4(0x4) SLOTS4(0x5) SLOTS4(0x6) SLOTS4(0x7) SLOTS4(0x8)
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual cGraphicsOptions *GetGraphicsOptions();   // +0x98
};
extern cISC4App *DAT_00b43c94;

void GetApplicationDirectory(cRZString *path);   // 0x00602230
void GetUserDirectory(cRZString *path);          // 0x00602270
uint32_t RZHexToULong(const char *text);         // 0x0090FCEF

class cSC4ConfigRuleManager
{
public:
	virtual void vfn_0x00();
	bool ParseConfigFile();

	uint8_t pad_0x04[8];
	std::vector<tConfigRule> rules;         // +0x0C
	std::vector<tCardRule> cardRules;       // +0x18
	uint8_t pad_0x24[4];
	cVideoCardInfo *cardInfo;               // +0x28
};

#pragma code_seg(".text$007CFE10")
bool cSC4ConfigRuleManager::ParseConfigFile()
{
	cRZAutoRefCount<cIGZScript> script;
	GZCOM()->GetClassObject(0x5CF9459A, 0x1CF94583, script.AsPPVoid());

	cRZAutoRefCount<cSC4RuleParser> parser(new cSC4RuleParser);
	const std::string &deviceId = cardInfo->GetDeviceId();
	if (deviceId.size() > 26)
	{
		parser->vendorId = RZHexToULong(deviceId.substr(8, 4).c_str());
		parser->deviceId = RZHexToULong(deviceId.substr(22, 4).c_str());
	}

	cRZString path;
	GetApplicationDirectory(&path);
	path += "Graphics Rules.sgr";
	script->Init();
	script->SetVariables(parser);
	script->AddFile(path.ToChar(), true);
	GetUserDirectory(&path);
	path += "Graphics Options.sgr";
	script->AddFile(path.ToChar(), false);
	parser->SetVariable("prefsFirstTime", DAT_00b43c94->GetGraphicsOptions()->firstTime ? "1" : "0");

	cardInfo->name = cardInfo->description;
	bool parsed = script->Parse();
	if (parsed)
	{
		rules.swap(parser->rules);
		cardRules.swap(parser->cardRules);
		if (parser->cardFound)
			cardInfo->name.Sprintf("%s, %s", parser->vendorName.c_str(), parser->cardName.c_str());
	}
	script->Shutdown();
	script = 0;
	parser = 0;
	return parsed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
