// Splits an HTTP date (RFC 1123, RFC 850 or asctime form) into its fields (names inferred).
#define GZ_UNKNOWN_NOVTABLE 1
#include <string>
#include "gzcom.h"

// codegen-only: novtable, without it cl keeps a vtable store before the string constructor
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}
	virtual ~cRZString() {}                                                // out-of-line copy 0x00414250
	cRZString &operator=(const cRZString &src);                            // 0x00424380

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

	uint32_t refCount;
};
#include <stdio.h>
#include <stdlib.h>

int RZHTTPDateFormat(const cRZString *date);          // 0x00818490: 1 to 4, 0 when unknown
int RZHTTPDayOfWeek(const char *name, int longName);  // 0x00817DF0
int RZHTTPMonth(const char *name);                    // 0x00817E70
extern int DAT_00abf8a0[];                            // days before each month

#pragma code_seg(".text$00818680")
bool RZParseHTTPDate(const cRZString *date, int *dayOfWeek, int *day, int *month, uint32_t *year, int *dayOfYear,
	uint32_t *hour, uint32_t *minute, uint32_t *second)
{
	cRZString text(*date);
	char words[10][48];
	char rest[96];
	int format = RZHTTPDateFormat(date);
	if (date->size() < 48)
	{
		if (format == 1)
		{
			text[3] = ' ';
			text[7] = ' ';
			text[11] = ' ';
			text[19] = ' ';
			text[22] = ' ';
			if (sscanf(text.c_str(), "%s%s%s%s%s%s%s%s", words[0], words[1], words[2], words[3], words[4], words[5], words[6], words[7]) == 8)
			{
				*dayOfWeek = RZHTTPDayOfWeek(words[0], 0);
				*day = atoi(words[1]);
				*month = RZHTTPMonth(words[2]);
				uint32_t fullYear = atoi(words[3]);
				*year = fullYear;
				if (fullYear < 50)
					*year = fullYear + 2000;
				else if (fullYear < 100)
					*year = fullYear + 1900;
				bool leapYear = (*year % 4 == 0 && *year % 100 != 0) || *year % 400 == 0;
				*dayOfYear = DAT_00abf8a0[*month] + (leapYear ? 1 : 0) + *day + 1;
				*hour = atoi(words[4]);
				*minute = atoi(words[5]);
				*second = atoi(words[6]);
				return true;
			}
		}
		else if (format == 2 || format == 3)
		{
			uint32_t position = text.find(',', 0);
			if (position < text.size() && position + 17 < text.size())
			{
				text[position] = ' ';
				text[position + 4] = ' ';
				text[position + 8] = ' ';
				if (format == 2)
				{
					text[position + 14] = ' ';
					text[position + 17] = ' ';
				}
				else
				{
					text[position + 16] = ' ';
					text[position + 19] = ' ';
				}
				if (sscanf(text.c_str(), "%s%s%s%s%s%s%s%s", words[0], words[1], words[2], words[3], words[4], words[5], words[6], words[7]) == 8)
				{
					*dayOfWeek = RZHTTPDayOfWeek(words[0], 1);
					*day = atoi(words[1]);
					*month = RZHTTPMonth(words[2]);
					uint32_t fullYear = atoi(words[3]);
					*year = fullYear;
					if (fullYear < 50)
						*year = fullYear + 2000;
					else if (fullYear < 100)
						*year = fullYear + 1900;
					bool leapYear = (*year % 4 == 0 && *year % 100 != 0) || *year % 400 == 0;
					*dayOfYear = DAT_00abf8a0[*month] + (leapYear ? 1 : 0) + *day + 1;
					*hour = atoi(words[4]);
					*minute = atoi(words[5]);
					*second = atoi(words[6]);
					return true;
				}
			}
		}
		else if (format == 4)
		{
			uint32_t position = text.find(':', 0);
			text[position] = ' ';
			text[position + 2] = ' ';
			if (position < text.size() && position + 2 < text.size())
			{
				if (sscanf(text.c_str(), "%s%s%s%s%s%s%s", words[0], words[1], words[2], words[3], words[4], words[5], words[6]) == 7)
				{
					*dayOfWeek = RZHTTPDayOfWeek(words[0], 0);
					*month = RZHTTPMonth(words[1]);
					*day = atoi(words[2]);
					*hour = atoi(words[3]);
					*minute = atoi(words[4]);
					*second = atoi(words[5]);
					uint32_t fullYear = atoi(words[6]);
					*year = fullYear;
					if (fullYear < 50)
						*year = fullYear + 2000;
					else if (fullYear < 100)
						*year = fullYear + 1900;
					bool leapYear = (*year % 4 == 0 && *year % 100 != 0) || *year % 400 == 0;
					*dayOfYear = DAT_00abf8a0[*month] + (leapYear ? 1 : 0) + *day + 1;
					return true;
				}
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
