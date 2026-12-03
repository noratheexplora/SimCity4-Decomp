// flags: o1
// cRZLanguageManager (vtables 0x00AD14A0 cIGZLanguageManager, 0x00AD1468
// cIGZSystemService at +4, 0x00AD1450 cRZUnknown at +8) and
// cRZLanguageUtility (vtable 0x00AD1250). Names and slot order from the
// gzcom-dll cIGZLanguageManager / cIGZLanguageUtility headers; layout inferred.
#include <set>
#include "cRZUnknown.h"
#include "cIGZString.h"
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string>
#include <locale.h>
#include <mbctype.h>

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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


class cIGZLanguageUtility;
void Fn923D58();   // 0x00923D58
class cRZString;
void Helper91152F(const cIGZString *src, cRZString *dst, int n);   // 0x0091152F
void Helper911466(cRZString *src, int n, cIGZString *dst);   // 0x00911466

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(int32_t totalTickFrames) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(int32_t totalTickFrames);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

class cIGZLanguageUtility : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool GetDayName(uint8_t dayOfWeek, cIGZString& outString) = 0;
	virtual bool GetAbbrDayName(uint8_t dayOfWeek, cIGZString& outString) = 0;
	virtual bool GetMonthName(uint8_t month, cIGZString& outString) = 0;
	virtual bool GetAbbrMonthName(uint8_t month, cIGZString& outString) = 0;
	virtual bool MakeTimeString(int32_t hour, int32_t minute, int32_t second, cIGZString& outString) = 0;
	virtual bool MakeDateString(int32_t month, int32_t day, uint32_t year, cIGZString& outString, uint32_t dateFormat) = 0;
	virtual bool GetCurrencySymbol(cIGZString& outString) = 0;
	virtual bool DoesCurrencySymbolPrecedeAmount() = 0;
	virtual bool IsSpaceBetweenCurrencySymbolAndAmount() = 0;
	virtual bool GetThousandSeparator(cIGZString& outString) = 0;
	virtual bool GetDecimalSeparator(cIGZString& outString) = 0;
	virtual bool MakeMoneyString(int64_t value, cIGZString& outString, cIGZString const* currencySymbol) = 0;
	virtual bool MakeFormattedMoneyString(double value, cIGZString& outString, cIGZString const& format, cIGZString const* currencySymbol) = 0;
	virtual bool MakeNumberString(int64_t value, cIGZString& outString) = 0;
	virtual bool MakeFormattedNumberString(double value, cIGZString& outString, cIGZString const& format) = 0;
	virtual void ConvertToLowerCase(cIGZString const& source, cIGZString& dest) = 0;
	virtual void ConvertToUpperCase(cIGZString const& source, cIGZString& dest) = 0;
	virtual int32_t CompareStrings(cIGZString const& s1, cIGZString const& s2, bool caseSensitive) = 0;
	virtual int32_t GetCharacterSetFromLanguage() = 0;
	virtual bool DoesLanguageUseCharacterSet(int32_t charSet) = 0;
	virtual bool GetLanguageRoadDrivingSide() = 0;
	virtual uint32_t GetMeasurementSystem() = 0;
	virtual bool AreFirstAndLastNamesReversed() = 0;
	virtual uint32_t DoesLanguageUseInputMethodEditing() = 0;
	virtual uint32_t DoesLanguageUseMultiByteCharacters() = 0;
};

class cIGZLanguageManager : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;

	virtual void AddAvailableLanguage(uint32_t languageID) = 0;
	virtual uint32_t RemoveAvailableLanguage(uint32_t languageID) = 0;

	virtual uint32_t GetCurrentLanguage() = 0;
	virtual bool SetCurrentLanguage(uint32_t languageID) = 0;
	virtual bool CanSwitchToLanguage(uint32_t languageID) = 0;

	virtual uint32_t GetCurrentSystemLanguage() = 0;
	virtual uint32_t GetSystemLanguageFromLanguage(uint32_t languageID) = 0;
	virtual uint32_t GetLanguageFromSystemLanguage(uint32_t systemLanguage) = 0;
	virtual bool GetLanguageRuntimeLibraryName(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetNextAvailableLanguage(uint32_t& languageID) = 0;

	virtual bool GetLanguageDirectoryName(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageEnglishName(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageLocalName(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageIDFromLanguageEnglishName(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetLanguageIDFromLanguageLocalName(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetLanguageIDFromEitherEnglishOrLocalName(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetLanguageEnglishNameFromLanguageID(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageLocalNameFromLanguageID(cIGZString& name, uint32_t languageID) = 0;
	virtual uint32_t GetLanguageIDAlias(uint32_t languageID) = 0;

	virtual bool GetISO639LanguageCodeFromLanguageID(cIGZString& name, uint32_t languageCode) = 0;
	virtual bool GetISO639LanguageIDFromLanguageCode(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetISO3166CountryCodeFromCountryID(cIGZString& name, uint32_t countryID) = 0;
	virtual bool GetISO3166CountryIDFromCountryCode(cIGZString& name, uint32_t& countryCode) = 0;

	virtual uint32_t GetCurrentCountry() = 0;
	virtual bool SetCurrentCountry(uint32_t countryID) = 0;
	virtual uint32_t GetPrimaryLanguageForCountry(uint32_t countryID) = 0;
	virtual uint32_t GetDefaultCountryForLanguage(uint32_t countryID) = 0;
	virtual uint32_t GetCurrentSystemCountry() = 0;

	virtual bool CanSwitchToCountry(uint32_t countryID) = 0;

	virtual bool GetCountryEnglishName(cIGZString& name, uint32_t countryID) = 0;
	virtual bool GetCountryLocalName(cIGZString& name, uint32_t countryID) = 0;
	virtual bool GetCountryIDFromCountryEnglishName(cIGZString& name, uint32_t& countryID) = 0;
	virtual bool GetCountryIDFromCountryLocalName(cIGZString& name, uint32_t& countryID) = 0;

	virtual cIGZLanguageUtility* GetLanguageUtility(uint32_t languageID) = 0;
	virtual cIGZLanguageUtility* GetNewLanguageUtility(uint32_t languageID) = 0;

	virtual float GetExchangeRateForLocale(uint32_t locale) = 0;
	virtual bool SetExchangeRateForLocale(float exchangeRate, uint32_t locale) = 0;
	virtual bool ConvertMoneyFromBaseToLocale(int32_t unknown1, int32_t* unknown2, uint32_t unknown3) = 0;
	virtual bool ConvertMoneyFromBaseToLocale(int64_t unknown1, int64_t* unknown2, uint32_t unknown3) = 0;
	virtual bool ConvertMoneyFromLocaleToLocale(int32_t value, uint32_t from, int32_t* out, uint32_t to) = 0;
	virtual bool ConvertMoneyFromLocaleToLocale(int64_t value, uint32_t from, int64_t* out, uint32_t to) = 0;
};

class cRZLanguageUtility : public cIGZLanguageUtility
{
public:
	cRZLanguageUtility();      // 0x0092847C
	virtual ~cRZLanguageUtility();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Init();
	virtual bool Shutdown();
	virtual bool GetDayName(uint8_t dayOfWeek, cIGZString& outString);
	virtual bool GetAbbrDayName(uint8_t dayOfWeek, cIGZString& outString);
	virtual bool GetMonthName(uint8_t month, cIGZString& outString);
	virtual bool GetAbbrMonthName(uint8_t month, cIGZString& outString);
	virtual bool MakeTimeString(int32_t hour, int32_t minute, int32_t second, cIGZString& outString);
	virtual bool MakeDateString(int32_t month, int32_t day, uint32_t year, cIGZString& outString, uint32_t dateFormat);
	virtual bool GetCurrencySymbol(cIGZString& outString);
	virtual bool DoesCurrencySymbolPrecedeAmount();
	virtual bool IsSpaceBetweenCurrencySymbolAndAmount();
	virtual bool GetThousandSeparator(cIGZString& outString);
	virtual bool GetDecimalSeparator(cIGZString& outString);
	virtual bool MakeMoneyString(int64_t value, cIGZString& outString, cIGZString const* currencySymbol);
	virtual bool MakeFormattedMoneyString(double value, cIGZString& outString, cIGZString const& format, cIGZString const* currencySymbol);
	virtual bool MakeNumberString(int64_t value, cIGZString& outString);
	virtual bool MakeFormattedNumberString(double value, cIGZString& outString, cIGZString const& format);
	virtual void ConvertToLowerCase(cIGZString const& source, cIGZString& dest);
	virtual void ConvertToUpperCase(cIGZString const& source, cIGZString& dest);
	virtual int32_t CompareStrings(cIGZString const& s1, cIGZString const& s2, bool caseSensitive);
	virtual int32_t GetCharacterSetFromLanguage();
	virtual bool DoesLanguageUseCharacterSet(int32_t charSet);
	virtual bool GetLanguageRoadDrivingSide();
	virtual uint32_t GetMeasurementSystem();
	virtual bool AreFirstAndLastNamesReversed();
	virtual uint32_t DoesLanguageUseInputMethodEditing();
	virtual uint32_t DoesLanguageUseMultiByteCharacters();
	virtual void SetLanguage(uint32_t languageID);
	virtual void SetCountry(uint32_t countryID);

protected:
	uint32_t refCount;      // +0x04
	uint32_t language;      // +0x08
	uint32_t country;       // +0x0C
	uint8_t initialized;    // +0x10
	cRZString currencySymbol;   // +0x14
};

class cRZLanguageManager : public cIGZLanguageManager, public cRZSystemService
{
public:
	cRZLanguageManager();
	virtual ~cRZLanguageManager();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Init();
	virtual bool Shutdown();

	virtual void AddAvailableLanguage(uint32_t languageID);
	virtual uint32_t RemoveAvailableLanguage(uint32_t languageID);

	virtual uint32_t GetCurrentLanguage();
	virtual bool SetCurrentLanguage(uint32_t languageID);
	virtual bool CanSwitchToLanguage(uint32_t languageID);

	virtual uint32_t GetCurrentSystemLanguage();
	virtual uint32_t GetSystemLanguageFromLanguage(uint32_t languageID);
	virtual uint32_t GetLanguageFromSystemLanguage(uint32_t systemLanguage);
	virtual bool GetLanguageRuntimeLibraryName(cIGZString& name, uint32_t languageID);
	virtual bool GetNextAvailableLanguage(uint32_t& languageID);

	virtual bool GetLanguageDirectoryName(cIGZString& name, uint32_t languageID);
	virtual bool GetLanguageEnglishName(cIGZString& name, uint32_t languageID);
	virtual bool GetLanguageLocalName(cIGZString& name, uint32_t languageID);
	virtual bool GetLanguageIDFromLanguageEnglishName(cIGZString& name, uint32_t& languageID);
	virtual bool GetLanguageIDFromLanguageLocalName(cIGZString& name, uint32_t& languageID);
	virtual bool GetLanguageIDFromEitherEnglishOrLocalName(cIGZString& name, uint32_t& languageID);
	virtual bool GetLanguageEnglishNameFromLanguageID(cIGZString& name, uint32_t languageID);
	virtual bool GetLanguageLocalNameFromLanguageID(cIGZString& name, uint32_t languageID);
	virtual uint32_t GetLanguageIDAlias(uint32_t languageID);

	virtual bool GetISO639LanguageCodeFromLanguageID(cIGZString& name, uint32_t languageCode);
	virtual bool GetISO639LanguageIDFromLanguageCode(cIGZString& name, uint32_t& languageID);
	virtual bool GetISO3166CountryCodeFromCountryID(cIGZString& name, uint32_t countryID);
	virtual bool GetISO3166CountryIDFromCountryCode(cIGZString& name, uint32_t& countryCode);

	virtual uint32_t GetCurrentCountry();
	virtual bool SetCurrentCountry(uint32_t countryID);
	virtual uint32_t GetPrimaryLanguageForCountry(uint32_t countryID);
	virtual uint32_t GetDefaultCountryForLanguage(uint32_t countryID);
	virtual uint32_t GetCurrentSystemCountry();

	virtual bool CanSwitchToCountry(uint32_t countryID);

	virtual bool GetCountryEnglishName(cIGZString& name, uint32_t countryID);
	virtual bool GetCountryLocalName(cIGZString& name, uint32_t countryID);
	virtual bool GetCountryIDFromCountryEnglishName(cIGZString& name, uint32_t& countryID);
	virtual bool GetCountryIDFromCountryLocalName(cIGZString& name, uint32_t& countryID);

	virtual cIGZLanguageUtility* GetLanguageUtility(uint32_t languageID);
	virtual cIGZLanguageUtility* GetNewLanguageUtility(uint32_t languageID);

	virtual float GetExchangeRateForLocale(uint32_t locale);
	virtual bool SetExchangeRateForLocale(float exchangeRate, uint32_t locale);
	virtual bool ConvertMoneyFromBaseToLocale(int32_t unknown1, int32_t* unknown2, uint32_t unknown3);
	virtual bool ConvertMoneyFromBaseToLocale(int64_t unknown1, int64_t* unknown2, uint32_t unknown3);
	virtual bool ConvertMoneyFromLocaleToLocale(int32_t value, uint32_t from, int32_t* out, uint32_t to);
	virtual bool ConvertMoneyFromLocaleToLocale(int64_t value, uint32_t from, int64_t* out, uint32_t to);

protected:
	uint32_t pad20;                      // +0x20
	std::set<uint32_t> availableLanguages;   // +0x24
	uint32_t currentLanguage;            // +0x30
	uint32_t currentCountry;             // +0x34
	cRZLanguageUtility utility;          // +0x38
};

#pragma code_seg(".text$00923DED")
bool cRZLanguageManager::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid) {
	case 0x54B7D5:
		*outPtr = static_cast<cIGZLanguageManager *>(this);
		break;
	case 0x287FB697:
		*outPtr = static_cast<cRZSystemService *>(this);
		break;
	default:
		return false;
	}
	AddRef();
	return true;
}

#pragma code_seg(".text$00923E28")
uint32_t cRZLanguageManager::GetCurrentSystemLanguage()
{
	uint16_t id = GetUserDefaultLangID();
	return GetLanguageFromSystemLanguage(id);
}

#pragma code_seg(".text$00923E3E")
uint32_t cRZLanguageManager::GetSystemLanguageFromLanguage(uint32_t languageID)
{
	if (languageID == 0)
		languageID = currentLanguage;
	switch (languageID) {
	case 1: return 0x409;
	case 2: return 0x809;
	case 3: return 0x40C;
	case 4: return 0x407;
	case 5: return 0x410;
	case 7: return 0x413;
	case 10: return 0x414;
	case 14: return 0x816;
	case 35: return 0x416;
	case 9: return 0x41D;
	case 6: return 0x40A;
	case 42: return 0x80A;
	case 11: return 0x40B;
	case 16: return 0x415;
	case 8: return 0x406;
	case 33: return 0x41C;
	case 34: return 0x41F;
	case 29: return 0x40F;
	case 12: return 0x40D;
	case 27: return 0x408;
	case 30: return 0x418;
	case 28: return 0x40E;
	case 26: return 0x405;
	case 32: return 0x41B;
	case 23: return 0x402;
	case 13: return 0x419;
	case 25: return 0x422;
	case 15: return 0x411;
	case 19: return 0x41E;
	case 17: return 0x804;
	case 18: return 0x404;
	case 20: return 0x412;
	case 21: return 0x439;
	case 44: return 0x42A;
	case 22: return 0x401;
	}
	return 1;
}


#pragma code_seg(".text$00924038")
uint32_t cRZLanguageManager::GetLanguageFromSystemLanguage(uint32_t systemLanguage)
{
	switch (systemLanguage & 0xFFFF) {
	case 0x40A: case 0xC0A: case 0x100A: case 0x140A: case 0x180A: case 0x1C0A: case 0x200A: case 0x240A: case 0x280A: case 0x2C0A: case 0x300A: case 0x340A: case 0x380A: case 0x3C0A: case 0x400A: case 0x440A: case 0x480A: case 0x4C0A: case 0x500A: return 6;
	case 0x401: case 0x801: case 0xC01: case 0x1001: case 0x1401: case 0x1801: case 0x1C01: case 0x2001: case 0x2401: case 0x2801: case 0x2C01: case 0x3001: case 0x3401: case 0x3801: case 0x3C01: case 0x4001: return 22;
	case 0x40C: case 0x80C: case 0xC0C: case 0x100C: case 0x140C: case 0x180C: return 3;
	case 0x407: case 0x807: case 0xC07: case 0x1007: case 0x1407: return 4;
	case 0x0: case 0x400: case 0x409: case 0x1009: return 1;
	case 0x41D: case 0x81D: return 9;
	case 0x404: case 0xC04: return 18;
	case 0x816: return 14;
	case 0x410: case 0x810: return 5;
	case 0x412: case 0x812: return 20;
	case 0x413: case 0x813: return 7;
	case 0x414: case 0x814: return 10;
	case 0x80A: return 42;
	case 0x439: return 21;
	case 0x804: case 0x1004: case 0x1404: return 17;
	case 0x42A: return 44;
	case 0x41B: return 32;
	case 0x41C: return 33;
	case 0x41E: return 19;
	case 0x41F: return 34;
	case 0x422: return 25;
	case 0x419: return 13;
	case 0x416: return 35;
	case 0x415: return 16;
	case 0x40F: return 29;
	case 0x40D: return 12;
	case 0x418: return 30;
	case 0x40E: return 28;
	case 0x411: return 15;
	case 0x408: return 27;
	case 0x40B: return 11;
	case 0x406: return 8;
	case 0x402: return 23;
	case 0x405: return 26;
	case 0x809: case 0xC09: case 0x1409: case 0x1809: case 0x1C09: case 0x2009: case 0x2409: case 0x2809: case 0x2C09: case 0x3009: case 0x3409: return 2;
	default: return 1;
	}
}

#pragma code_seg()

#pragma code_seg(".text$0092440F")
bool cRZLanguageManager::GetLanguageRuntimeLibraryName(cIGZString &name, uint32_t languageID)
{
	if (languageID == 0)
		languageID = currentLanguage;
	bool result = true;
	switch (languageID) {
	case 1: name.FromChar("english-us"); break;
	case 2: name.FromChar("english-uk"); break;
	case 3: name.FromChar("french"); break;
	case 4: name.FromChar("german"); break;
	case 5: name.FromChar("italian"); break;
	case 6: name.FromChar("spanish"); break;
	case 8: name.FromChar("danish"); break;
	case 9: name.FromChar("swedish"); break;
	case 13: case 23: case 24: case 25: name.FromChar("russian"); break;
	case 16: name.FromChar("polish"); break;
	case 15: name.FromChar("japanese"); break;
	case 7: name.FromChar("dutch"); break;
	case 10: name.FromChar("norwegian"); break;
	case 11: name.FromChar("finnish"); break;
	case 14: case 35: name.FromChar("portuguese"); break;
	case 17: name.FromChar("chinese-simplified"); break;
	case 18: name.FromChar("chinese-traditional"); break;
	case 20: name.FromChar("korean"); break;
	case 26: name.FromChar("czech"); break;
	case 41: name.FromChar("dutch-belgian"); break;
	case 38: name.FromChar("french-belgian"); break;
	case 37: name.FromChar("french-canadian"); break;
	case 36: name.FromChar("french-swiss"); break;
	case 39: name.FromChar("german-swiss"); break;
	case 27: name.FromChar("greek"); break;
	case 28: name.FromChar("hungarian"); break;
	case 29: name.FromChar("icelandic"); break;
	case 40: name.FromChar("italian-swiss"); break;
	case 32: name.FromChar("slovak"); break;
	case 42: name.FromChar("spanish-mexican"); break;
	case 34: name.FromChar("turkish"); break;
	case 21: name.FromChar("hindi"); break;
	case 22: name.FromChar("arabic"); break;
	case 31: name.FromChar("latin"); break;
	case 30: name.FromChar("romanian"); break;
	case 44: name.FromChar("vietnamese"); break;
	case 43: name.FromChar("tagalog"); break;
	case 33: name.FromChar("albanian"); break;
	case 12: name.FromChar("hebrew"); break;
	case 19: name.FromChar("thai"); break;
	default:
		result = false;
	}
	return result;
}

#pragma code_seg()

#pragma code_seg(".text$00924648")
bool cRZLanguageManager::GetLanguageEnglishNameFromLanguageID(cIGZString &name, uint32_t languageID)
{
	return GetLanguageEnglishName(name, languageID);
}

#pragma code_seg(".text$0092464D")
bool cRZLanguageManager::GetLanguageLocalNameFromLanguageID(cIGZString &name, uint32_t languageID)
{
	return GetLanguageLocalName(name, languageID);
}

#pragma code_seg(".text$00924652")
bool cRZLanguageManager::GetNextAvailableLanguage(uint32_t &languageID)
{
	while (languageID <= 0x2C) {
		++languageID;
		if (CanSwitchToLanguage(languageID))
			return true;
	}
	++languageID;
	return false;
}

#pragma code_seg(".text$0092467E")
bool cRZLanguageManager::GetLanguageDirectoryName(cIGZString &name, uint32_t languageID)
{
	if (languageID == 0)
		languageID = currentLanguage;
	switch (languageID) {
	case 17: name.FromChar("SChinese"); break;
	case 14: name.FromChar("Portuges"); break;
	case 10: name.FromChar("Norwgian"); break;
	case 2: name.FromChar("UKEnglsh"); break;
	case 18: name.FromChar("TChinese"); break;
	case 29: name.FromChar("Icelandc"); break;
	case 28: name.FromChar("Hngarian"); break;
	case 23: name.FromChar("Blgarian"); break;
	case 35: name.FromChar("Portgese"); break;
	case 36: name.FromChar("SFrench"); break;
	case 37: name.FromChar("CFrench"); break;
	case 38: name.FromChar("BFrench"); break;
	case 39: name.FromChar("SGerman"); break;
	case 40: name.FromChar("SItalian"); break;
	case 41: name.FromChar("BDutch"); break;
	case 42: name.FromChar("MSpanish"); break;
	case 44: name.FromChar("Vietnmse"); break;
	default:
		GetLanguageEnglishName(name, languageID);
	}
	return name.Strlen() != 0;
}

#pragma code_seg(".text$00924798")
bool cRZLanguageManager::GetLanguageEnglishName(cIGZString &name, uint32_t languageID)
{
	if (languageID == 0)
		languageID = currentLanguage;
	switch (languageID) {
	case 1: name.FromChar("English"); return true;
	case 2: name.FromChar("UK English"); return true;
	case 3: name.FromChar("French"); return true;
	case 4: name.FromChar("German"); return true;
	case 5: name.FromChar("Italian"); return true;
	case 6: name.FromChar("Spanish"); return true;
	case 8: name.FromChar("Danish"); return true;
	case 9: name.FromChar("Swedish"); return true;
	case 12: name.FromChar("Hebrew"); return true;
	case 13: name.FromChar("Russian"); return true;
	case 16: name.FromChar("Polish"); return true;
	case 7: name.FromChar("Dutch"); return true;
	case 10: name.FromChar("Norwegian"); return true;
	case 11: name.FromChar("Finnish"); return true;
	case 15: name.FromChar("Japanese"); return true;
	case 14: name.FromChar("Portuguese"); return true;
	case 35: name.FromChar("Brazilian Portuguese"); return true;
	case 17: name.FromChar("Simplified Chinese"); return true;
	case 18: name.FromChar("Traditional Chinese"); return true;
	case 19: name.FromChar("Thai"); return true;
	case 20: name.FromChar("Korean"); return true;
	case 21: name.FromChar("Hindi"); return true;
	case 22: name.FromChar("Arabic"); return true;
	case 23: name.FromChar("Bulgarian"); return true;
	case 24: name.FromChar("Cyrillic"); return true;
	case 25: name.FromChar("Ukranian"); return true;
	case 26: name.FromChar("Czech"); return true;
	case 27: name.FromChar("Greek"); return true;
	case 28: name.FromChar("Hungarian"); return true;
	case 29: name.FromChar("Icelandic"); return true;
	case 30: name.FromChar("Romanian"); return true;
	case 31: name.FromChar("Latin"); return true;
	case 32: name.FromChar("Slovak"); return true;
	case 33: name.FromChar("Albanian"); return true;
	case 34: name.FromChar("Turkish"); return true;
	case 36: name.FromChar("Swiss French"); return true;
	case 37: name.FromChar("Canadian French"); return true;
	case 38: name.FromChar("Belgian French"); return true;
	case 39: name.FromChar("Swiss German"); return true;
	case 40: name.FromChar("Swiss Italian"); return true;
	case 41: name.FromChar("Belgian Dutch"); return true;
	case 42: name.FromChar("Mexican Spanish"); return true;
	case 43: name.FromChar("Tagalog"); return true;
	case 44: name.FromChar("Vietnamese"); return true;
	}
	name.FromChar("");
	return false;
}

#pragma code_seg(".text$00924AEF")
uint32_t cRZLanguageManager::GetLanguageIDAlias(uint32_t languageID)
{
	if (languageID == 0)
		languageID = currentLanguage;
	if (languageID == 2)
		return 1;
	if (languageID == 0x24 || languageID == 0x25 || languageID == 0x26)
		return 3;
	if (languageID == 0x27)
		return 4;
	if (languageID == 0x28)
		return 5;
	if (languageID == 0x29)
		return 7;
	if (languageID == 0x2A)
		return 6;
	if (languageID == 0x17 || languageID == 0x19 || languageID == 0x18)
		return 0xD;
	return languageID;
}

#pragma code_seg(".text$00924B50")
cIGZLanguageUtility *cRZLanguageManager::GetLanguageUtility(uint32_t languageID)
{
	if (languageID == 0)
		languageID = currentLanguage;
	if (languageID == currentLanguage)
		return &utility;
	return 0;
}

#pragma code_seg(".text$00924B6A")
float cRZLanguageManager::GetExchangeRateForLocale(uint32_t locale)
{
	return 1.0f;
}

#pragma code_seg(".text$00924B73")
bool cRZLanguageManager::ConvertMoneyFromBaseToLocale(int32_t value, int32_t *out, uint32_t locale)
{
	*out = value;
	return true;
}

#pragma code_seg(".text$00924B82")
bool cRZLanguageManager::ConvertMoneyFromBaseToLocale(int64_t value, int64_t *out, uint32_t locale)
{
	*out = value;
	return true;
}

#pragma code_seg(".text$00924B98")
bool cRZLanguageManager::ConvertMoneyFromLocaleToLocale(int32_t value, uint32_t from, int32_t *out, uint32_t to)
{
	*out = value;
	return true;
}

#pragma code_seg(".text$00924BA7")
bool cRZLanguageManager::ConvertMoneyFromLocaleToLocale(int64_t value, uint32_t from, int64_t *out, uint32_t to)
{
	*out = value;
	return true;
}

#pragma code_seg(".text$00924BBD")
bool cRZLanguageManager::GetISO639LanguageCodeFromLanguageID(cIGZString &name, uint32_t languageCode)
{
	if (languageCode == 0)
		languageCode = currentLanguage;
	switch (languageCode) {
	case 1: name.FromChar("en"); break;
	case 4: name.FromChar("de"); break;
	case 6: name.FromChar("es"); break;
	case 8: name.FromChar("da"); break;
	case 9: name.FromChar("sv"); break;
	case 10: name.FromChar("no"); break;
	case 11: name.FromChar("fi"); break;
	case 12: name.FromChar("iw"); break;
	case 14: case 35: name.FromChar("pt"); break;
	case 15: name.FromChar("ja"); break;
	case 16: name.FromChar("pl"); break;
	case 17: case 18: name.FromChar("zh"); break;
	case 19: name.FromChar("th"); break;
	case 20: name.FromChar("ko"); break;
	case 33: name.FromChar("al"); break;
	case 34: name.FromChar("tr"); break;
	case 21: name.FromChar("hi"); break;
	case 22: name.FromChar("ar"); break;
	case 23: name.FromChar("bg"); break;
	case 13: case 24: name.FromChar("ru"); break;
	case 2: case 25: name.FromChar("uk"); break;
	case 26: name.FromChar("cs"); break;
	case 27: name.FromChar("el"); break;
	case 28: name.FromChar("hu"); break;
	case 29: name.FromChar("is"); break;
	case 30: name.FromChar("ro"); break;
	case 31: name.FromChar("la"); break;
	case 32: name.FromChar("sk"); break;
	case 3: case 36: case 37: case 38: name.FromChar("fr"); break;
	case 39: name.FromChar("gr"); break;
	case 5: case 40: name.FromChar("it"); break;
	case 7: case 41: name.FromChar("nl"); break;
	case 42: name.FromChar("sp"); break;
	case 43: name.FromChar("tl"); break;
	case 44: name.FromChar("vi"); break;
	default:
		name.FromChar("");
		return false;
	}
	return true;
}

#pragma code_seg()

#pragma code_seg(".text$00924DCD")
bool cRZLanguageManager::GetISO3166CountryCodeFromCountryID(cIGZString &name, uint32_t countryID)
{
	if (countryID == 0)
		countryID = currentCountry;
	switch (countryID) {
	case 1: name.FromChar("al"); break;
	case 2: name.FromChar("ar"); break;
	case 3: name.FromChar("au"); break;
	case 4: name.FromChar("at"); break;
	case 5: name.FromChar("be"); break;
	case 6: name.FromChar("br"); break;
	case 7: name.FromChar("bg"); break;
	case 8: name.FromChar("ca"); break;
	case 9: name.FromChar("cl"); break;
	case 10: name.FromChar("cn"); break;
	case 11: name.FromChar("co"); break;
	case 12: name.FromChar("cu"); break;
	case 13: name.FromChar("cz"); break;
	case 14: name.FromChar("dk"); break;
	case 15: name.FromChar("eg"); break;
	case 16: name.FromChar("fi"); break;
	case 17: name.FromChar("fr"); break;
	case 18: name.FromChar("ge"); break;
	case 19: name.FromChar("de"); break;
	case 20: name.FromChar("gr"); break;
	case 22: name.FromChar("hk"); break;
	case 23: name.FromChar("hu"); break;
	case 24: name.FromChar("is"); break;
	case 25: name.FromChar("in"); break;
	case 26: name.FromChar("ir"); break;
	case 27: name.FromChar("iq"); break;
	case 28: name.FromChar("ie"); break;
	case 29: name.FromChar("il"); break;
	case 30: name.FromChar("it"); break;
	case 31: name.FromChar("jp"); break;
	case 32: name.FromChar("kr"); break;
	case 33: name.FromChar("mx"); break;
	case 34: name.FromChar("nl"); break;
	case 35: name.FromChar("nz"); break;
	case 36: name.FromChar("no"); break;
	case 37: name.FromChar("ph"); break;
	case 38: name.FromChar("pl"); break;
	case 39: name.FromChar("pt"); break;
	case 40: name.FromChar("ro"); break;
	case 41: name.FromChar("ru"); break;
	case 42: name.FromChar("sg"); break;
	case 43: name.FromChar("sk"); break;
	case 44: name.FromChar("si"); break;
	case 45: name.FromChar("es"); break;
	case 46: name.FromChar("se"); break;
	case 47: name.FromChar("ch"); break;
	case 48: name.FromChar("sy"); break;
	case 49: name.FromChar("tw"); break;
	case 50: name.FromChar("th"); break;
	case 51: name.FromChar("tr"); break;
	case 52: name.FromChar("ua"); break;
	case 53: name.FromChar("gb"); break;
	case 54: name.FromChar("us"); break;
	case 55: name.FromChar("vn"); break;
	case 56: name.FromChar("yu"); break;
	default:
		name.FromChar("");
		return false;
	}
	return true;
}

#pragma code_seg(".text$009253D7")
uint32_t cRZLanguageManager::GetCurrentSystemCountry()
{
	return (uint32_t)-1;
}

#pragma code_seg(".text$009253DB")
bool cRZLanguageManager::GetCountryEnglishName(cIGZString &name, uint32_t countryID)
{
	if (countryID == 0)
		countryID = currentCountry;
	switch (countryID) {
	case 1: name.FromChar("Albania"); break;
	case 2: name.FromChar("Argentina"); break;
	case 3: name.FromChar("Australia"); break;
	case 4: name.FromChar("Austria"); break;
	case 5: name.FromChar("Belgium"); break;
	case 6: name.FromChar("Brazil"); break;
	case 7: name.FromChar("Bulgaria"); break;
	case 8: name.FromChar("Canada"); break;
	case 9: name.FromChar("Chile"); break;
	case 10: name.FromChar("China"); break;
	case 11: name.FromChar("Colombia"); break;
	case 12: name.FromChar("Cuba"); break;
	case 13: name.FromChar("Czech Republic"); break;
	case 14: name.FromChar("Denmark"); break;
	case 15: name.FromChar("Egypt"); break;
	case 16: name.FromChar("Finland"); break;
	case 17: name.FromChar("France"); break;
	case 18: name.FromChar("Georgia"); break;
	case 19: name.FromChar("Germany"); break;
	case 20: name.FromChar("Greece"); break;
	case 21: name.FromChar("Holy See"); break;
	case 22: name.FromChar("Hong Kong"); break;
	case 23: name.FromChar("Hungray"); break;
	case 24: name.FromChar("Iceland"); break;
	case 25: name.FromChar("India"); break;
	case 26: name.FromChar("Iran"); break;
	case 27: name.FromChar("Iraq"); break;
	case 28: name.FromChar("Ireland"); break;
	case 29: name.FromChar("Israel"); break;
	case 30: name.FromChar("Italy"); break;
	case 31: name.FromChar("Japan"); break;
	case 32: name.FromChar("Korea"); break;
	case 33: name.FromChar("Mexico"); break;
	case 34: name.FromChar("Netherlands"); break;
	case 35: name.FromChar("New Zealand"); break;
	case 36: name.FromChar("Norway"); break;
	case 37: name.FromChar("Philippines"); break;
	case 38: name.FromChar("Poland"); break;
	case 39: name.FromChar("Portugal"); break;
	case 40: name.FromChar("Romania"); break;
	case 41: name.FromChar("Russia"); break;
	case 42: name.FromChar("Singapore"); break;
	case 43: name.FromChar("Slovakia"); break;
	case 44: name.FromChar("Slovenia"); break;
	case 45: name.FromChar("Spain"); break;
	case 46: name.FromChar("Sweden"); break;
	case 47: name.FromChar("Switzerland"); break;
	case 48: name.FromChar("Syria"); break;
	case 49: name.FromChar("Taiwan"); break;
	case 50: name.FromChar("Thailand"); break;
	case 51: name.FromChar("Turkey"); break;
	case 52: name.FromChar("Ukraine"); break;
	case 53: name.FromChar("United Kingdom"); break;
	case 54: name.FromChar("United States"); break;
	case 55: name.FromChar("Vietnam"); break;
	case 56: name.FromChar("Yugoslavia"); break;
	default:
		name.FromChar("UnitedStates");
		return false;
	}
	return true;
}

#pragma code_seg()

#pragma code_seg(".text$009280B8")
bool cRZLanguageManager::GetLanguageIDFromLanguageEnglishName(cIGZString &name, uint32_t &languageID)
{
	cRZString candidate;
	for (uint32_t i = 1; i <= 0x2C; i++) {
		if (GetLanguageEnglishName(candidate, i) && utility.CompareStrings(name, candidate, false) == 0) {
			languageID = i;
			return true;
		}
	}
	languageID = 1;
	return false;
}

#pragma code_seg(".text$0092813E")
bool cRZLanguageManager::GetLanguageIDFromLanguageLocalName(cIGZString &name, uint32_t &languageID)
{
	cRZString candidate;
	for (uint32_t i = 1; i <= 0x2C; i++) {
		if (GetLanguageLocalName(candidate, i) && utility.CompareStrings(name, candidate, false) == 0) {
			languageID = i;
			return true;
		}
	}
	languageID = 1;
	return false;
}

#pragma code_seg(".text$0092821E")
bool cRZLanguageManager::GetISO639LanguageIDFromLanguageCode(cIGZString &name, uint32_t &languageID)
{
	cRZString candidate;
	for (uint32_t i = 1; i <= 0x2C; i++) {
		if (GetISO639LanguageCodeFromLanguageID(candidate, i) && utility.CompareStrings(name, candidate, false) == 0) {
			languageID = i;
			return true;
		}
	}
	languageID = 1;
	return false;
}

#pragma code_seg(".text$009282A4")
bool cRZLanguageManager::GetISO3166CountryIDFromCountryCode(cIGZString &name, uint32_t &countryCode)
{
	cRZString candidate;
	for (uint32_t i = 1; i <= 0x39; i++) {
		if (GetISO3166CountryCodeFromCountryID(candidate, i) && utility.CompareStrings(name, candidate, false) == 0) {
			countryCode = i;
			return true;
		}
	}
	countryCode = 0x36;
	return false;
}

#pragma code_seg(".text$0092836A")
bool cRZLanguageManager::GetCountryIDFromCountryEnglishName(cIGZString &name, uint32_t &countryID)
{
	cRZString candidate;
	for (uint32_t i = 1; i <= 0x39; i++) {
		if (GetCountryEnglishName(candidate, i) && utility.CompareStrings(name, candidate, false) == 0) {
			countryID = i;
			return true;
		}
	}
	countryID = 0x36;
	return false;
}

#pragma code_seg(".text$009283F3")
bool cRZLanguageManager::GetCountryIDFromCountryLocalName(cIGZString &name, uint32_t &countryID)
{
	cRZString candidate;
	for (uint32_t i = 1; i <= 0x39; i++) {
		if (GetCountryLocalName(candidate, i) && utility.CompareStrings(name, candidate, false) == 0) {
			countryID = i;
			return true;
		}
	}
	countryID = 0x36;
	return false;
}

#pragma code_seg()

#pragma code_seg(".text$009256ED")
bool cRZLanguageManager::GetCountryLocalName(cIGZString &name, uint32_t countryID)
{
	return GetCountryEnglishName(name, countryID);
}

#pragma code_seg(".text$00925991")
uint32_t cRZLanguageUtility::GetMeasurementSystem()
{
	return country != 0x36;
}

#pragma code_seg(".text$009259B8")
uint32_t cRZLanguageUtility::DoesLanguageUseInputMethodEditing()
{
	return language == 0xF || language == 0x11 || language == 0x12 || language == 0x14;
}

#pragma code_seg(".text$00927C17")
bool cRZLanguageUtility::GetLanguageRoadDrivingSide()
{
	if (language == 2 || language == 0xF)
		return false;
	return true;
}

#pragma code_seg(".text$00927C4F")
uint32_t cRZLanguageUtility::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$0092847C")
cRZLanguageUtility::cRZLanguageUtility() : refCount(0), language(1), country(0x36), initialized(0), currencySymbol("\302\240")
{
}

#pragma code_seg(".text$009284AC")
cRZLanguageUtility::~cRZLanguageUtility()
{
}

#pragma code_seg()

#pragma code_seg(".text$00927B7B")
bool cRZLanguageUtility::GetDecimalSeparator(cIGZString &outString)
{
	bool ok;
	switch (language) {
	case 1: case 2: case 12: case 15: case 17: case 18: case 19: case 20:
		ok = true;
		break;
	case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 16: case 35:
		outString.FromChar(",");
		return true;
	default:
		ok = false;
	}
	outString.FromChar(".");
	return ok;
}

#pragma code_seg(".text$00927C66")
bool cRZLanguageUtility::GetThousandSeparator(cIGZString &outString)
{
	bool ok;
	switch (language) {
	case 1: case 2: case 12: case 15: case 17: case 18: case 19: case 20:
		ok = true;
		break;
	case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 13: case 14: case 35:
		outString.FromChar(".");
		return true;
	case 10: case 11: case 16:
		outString.FromChar(currencySymbol.data(), currencySymbol.size());
		return true;
	default:
		ok = false;
	}
	outString.FromChar(",");
	return ok;
}

#pragma code_seg(".text$00927E7E")
void cRZLanguageUtility::ConvertToLowerCase(cIGZString const &source, cIGZString &dest)
{
	cRZString tmp;
	Helper91152F(&source, &tmp, -1);
	char *buf = (char *)tmp.c_str();
	CharLowerBuffA(buf, dest.Strlen());
	Helper911466(&tmp, -1, &dest);
}

#pragma code_seg(".text$00927EDF")
void cRZLanguageUtility::ConvertToUpperCase(cIGZString const &source, cIGZString &dest)
{
	cRZString tmp;
	Helper91152F(&source, &tmp, -1);
	char *buf = (char *)tmp.c_str();
	CharUpperBuffA(buf, dest.Strlen());
	Helper911466(&tmp, -1, &dest);
}

#pragma code_seg(".text$00927F40")
int32_t cRZLanguageUtility::CompareStrings(cIGZString const &s1, cIGZString const &s2, bool caseSensitive)
{
	cRZString a;
	cRZString b;
	Helper91152F(&s1, &a, -1);
	Helper91152F(&s2, &b, -1);
	int32_t r = CompareStringA(0x400, !caseSensitive, a.c_str(), a.size(), b.c_str(), b.size());
	if (r)
		r -= 2;
	return r;
}

#pragma code_seg()

#pragma code_seg(".text$00927AE3")
bool cRZLanguageUtility::DoesCurrencySymbolPrecedeAmount()
{
	switch (language) {
	case 1: case 2: case 5: case 7: case 8: case 10: case 12: case 15: case 17: case 18: case 19: case 20: case 34: case 35:
		return true;
	case 3: case 4: case 6: case 9: case 11: case 13: case 14: case 16: case 26: case 27: case 28: case 29: case 30: case 33:
		return false;
	}
	return false;
}

#pragma code_seg(".text$00927B2F")
bool cRZLanguageUtility::IsSpaceBetweenCurrencySymbolAndAmount()
{
	switch (language) {
	case 1: case 2: case 10: case 12: case 15: case 17: case 18: case 19: case 20:
		return false;
	case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 11: case 13: case 14: case 16: case 35:
		return true;
	}
	return true;
}

#pragma code_seg(".text$00927BEE")
bool cRZLanguageUtility::MakeFormattedNumberString(double value, cIGZString &outString, cIGZString const &format)
{
	outString.Sprintf(format.ToChar(), value);
	return true;
}

#pragma code_seg()

#pragma code_seg(".text$009279B0")
bool cRZLanguageUtility::GetCurrencySymbol(cIGZString &outString)
{
	bool ok = true;
	if (initialized) {
		switch (language) {
		case 2: outString.FromChar("\302\243"); break;
		case 13: outString.FromChar("\320\261"); break;
		case 12: outString.FromChar("\342\202\252"); break;
		case 35: outString.FromChar("Esc."); break;
		case 16: outString.FromChar("\305\202"); break;
		case 15: outString.FromChar("\302\245"); break;
		case 20: outString.FromChar("\\"); break;
		case 19: outString.FromChar("\340\270\277"); break;
		case 28: outString.FromChar("FT"); break;
		case 9: case 29: outString.FromChar("kr"); break;
		case 30: outString.FromChar("Lei"); break;
		case 33: outString.FromChar("Lek"); break;
		case 34: outString.FromChar("TL"); break;
		case 26: outString.FromChar("K\304\215{"); break;
		case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 14: case 27: case 38: outString.FromChar("\342,\202,\254"); break;
		case 1: case 17: case 18: outString.FromChar("$"); break;
		}
	} else {
		outString.FromChar("$");
	}
	if (outString.Strlen() == 0) {
		outString.FromChar("Untranslated");
		ok = false;
	}
	Fn923D58();
	return ok;
}

#pragma code_seg()

#pragma code_seg(".text$00928AFE")
cRZLanguageManager::cRZLanguageManager() : cRZSystemService(0x441E5070, (int32_t)0xFFD23940), pad20(0), currentLanguage(1), currentCountry(0x36)
{
	cRZLanguageUtility *u = &utility;
	u->Init();
	u->SetLanguage(1);
	u->SetCountry(0x36);
}

#pragma code_seg(".text$00928BEB")
cIGZLanguageUtility *cRZLanguageManager::GetNewLanguageUtility(uint32_t languageID)
{
	cRZLanguageUtility *u = new cRZLanguageUtility;
	u->AddRef();
	u->SetLanguage(languageID);
	return u;
}

#pragma code_seg()

#pragma code_seg(".text$009256F5")
int32_t cRZLanguageUtility::GetCharacterSetFromLanguage()
{
	if (DoesLanguageUseCharacterSet(0x4E4))
		return 0x4E4;
	if (DoesLanguageUseCharacterSet(0x4E2))
		return 0x4E2;
	if (DoesLanguageUseCharacterSet(0x36A))
		return 0x36A;
	if (DoesLanguageUseCharacterSet(0x3A4))
		return 0x3A4;
	if (DoesLanguageUseCharacterSet(0x3A8))
		return 0x3A8;
	if (DoesLanguageUseCharacterSet(0x3B6))
		return 0x3B6;
	if (DoesLanguageUseCharacterSet(0x3B5))
		return 0x3B5;
	if (DoesLanguageUseCharacterSet(0x4E3))
		return 0x4E3;
	if (DoesLanguageUseCharacterSet(0x4E3))
		return 0x4E3;
	if (DoesLanguageUseCharacterSet(0x4E5))
		return 0x4E5;
	if (DoesLanguageUseCharacterSet(0x4E6))
		return 0x4E6;
	if (DoesLanguageUseCharacterSet(0x4E7))
		return 0x4E7;
	if (DoesLanguageUseCharacterSet(0x4E8))
		return 0x4E8;
	if (DoesLanguageUseCharacterSet(0x4E9))
		return 0x4E9;
	if (DoesLanguageUseCharacterSet(0x4E9))
		return 0x4E9;
	return 0x4E4;
}

#pragma code_seg()
