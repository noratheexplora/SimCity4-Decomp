// flags: o1
// cRZLanguageManager (vtables 0x00AD14A0 cIGZLanguageManager_00928C55, 0x00AD1468
// cIGZSystemService at +4, 0x00AD1450 cRZUnknown at +8) and
// cRZLanguageUtility_00928C55 (vtable 0x00AD1250). Names and slot order from the
// gzcom-dll cIGZLanguageManager_00928C55 / cIGZLanguageUtility_00928C55 headers; layout inferred.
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


class cIGZLanguageUtility_00928C55;
void Fn923D58_00928C55();   // 0x00923D58
class cRZString;
void Helper91152F_00928C55(const cIGZString *src, cRZString *dst, int n);   // 0x0091152F
void Helper911466_00928C55(cRZString *src, int n, cIGZString *dst);   // 0x00911466

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID_00928C55() = 0;
	virtual void SetServiceID_00928C55(uint32_t id) = 0;
	virtual int32_t GetServicePriority_00928C55() = 0;
	virtual bool IsServiceRunning_00928C55() = 0;
	virtual void SetServiceRunning_00928C55(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick_00928C55(int32_t totalTickFrames) = 0;
	virtual bool OnIdle_00928C55(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority_00928C55() = 0;
};

class cRZSystemService_00928C55 : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService_00928C55(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService_00928C55();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID_00928C55();
	virtual void SetServiceID_00928C55(uint32_t id);
	virtual int32_t GetServicePriority_00928C55();
	virtual bool IsServiceRunning_00928C55();
	virtual void SetServiceRunning_00928C55(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick_00928C55(int32_t totalTickFrames);
	virtual bool OnIdle_00928C55(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority_00928C55();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

class cIGZLanguageUtility_00928C55 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool GetDayName_00928C55(uint8_t dayOfWeek, cIGZString& outString) = 0;
	virtual bool GetAbbrDayName_00928C55(uint8_t dayOfWeek, cIGZString& outString) = 0;
	virtual bool GetMonthName_00928C55(uint8_t month, cIGZString& outString) = 0;
	virtual bool GetAbbrMonthName_00928C55(uint8_t month, cIGZString& outString) = 0;
	virtual bool MakeTimeString_00928C55(int32_t hour, int32_t minute, int32_t second, cIGZString& outString) = 0;
	virtual bool MakeDateString_00928C55(int32_t month, int32_t day, uint32_t year, cIGZString& outString, uint32_t dateFormat) = 0;
	virtual bool GetCurrencySymbol_00928C55(cIGZString& outString) = 0;
	virtual bool DoesCurrencySymbolPrecedeAmount_00928C55() = 0;
	virtual bool IsSpaceBetweenCurrencySymbolAndAmount_00928C55() = 0;
	virtual bool GetThousandSeparator_00928C55(cIGZString& outString) = 0;
	virtual bool GetDecimalSeparator_00928C55(cIGZString& outString) = 0;
	virtual bool MakeMoneyString_00928C55(int64_t value, cIGZString& outString, cIGZString const* currencySymbol) = 0;
	virtual bool MakeFormattedMoneyString(double value, cIGZString& outString, cIGZString const& format, cIGZString const* currencySymbol) = 0;
	virtual bool MakeNumberString_00928C55(int64_t value, cIGZString& outString) = 0;
	virtual bool MakeFormattedNumberString_00928C55(double value, cIGZString& outString, cIGZString const& format) = 0;
	virtual void ConvertToLowerCase_00928C55(cIGZString const& source, cIGZString& dest) = 0;
	virtual void ConvertToUpperCase_00928C55(cIGZString const& source, cIGZString& dest) = 0;
	virtual int32_t CompareStrings_00928C55(cIGZString const& s1, cIGZString const& s2, bool caseSensitive) = 0;
	virtual int32_t GetCharacterSetFromLanguage_00928C55() = 0;
	virtual bool DoesLanguageUseCharacterSet_00928C55(int32_t charSet) = 0;
	virtual bool GetLanguageRoadDrivingSide_00928C55() = 0;
	virtual uint32_t GetMeasurementSystem_00928C55() = 0;
	virtual bool AreFirstAndLastNamesReversed_00928C55() = 0;
	virtual uint32_t DoesLanguageUseInputMethodEditing_00928C55() = 0;
	virtual uint32_t DoesLanguageUseMultiByteCharacters_00928C55() = 0;
};

class cIGZLanguageManager_00928C55 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;

	virtual void AddAvailableLanguage_00928C55(uint32_t languageID) = 0;
	virtual uint32_t RemoveAvailableLanguage_00928C55(uint32_t languageID) = 0;

	virtual uint32_t GetCurrentLanguage_00928C55() = 0;
	virtual bool SetCurrentLanguage_00928C55(uint32_t languageID) = 0;
	virtual bool CanSwitchToLanguage_00928C55(uint32_t languageID) = 0;

	virtual uint32_t GetCurrentSystemLanguage_00928C55() = 0;
	virtual uint32_t GetSystemLanguageFromLanguage_00928C55(uint32_t languageID) = 0;
	virtual uint32_t GetLanguageFromSystemLanguage_00928C55(uint32_t systemLanguage) = 0;
	virtual bool GetLanguageRuntimeLibraryName_00928C55(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetNextAvailableLanguage_00928C55(uint32_t& languageID) = 0;

	virtual bool GetLanguageDirectoryName_00928C55(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageEnglishName_00928C55(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageLocalName_00928C55(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageIDFromLanguageEnglishName_00928C55(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetLanguageIDFromLanguageLocalName_00928C55(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetLanguageIDFromEitherEnglishOrLocalName_00928C55(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetLanguageEnglishNameFromLanguageID_00928C55(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageLocalNameFromLanguageID_00928C55(cIGZString& name, uint32_t languageID) = 0;
	virtual uint32_t GetLanguageIDAlias_00928C55(uint32_t languageID) = 0;

	virtual bool GetISO639LanguageCodeFromLanguageID_00928C55(cIGZString& name, uint32_t languageCode) = 0;
	virtual bool GetISO639LanguageIDFromLanguageCode_00928C55(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetISO3166CountryCodeFromCountryID_00928C55(cIGZString& name, uint32_t countryID) = 0;
	virtual bool GetISO3166CountryIDFromCountryCode_00928C55(cIGZString& name, uint32_t& countryCode) = 0;

	virtual uint32_t GetCurrentCountry_00928C55() = 0;
	virtual bool SetCurrentCountry_00928C55(uint32_t countryID) = 0;
	virtual uint32_t GetPrimaryLanguageForCountry_00928C55(uint32_t countryID) = 0;
	virtual uint32_t GetDefaultCountryForLanguage_00928C55(uint32_t countryID) = 0;
	virtual uint32_t GetCurrentSystemCountry_00928C55() = 0;

	virtual bool CanSwitchToCountry_00928C55(uint32_t countryID) = 0;

	virtual bool GetCountryEnglishName_00928C55(cIGZString& name, uint32_t countryID) = 0;
	virtual bool GetCountryLocalName_00928C55(cIGZString& name, uint32_t countryID) = 0;
	virtual bool GetCountryIDFromCountryEnglishName_00928C55(cIGZString& name, uint32_t& countryID) = 0;
	virtual bool GetCountryIDFromCountryLocalName_00928C55(cIGZString& name, uint32_t& countryID) = 0;

	virtual cIGZLanguageUtility_00928C55* GetLanguageUtility_00928C55(uint32_t languageID) = 0;
	virtual cIGZLanguageUtility_00928C55* GetNewLanguageUtility_00928C55(uint32_t languageID) = 0;

	virtual float GetExchangeRateForLocale_00928C55(uint32_t locale) = 0;
	virtual bool SetExchangeRateForLocale_00928C55(float exchangeRate, uint32_t locale) = 0;
	virtual bool ConvertMoneyFromBaseToLocale_00928C55(int32_t unknown1, int32_t* unknown2, uint32_t unknown3) = 0;
	virtual bool ConvertMoneyFromBaseToLocale_00928C55(int64_t unknown1, int64_t* unknown2, uint32_t unknown3) = 0;
	virtual bool ConvertMoneyFromLocaleToLocale_00928C55(int32_t value, uint32_t from, int32_t* out, uint32_t to) = 0;
	virtual bool ConvertMoneyFromLocaleToLocale_00928C55(int64_t value, uint32_t from, int64_t* out, uint32_t to) = 0;
};

class cRZLanguageUtility_00928C55 : public cIGZLanguageUtility_00928C55
{
public:
	cRZLanguageUtility_00928C55();      // 0x0092847C
	virtual ~cRZLanguageUtility_00928C55();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Init();
	virtual bool Shutdown();
	virtual bool GetDayName_00928C55(uint8_t dayOfWeek, cIGZString& outString);
	virtual bool GetAbbrDayName_00928C55(uint8_t dayOfWeek, cIGZString& outString);
	virtual bool GetMonthName_00928C55(uint8_t month, cIGZString& outString);
	virtual bool GetAbbrMonthName_00928C55(uint8_t month, cIGZString& outString);
	virtual bool MakeTimeString_00928C55(int32_t hour, int32_t minute, int32_t second, cIGZString& outString);
	virtual bool MakeDateString_00928C55(int32_t month, int32_t day, uint32_t year, cIGZString& outString, uint32_t dateFormat);
	virtual bool GetCurrencySymbol_00928C55(cIGZString& outString);
	virtual bool DoesCurrencySymbolPrecedeAmount_00928C55();
	virtual bool IsSpaceBetweenCurrencySymbolAndAmount_00928C55();
	virtual bool GetThousandSeparator_00928C55(cIGZString& outString);
	virtual bool GetDecimalSeparator_00928C55(cIGZString& outString);
	virtual bool MakeMoneyString_00928C55(int64_t value, cIGZString& outString, cIGZString const* currencySymbol);
	virtual bool MakeFormattedMoneyString(double value, cIGZString& outString, cIGZString const& format, cIGZString const* currencySymbol);
	virtual bool MakeNumberString_00928C55(int64_t value, cIGZString& outString);
	virtual bool MakeFormattedNumberString_00928C55(double value, cIGZString& outString, cIGZString const& format);
	virtual void ConvertToLowerCase_00928C55(cIGZString const& source, cIGZString& dest);
	virtual void ConvertToUpperCase_00928C55(cIGZString const& source, cIGZString& dest);
	virtual int32_t CompareStrings_00928C55(cIGZString const& s1, cIGZString const& s2, bool caseSensitive);
	virtual int32_t GetCharacterSetFromLanguage_00928C55();
	virtual bool DoesLanguageUseCharacterSet_00928C55(int32_t charSet);
	virtual bool GetLanguageRoadDrivingSide_00928C55();
	virtual uint32_t GetMeasurementSystem_00928C55();
	virtual bool AreFirstAndLastNamesReversed_00928C55();
	virtual uint32_t DoesLanguageUseInputMethodEditing_00928C55();
	virtual uint32_t DoesLanguageUseMultiByteCharacters_00928C55();
	virtual void SetLanguage_00928C55(uint32_t languageID);
	virtual void SetCountry_00928C55(uint32_t countryID);

protected:
	uint32_t refCount;      // +0x04
	uint32_t language;      // +0x08
	uint32_t country;       // +0x0C
	uint8_t initialized;    // +0x10
	cRZString currencySymbol;   // +0x14
};

extern "C" char *__cdecl strchr(const char *s, int c);

// Formats value with the first float conversion of format ("%f", "%e", ...;
// "%%" is a literal percent): the text before and after the conversion is
// copied around the locale's money string, whose digits are replaced by the
// formatted (unsigned, thousands-grouped) number.
#pragma code_seg(".text$00928C55")
bool cRZLanguageUtility_00928C55::MakeFormattedMoneyString(double value, cIGZString &outString, cIGZString const &format, cIGZString const *currencySymbol)
{
	outString.Erase(0, (uint32_t)-1);
	cRZString prefix;
	cRZString spec;
	cRZString suffix;
	uint32_t length = format.Strlen();
	uint32_t pos = format.Find("%", 0, true);
	while (pos != (uint32_t)-1 && pos < length - 2 && format.ToChar()[pos + 1] == '%')
		pos = format.Find("%", pos + 2, true);
	if (pos == (uint32_t)-1)
		return false;

	if (pos > 0)
		prefix.FromChar(format.ToChar(), pos);
	spec.FromChar(format.ToChar() + pos);
	uint32_t end = spec.find_first_of("fegEGcCdiouxXnpsSlLIh", 0);
	if (end == (uint32_t)-1)
		return false;
	if (!strchr("fegEG", spec.ToChar()[end]))
		return false;
	end++;
	suffix.FromChar(spec.ToChar() + end);
	spec.Erase(end, (uint32_t)-1);

	uint32_t percent = 0;
	while ((percent = prefix.Find("%%", percent + 1, true)) != (uint32_t)-1)
		prefix.Erase(percent, 1);
	percent = 0;
	while ((percent = suffix.Find("%%", percent + 1, true)) != (uint32_t)-1)
		suffix.Erase(percent, 1);

	cRZString number;
	number.Sprintf(spec.ToChar(), value > 0.0 ? value : -value);
	cRZString separator;
	GetThousandSeparator_00928C55(separator);
	if (!separator.empty())
	{
		int digitsEnd = number.find_first_not_of("0123456789 ", 0);
		if (digitsEnd == -1)
			digitsEnd = number.Strlen();
		for (int at = digitsEnd - 3; at > 0; at -= 3)
		{
			if (number.ToChar()[at - 1] == ' ')
				break;
			number.Insert(at, separator);
		}
	}

	cRZString money;
	bool made;
	if (value < 0.0)
		made = MakeMoneyString_00928C55(-1, money, currencySymbol);
	else
		made = MakeMoneyString_00928C55(1, money, currencySymbol);
	if (!made)
		return false;
	outString.Append(prefix);
	uint32_t digit = money.Find("1", 0, true);
	money.Replace(digit, number.ToChar(), 1);
	outString.Append(money);
	outString.Append(suffix);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
