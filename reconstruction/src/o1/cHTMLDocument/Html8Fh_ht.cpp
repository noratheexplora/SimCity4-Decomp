// flags: o1
// cHW-area helpers: a cRZString-derived entry with an XH member at +0x14 and
// three owned cRZString copies at +0x28/+0x2C/+0x30 (names inferred).
#include <string>
#include <vector>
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

// Hash table of cRZString-keyed nodes (names inferred): bucket array at +4..+8, the
// key of a node at +4 (the next link at +0). 0x8FE87E hashes a key (sum of signed bytes).
struct H7Node
{
	H7Node *next;
	cRZString key;
};

class H7Ht
{
public:
	void *f00;
	unsigned BktNum(const cRZString &k);     // 0x008FEA32
	unsigned Hash(const cRZString &k);       // 0x008FE87E
	H7Node **bktBeg;                          // +4
	H7Node **bktEnd;                          // +8
};

class H7It
{
public:
	H7Node *node;                             // +0
	H7Ht *ht;                                 // +4
	H7It &Incr();                             // 0x008FF7E7
	H7Node *FindNext();                       // 0x008FF123
};

#pragma code_seg(".text$008FEA32")
unsigned H7Ht::BktNum(const cRZString &k)
{
	return Hash(k) % (unsigned)(bktEnd - bktBeg);
}

#pragma code_seg(".text$008FF7E7")
H7It &H7It::Incr()
{
	if (!node->next)
		node = FindNext();
	else
		node = node->next;
	return *this;
}
#pragma code_seg()
