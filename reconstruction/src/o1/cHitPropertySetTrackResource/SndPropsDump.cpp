// flags: o1
// A text dump of a property store (names inferred): writes the line
// "TKDT,2,<27 values>ETKD" (each value is "0x%08lx," or "%ld," of the
// store's uint32 value under a fixed key, or "," when the key is missing)
// to an output stream. Defined in a secondary interface of the store
// (vtable 0x00AD285C, slot 8 is the value lookup).
#include <string.h>
#include <string>
#include <new>
#include "gzcom.h"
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
	cRZString &Strcat(const char *s);   // 0x0090EA42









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
// ---- typed values (copy of SndValue.cpp's template, with a value constructor) ----
class cSndValue
{
public:
	virtual ~cSndValue() {}
	virtual bool CopyFrom(const cSndValue *other) = 0;
	virtual bool Assign(const cSndValue &other) = 0;
	virtual cSndValue *CloneInto(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize() const = 0;
	virtual uint32_t GetDataSize() const = 0;
	virtual int Compare(const cSndValue &other) const = 0;
	virtual int Compare2(const cSndValue &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue : public cSndValue
{
public:
	tSndValue(T v) : value(v) {}
	virtual bool CopyFrom(const cSndValue *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue *CloneInto(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue(*this);
		return (cSndValue *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize() const { return sizeof(*this); }
	virtual uint32_t GetDataSize() const { return GetSize() - 4; }
	virtual int Compare(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	T value;
};


class cSndPropsF113
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual bool GetValue(uint32_t *key, cSndValue *value) = 0;   // +0x20
	bool Dump(void *out, uint32_t a, uint32_t b);
};
class cIWriteF113
{
public:
	virtual void w0() = 0; virtual void w1() = 0; virtual void w2() = 0; virtual void w3() = 0;
	virtual void w4() = 0; virtual void w5() = 0; virtual void w6() = 0; virtual void w7() = 0;
	virtual void w8() = 0; virtual void w9() = 0; virtual void w10() = 0; virtual void w11() = 0;
	virtual void w12() = 0; virtual void w13() = 0; virtual void w14() = 0; virtual void w15() = 0;
	virtual void w16() = 0;
	virtual bool Write(const char *buf, uint32_t len) = 0;   // +0x44
};

#define FMT_A "0x%08lx,"
#define FMT_B "%ld,"
#define ENTRY(K, FMT) key = K; if (GetValue(&key, &v)) { tmp.Sprintf(FMT, v.value); line.Strcat(tmp.ToChar()); } else line.Strcat(sep.ToChar())

#pragma code_seg(".text$00940E5C")
bool cSndPropsF113::Dump(void *out, uint32_t a, uint32_t b)
{
	cRZString tmp;
	cRZString line("TKDT,2,");
	static cRZString etkd("ETKD");
	static cRZString sep(",");
	cRZString empty("");
	line.Strcat(sep.ToChar());
	uint32_t key;
	tSndValue<uint32_t, 0xEB61E4F7> v(0);
	ENTRY(0xffaec905, FMT_A);
	ENTRY(0xff5f15e1, FMT_A);
	ENTRY(0xff4dcd0d, FMT_B);
	ENTRY(0xff050a94, FMT_B);
	ENTRY(0xffb0333d, FMT_B);
	ENTRY(0xff706616, FMT_B);
	ENTRY(0xffcc156f, FMT_B);
	ENTRY(0xffcc3b29, FMT_B);
	ENTRY(0xff891eaa, FMT_A);
	ENTRY(0xffae9ddb, FMT_B);
	ENTRY(0xfff7b8df, FMT_B);
	ENTRY(0xff90aac8, FMT_B);
	ENTRY(0xff3c2160, FMT_A);
	ENTRY(0xffd7ee4d, FMT_A);
	ENTRY(0xff59fdd8, FMT_A);
	ENTRY(0xff2d7cd1, FMT_A);
	ENTRY(0xff0246fe, FMT_B);
	ENTRY(0xffff4e79, FMT_B);
	ENTRY(0xff595ffd, FMT_B);
	ENTRY(0xff8dcfd8, FMT_B);
	ENTRY(0xff69510b, FMT_B);
	ENTRY(0xff099db2, FMT_B);
	ENTRY(0xff53dbf3, FMT_B);
	ENTRY(0xff3ec880, FMT_B);
	ENTRY(0xff47f685, FMT_B);
	ENTRY(0xffcaa344, FMT_B);
	ENTRY(0xff303b1b, FMT_B);
	line.Strcat(etkd.ToChar());
	((cIWriteF113 *)out)->Write(line.ToChar(), line.Strlen());
	return true;
}
#pragma code_seg()
