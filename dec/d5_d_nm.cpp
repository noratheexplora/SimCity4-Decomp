// flags: o1
// NM 0092901A: orig 863 B, ours 885 B; MakeMoneyString
// NM 00929379: orig 656 B, ours 626 B; MakeNumberString
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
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
	void Trim();   // 0x0090E8A6
	cRZString Right(uint32_t count) const;   // 0x0090F4B3
	cRZString Mid(uint32_t pos, uint32_t count) const;   // 0x0090EA57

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

class cRZLanguageUtilityD5
{
public:
	virtual bool QueryInterface(uint32_t iid, void **p);   // 0
	virtual uint32_t AddRef();                              // 1
	virtual uint32_t Release();                             // 2
	virtual bool Init();                                    // 3
	virtual bool Shutdown();                                // 4
	virtual bool GetDayName(uint8_t d, cIGZString &s);      // 5
	virtual bool GetAbbrDayName(uint8_t d, cIGZString &s);  // 6
	virtual bool GetMonthName(uint8_t m, cIGZString &s);    // 7
	virtual bool GetAbbrMonthName(uint8_t m, cIGZString &s);   // 8
	virtual bool MakeTimeString(int32_t h, int32_t m, int32_t s, cIGZString &out);   // 9
	virtual bool MakeDateString(int32_t m, int32_t d, uint32_t y, cIGZString &out, uint32_t fmt);   // 10
	virtual bool GetCurrencySymbol(cIGZString &out);        // 11
	virtual bool DoesCurrencySymbolPrecedeAmount();         // 12
	virtual bool IsSpaceBetweenCurrencySymbolAndAmount();   // 13
	virtual bool GetThousandSeparator(cIGZString &out);     // 14
	virtual bool GetDecimalSeparator(cIGZString &out);      // 15
	virtual bool MakeMoneyString(int64_t value, cIGZString &out, const cIGZString *sym);   // 16
	virtual bool MakeFormattedMoneyString(double value, cIGZString &out, const cIGZString &format, const cIGZString *sym);   // 17
	virtual bool MakeNumberString(int64_t value, cIGZString &out);   // 18
	uint32_t refCount;   // +4
	uint32_t language;   // +8
	uint32_t country;    // +0xC
	uint8_t initialized; // +0x10
	cRZString spacing;   // +0x14
};

class cTETmpStrD5 : public cRZString
{
public:
	cTETmpStrD5(char c, uint32_t n);   // 0x004D7ED0
};

inline void AppendPtr(cRZString &dst, const cRZString *p)
{
	dst.append(*p);
}

#pragma code_seg(".text$00929379")
bool cRZLanguageUtilityD5::MakeNumberString(int64_t value, cIGZString &out)
{
	cRZString digits;
	cTETmpStrD5 sep(',', 1);
	cRZString grouped;
	cRZString unused;
	cTETmpStrD5 minus('-', 1);
	cRZString result;
	bool neg;
	if (value > 0)
		neg = false;
	else
	{
		neg = true;
		value = -value;
	}
	digits.Sprintf("%I64d", value);
	GetThousandSeparator(sep);
	int len = digits.Strlen();
	if (len > 3)
	{
		int total = len;
		do
		{
			int n = len % 3;
			if (n == 0)
				n = 3;
			cRZString piece = digits.Mid(total - len, n);
			AppendPtr(grouped, &piece);
			grouped.append(sep);
			len -= n;
		} while (len > 3);
	}
	{
		cRZString piece = digits.Right(len);
		AppendPtr(grouped, &piece);
	}
	if (neg)
	{
		uint32_t c = language;
		if (c > 0 && c <= 10)
			result = cRZString(minus + grouped);
		else if (c == 11)
			result = cRZString(grouped + minus);
		else if (c <= 13)
			result = cRZString(minus + grouped);
		else if (c > 14 && c <= 20)
			result = cRZString(minus + grouped);
	}
	else
		result = grouped;
	out.FromChar(result.ToChar());
	return true;
}

#pragma code_seg(".text$0092901A")
bool cRZLanguageUtilityD5::MakeMoneyString(int64_t value, cIGZString &out, const cIGZString *sym)
{
	cRZString digits;
	cRZString sep(",");
	cRZString grouped;
	cRZString P;
	cRZString Q;
	cRZString minus("-");
	cRZString R;
	bool neg;
	if (value > 0)
		neg = false;
	else
	{
		neg = true;
		value = -value;
	}
	digits.Sprintf("%I64d", value);
	GetThousandSeparator(sep);
	int len = digits.Strlen();
	int total = len;
	if (len > 3)
	{
		do
		{
			int n = len % 3;
			if (n == 0)
				n = 3;
			cRZString piece = digits.Mid(total - len, n);
			AppendPtr(grouped, &piece);
			grouped.append(sep);
			len -= n;
		} while (len > 3);
	}
	{
		cRZString piece = digits.Right(len);
		AppendPtr(grouped, &piece);
	}
	const cRZString *x;
	if (DoesCurrencySymbolPrecedeAmount())
	{
		if (sym)
			P = *sym;
		else
			GetCurrencySymbol(P);
		if (IsSpaceBetweenCurrencySymbolAndAmount())
			AppendPtr(P, &spacing);
		x = &grouped;
	}
	else
	{
		P = grouped;
		if (IsSpaceBetweenCurrencySymbolAndAmount())
			AppendPtr(P, &spacing);
		if (sym)
			Q = *sym;
		else
			GetCurrencySymbol(Q);
		x = &Q;
	}
	AppendPtr(P, x);
	if (neg)
	{
		switch (country)
		{
		case 8:
		case 12:
			if (sym)
				R = *sym;
			else
				GetCurrencySymbol(R);
			AppendPtr(R, &spacing);
			R.append(minus);
			R.append(P);
			break;
		case 10:
			if (sym)
				R = *sym;
			else
				GetCurrencySymbol(R);
			R.append(minus);
			R.append(P);
			break;
		default:
			R = cRZString(minus + P);
			break;
		}
	}
	else
		R = P;
	out.FromChar(R.ToChar());
	return true;
}
#pragma code_seg()
