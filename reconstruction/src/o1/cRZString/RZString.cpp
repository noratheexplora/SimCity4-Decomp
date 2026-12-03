// flags: o1
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include "cRZString.h"

#pragma code_seg(".text$0090E1D1")
bool cRZString::QueryInterface(uint32_t riid, void **ppvObj)
{
	switch (riid)
	{
	case 1:
	case 0x089B7DC8:  // GZIID_cIGZString
		*ppvObj = static_cast<cIGZString *>(this);
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0090E1F3")
uint32_t cRZString::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$0090E20A")
void cRZString::Copy(const cIGZString &src)
{
	FromChar(src.Data(), src.Strlen());
}

#pragma code_seg(".text$0090E230")
cIGZString &cRZString::operator=(const cIGZString &other)
{
	Copy(other);
	return *this;
}

#pragma code_seg(".text$0090E242")
bool cRZString::IsEqual(const cIGZString &other, bool caseSensitive) const
{
	return IsEqual(&other, caseSensitive);
}

#pragma code_seg(".text$0090E4B6")
uint32_t cRZString::Strlen() const
{
	return size();
}

#pragma code_seg(".text$0090E4D8")
cIGZString &cRZString::Erase(uint32_t position, uint32_t length)
{
	erase(position, length);
	return *this;
}

#pragma code_seg(".text$0090F042")
void cRZString::Resize(uint32_t newLength)
{
	resize(newLength);
}

#pragma code_seg(".text$0090F053")
cIGZString &cRZString::Append(const char *src, uint32_t srcLen)
{
	append(src, srcLen);
	return *this;
}

#pragma code_seg(".text$0090F06C")
cIGZString &cRZString::Append(const cIGZString &src)
{
	append(src.ToChar(), src.Strlen());
	return *this;
}

#pragma code_seg(".text$0090F093")
cIGZString &cRZString::Insert(uint32_t position, const char *src, uint32_t srcLen)
{
	insert(position, src, srcLen);
	return *this;
}

#pragma code_seg(".text$0090F0B0")
cIGZString &cRZString::Insert(uint32_t position, const cIGZString &src)
{
	insert(position, src.ToChar(), src.Strlen());
	return *this;
}

#pragma code_seg(".text$0090F50F")
void cRZString::FromChar(const char *otherStr)
{
	if (otherStr)
		assign(otherStr, strlen(otherStr));
	else
		clear();
}

#pragma code_seg(".text$0090F546")
void cRZString::FromChar(const char *otherStr, uint32_t length)
{
	if (otherStr)
		assign(otherStr, length);
	else
		clear();
}

#pragma code_seg(".text$0090FC13")
cIGZString &cRZString::Replace(uint32_t position, const char *src, uint32_t srcLen)
{
	replace(position, srcLen, src);
	return *this;
}

#pragma code_seg(".text$0090FC30")
cIGZString &cRZString::Replace(uint32_t position, const cIGZString &src)
{
	replace(position, src.Strlen(), src.ToChar());
	return *this;
}

#pragma code_seg(".text$0094D34F")
uint32_t cRZString::AddRef()
{
	return ++refCount;
}

// Data() is the same function (folded by /OPT:ICF)
#pragma code_seg(".text$009D7E63")
const char *cRZString::ToChar() const
{
	return c_str();
}

#pragma code_seg(".text$0090EC57")
bool cRZString::IsEqual(const cIGZString *other, bool caseSensitive) const
{
	if (size() != other->Strlen())
		return false;
	if (caseSensitive)
		return strncmp(data(), other->Data(), size()) == 0;
	cRZString a(*this, 0, (uint32_t)-1);
	cRZString b(other->Data(), size());
	a.MakeLower();
	b.MakeLower();
	if (a.size() != b.size())
		return false;
	return memcmp(a.data(), b.data(), a.size()) == 0;
}

#pragma code_seg(".text$0090ED5D")
bool cRZString::IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const
{
	if (otherLen == (uint32_t)-1)
		otherLen = strlen(other);
	if (size() != otherLen)
		return false;
	else if (caseSensitive)
		return strncmp(data(), other, size()) == 0;
	else
	{
		cRZString a(*this, 0, (uint32_t)-1);
		cRZString b(other, otherLen);
		a.MakeLower();
		b.MakeLower();
		if (a.size() != b.size())
			return false;
		return memcmp(a.data(), b.data(), a.size()) == 0;
	}
}

#pragma code_seg(".text$0090EE61")
int cRZString::CompareTo(const cIGZString &other, bool caseSensitive) const
{
	int result;
	uint32_t length = (std::min)(size(), other.Strlen());
	if (caseSensitive)
		result = strncmp(data(), other.Data(), length);
	else
	{
		cRZString a(*this, 0, (uint32_t)-1);
		cRZString b(other.Data(), other.Strlen());
		a.MakeLower();
		b.MakeLower();
		result = memcmp(a.data(), b.data(), (std::min)(a.size(), b.size()));
	}
	if (result == 0)
		result = size() - other.Strlen();
	return result;
}

#pragma code_seg(".text$0090F0DB")
uint32_t cRZString::Find(const char *needle, uint32_t position, bool caseSensitive) const
{
	if (caseSensitive)
		return find(needle, position);
	cRZString a(*this, 0, (uint32_t)-1);
	cRZString b(needle, strlen(needle));
	a.MakeLower();
	b.MakeLower();
	return a.find(b.c_str(), position);
}

#pragma code_seg(".text$0090F16C")
uint32_t cRZString::Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const
{
	if (caseSensitive)
		return find(needle.ToChar(), position);
	cRZString a(*this, 0, (uint32_t)-1);
	cRZString b(needle);
	a.MakeLower();
	b.MakeLower();
	return a.find(b.c_str(), position);
}

#pragma code_seg(".text$0090EF5B")
int cRZString::CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const
{
	int result;
	if (otherLen == (uint32_t)-1)
		otherLen = strlen(other);
	uint32_t length = (std::min)(size(), otherLen);
	if (caseSensitive)
		result = strncmp(data(), other, length);
	else
	{
		cRZString a(*this, 0, (uint32_t)-1);
		cRZString b(other, otherLen);
		a.MakeLower();
		b.MakeLower();
		result = memcmp(a.data(), b.data(), (std::min)(a.size(), b.size()));
	}
	if (result == 0)
		result = size() - otherLen;
	return result;
}

#pragma code_seg(".text$0090F1FB")
uint32_t cRZString::RFind(const char *needle, uint32_t position, bool caseSensitive) const
{
	if (caseSensitive)
		return rfind(needle, position);
	cRZString a(*this, 0, (uint32_t)-1);
	cRZString b(needle, strlen(needle));
	a.MakeLower();
	b.MakeLower();
	return a.rfind(b.c_str(), position);
}

#pragma code_seg(".text$0090F28C")
uint32_t cRZString::RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const
{
	if (caseSensitive)
		return rfind(needle.ToChar(), position);
	cRZString a(*this, 0, (uint32_t)-1);
	cRZString b(needle);
	a.MakeLower();
	b.MakeLower();
	return a.rfind(b.c_str(), position);
}

// inline functions instantiated after this point go to the default section
#pragma code_seg()
