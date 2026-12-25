//@@block 007CEF40
#include <string>
#include <bitset>
#include <vector>
typedef unsigned int uint32_t;
// codegen-only: copy of the cIGZString.h interface, declared novtable because the original never stores its vtable
class __declspec(novtable) cIGZUnknownBase { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release(); };
class __declspec(novtable) cIGZString : public cIGZUnknownBase
{
public:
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
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	virtual ~cRZString() {}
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
	uint32_t refCount;                               // +0x10
};
#include <time.h>
class cRZDate
{
public:
	cRZDate();                                         // 0x91307C
	cRZDate(int month, int day, int year);             // 0x9130BE
	void Format(cIGZString &out, int style) const;     // 0x912C79
	void *vtable;
	uint32_t value;
};
extern uint32_t gTimeZoneOffset;                       // 0xB18BA8, seconds
// The bodies of the constructor, GetHour and GetMinute are visible because the original compiler saw them: the loop
// counters below share the stack slot of the time object, so cl knew that its address does not escape. They are inline
// only so that this file does not define them (they are integrated in three other files).
class cRZTime
{
public:
	cRZTime();                                         // 0x470B50
	cRZTime(uint32_t seconds) : value(seconds) {}
	static cRZTime FromDate(const cRZDate &date, int hour, int minute, int second);   // 0x470010
	bool IsDaylightSaving() const;                     // 0x417730
	int GetHour() const;                               // 0x417870
	int GetMinute() const;                             // 0x4178B0
	uint32_t value;
};
inline cRZTime::cRZTime()
{
	time_t now;
	time(&now);
	const tm *local = localtime(&now);
	cRZDate today(local->tm_mon + 1, local->tm_mday, local->tm_year + 1900);
	value = FromDate(today, local->tm_hour, local->tm_min, local->tm_sec).value;
}
inline int cRZTime::GetHour() const
{
	cRZTime local(value - gTimeZoneOffset);
	uint32_t seconds = local.value;
	if (local.IsDaylightSaving())
		seconds += 3600;
	return seconds % 86400 / 3600;
}
inline int cRZTime::GetMinute() const
{
	cRZTime local(value - gTimeZoneOffset);
	uint32_t seconds = local.value;
	if (local.IsDaylightSaving())
		seconds += 3600;
	return seconds % 3600 / 60;
}
class cRZTextFile
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual bool IsOpen();                           // +0x10
	bool WriteLine(const char *text, uint32_t length);   // 0x9306DE
};
namespace nSCRes
{
	struct tNamedValue { const char *name; int value; };
	const char *GetName(int value, const tNamedValue *table, const char *notFound);   // 0x679CB0
}
extern const nSCRes::tNamedValue kFlagNames[];     // 0x00ABAD40, "hardwareDriver", ...
extern const nSCRes::tNamedValue kStringNames[];   // 0x00ABAD80, "userName", ...
extern const nSCRes::tNamedValue kNumberNames[];   // 0x00ABAE08, "cpuSpeed", ...

class cSC4ConfigRuleManager
{
public:
	void LogConfigInfo();

	char pad_0x00[0x24];
	std::bitset<7> flags;                            // +0x24
	std::vector<cRZString> strings;                  // +0x28
	std::vector<float> numbers;                      // +0x34
	char pad_0x40[0x58 - 0x40];
	cRZString lineBuffer;                            // +0x58
	cRZTextFile logFile;                             // +0x6c
};
#define LOG_LINE(args) \
	if (logFile.IsOpen()) \
	{ \
		lineBuffer.Sprintf args; \
		logFile.WriteLine(lineBuffer.begin(), lineBuffer.size()); \
	}
#pragma code_seg(".text$007CEF40")
void cSC4ConfigRuleManager::LogConfigInfo()
{
	if (logFile.IsOpen())
	{
		int i;
		cRZDate date;
		cRZTime time;
		cRZString dateText;
		date.Format(dateText, 0);
		LOG_LINE(("Log generated on %s, %02d:%02d", dateText.c_str(), time.GetHour(), time.GetMinute()))
		LOG_LINE((""))
		LOG_LINE(("Flags"))
		LOG_LINE(("-----"))
		for (i = 0; i < 7; i++)
			LOG_LINE(("%s = %s", nSCRes::GetName(i, kFlagNames, 0), flags.test(i) ? "true" : "false"))
		LOG_LINE((""))
		LOG_LINE(("Strings"))
		LOG_LINE(("-------"))
		for (i = 0; i < 16; i++)
			LOG_LINE(("%s = %s", nSCRes::GetName(i, kStringNames, 0), strings[i].c_str()))
		LOG_LINE((""))
		LOG_LINE(("Numbers"))
		LOG_LINE(("-------"))
		for (i = 0; i < 11; i++)
			LOG_LINE(("%s = %g", nSCRes::GetName(i, kNumberNames, 0), numbers[i]))
		LOG_LINE((""))
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
