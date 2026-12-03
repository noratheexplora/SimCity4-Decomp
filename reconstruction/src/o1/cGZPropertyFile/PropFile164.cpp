// flags: o1
// cGZPropertyFile (inferred name; vtable 0x00AD9A88): a property collection kept as
// a tree (id -> cGZPropertyArray*) and loaded from / saved to a DB serial record, in
// the binary (cGZPropertyRecordIO) or text (cGZPropertyTextIO) format.
// Fields: +8 record, +0xC format id, +0x10 loaded ok, +0x11 text format, +0x12 dirty,
// +0x14 tree.
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString *Assign(const cRZString &src);   // 0x00424380 (the game-code copy of operator=)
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

struct cStrCopyB { void *vt; std::string s; uint32_t rc; cStrCopyB(const cIGZString &src); ~cStrCopyB() {} };   // 0x0040AE00

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct cGZPropertyHeader
{
	uint32_t id;
	uint16_t type;
	uint16_t count;
};

class cGZPropertyArray;

// (inferred) the value stream: slot 1 reads a header, slot 14 writes a header with
// its name
class cIGZPropertyIO
{
public:
	virtual bool Slot0() = 0;
	virtual bool ReadHeader(cGZPropertyHeader *value) = 0;
	virtual bool ReadKey(cGZPersistResourceKey *value) = 0;
	virtual bool ReadString(cRZString *value) = 0;
	virtual bool ReadFloat64(double *value) = 0;
	virtual bool ReadFloat32(float *value) = 0;
	virtual bool ReadSint64(int64_t *value) = 0;
	virtual bool ReadUint64(uint64_t *value) = 0;
	virtual bool ReadSint32(int32_t *value) = 0;
	virtual bool ReadUint32(uint32_t *value) = 0;
	virtual bool ReadSint16(int16_t *value) = 0;
	virtual bool ReadUint16(uint16_t *value) = 0;
	virtual bool ReadSint8(int8_t *value) = 0;
	virtual bool ReadUint8(uint8_t *value) = 0;
	virtual bool WriteHeader(cRZString *name, cGZPropertyHeader *value) = 0;
	virtual bool WriteKey(cGZPersistResourceKey *value) = 0;
	virtual bool WriteString(cRZString *value) = 0;
	virtual bool WriteFloat64(double *value) = 0;
	virtual bool WriteFloat32(float *value) = 0;
	virtual bool WriteSint64(int64_t *value) = 0;
	virtual bool WriteUint64(uint64_t *value) = 0;
	virtual bool WriteSint32(int32_t *value) = 0;
	virtual bool WriteUint32(uint32_t *value) = 0;
	virtual bool WriteSint16(int16_t *value) = 0;
	virtual bool WriteUint16(uint16_t *value) = 0;
	virtual bool WriteSint8(int8_t *value) = 0;
	virtual bool WriteUint8(uint8_t *value) = 0;
};

class cGZPropertyArray : public cGZPropertyHeader
{
public:
	cGZPropertyArray(cGZPropertyHeader const &header);   // 0x0097F991
	virtual ~cGZPropertyArray() {}

	virtual bool Read(cIGZPropertyIO *io) = 0;
	virtual bool Write(cIGZPropertyIO *io) = 0;

	virtual bool Get(uint8_t &value, uint32_t index) = 0;
	virtual bool Get(uint16_t &value, uint32_t index) = 0;
	virtual bool Get(uint32_t &value, uint32_t index) = 0;
	virtual bool Get(int32_t &value, uint32_t index) = 0;
	virtual bool Get(int64_t &value, uint32_t index) = 0;
	virtual bool Get(float &value, uint32_t index) = 0;
	virtual bool Get(double &value, uint32_t index) = 0;
	virtual bool Get(cIGZString &value, uint32_t index) = 0;
	virtual bool Get(cGZPersistResourceKey &value, uint32_t index) = 0;

	virtual bool Set(uint8_t const &value, uint32_t index) = 0;
	virtual bool Set(uint16_t const &value, uint32_t index) = 0;
	virtual bool Set(uint32_t const &value, uint32_t index) = 0;
	virtual bool Set(int32_t const &value, uint32_t index) = 0;
	virtual bool Set(int64_t const &value, uint32_t index) = 0;
	virtual bool Set(float const &value, uint32_t index) = 0;
	virtual bool Set(double const &value, uint32_t index) = 0;
	virtual bool Set(cIGZString const &value, uint32_t index) = 0;
	virtual bool Set(cGZPersistResourceKey const &value, uint32_t index) = 0;

	cRZString name;             // +0x0C
	void *data;                 // +0x20
};

class __declspec(novtable) cGZPropertyArrayD : public cGZPropertyArray
{
public:
	cGZPropertyArrayD(cGZPropertyHeader const &h) : cGZPropertyArray(h) {}
	virtual bool Get(uint8_t &value, uint32_t index);   // 0x0093877E
	virtual bool Get(uint16_t &value, uint32_t index);
	virtual bool Get(uint32_t &value, uint32_t index);
	virtual bool Get(int32_t &value, uint32_t index);
	virtual bool Get(int64_t &value, uint32_t index);
	virtual bool Get(float &value, uint32_t index);
	virtual bool Get(double &value, uint32_t index);
	virtual bool Get(cIGZString &value, uint32_t index);
	virtual bool Get(cGZPersistResourceKey &value, uint32_t index);

	virtual bool Set(uint8_t const &value, uint32_t index);
	virtual bool Set(uint16_t const &value, uint32_t index);
	virtual bool Set(uint32_t const &value, uint32_t index);
	virtual bool Set(int32_t const &value, uint32_t index);
	virtual bool Set(int64_t const &value, uint32_t index);
	virtual bool Set(float const &value, uint32_t index);
	virtual bool Set(double const &value, uint32_t index);
	virtual bool Set(cIGZString const &value, uint32_t index);
	virtual bool Set(cGZPersistResourceKey const &value, uint32_t index);
};

class cGZPropertyArrayUint32 : public cGZPropertyArrayD
{
public:
	cGZPropertyArrayUint32(cGZPropertyHeader const &header);   // 0x0097FB89
	virtual ~cGZPropertyArrayUint32();                         // 0x0097FBE9
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);                    // 0x0097F0CD
	virtual bool Get(uint32_t &value, uint32_t index);
	virtual bool Set(uint32_t const &value, uint32_t index);
};

// (the record the collection reads from / writes to: cIGZUnknown, slot 0x25 sets
// the format)
class cIGZPropertyRecord : public cIGZUnknown
{
};

extern uint32_t g_formatText;     // 0x00B17A74
extern uint32_t g_formatBinary;   // 0x00B17A78
extern cGZPropertyHeader g_endHeader;   // 0x00AD9964 {1, type 3, count 1}
extern char g_endName[];          // 0x00AD9FE4

// the IO objects (16 bytes; constructors out of line)
struct cIoBuf
{
	void *vptr;
	char pad[12];
	cIoBuf *InitText(cIGZPropertyRecord *record);     // 0x0097EE84 (cGZPropertyTextIO)
	cIoBuf *InitRecord(cIGZPropertyRecord *record);   // 0x0097EB78 (cGZPropertyRecordIO)
};

bool __stdcall SetRecordFormat(cIGZPropertyRecord *record, uint32_t format);   // 0x0097F093

struct cGZPropertyNode
{
	int color;
	cGZPropertyNode *parent, *left, *right;
	uint32_t key;
	cGZPropertyArray *value;
	static cGZPropertyNode *Increment(cGZPropertyNode *node);   // 0x0040D4C0
};

struct cGZPropertyIter
{
	cGZPropertyNode *node;
	cGZPropertyIter(cGZPropertyIter const &o) : node(o.node) {}
	cGZPropertyIter(cGZPropertyNode *n) : node(n) {}
};

struct cGZPropertyTree
{
	cGZPropertyNode *header;
	uint32_t count;
	cGZPropertyIter begin() { return cGZPropertyIter(header->left); }
	cGZPropertyIter end() { return cGZPropertyIter(header); }
	~cGZPropertyTree();                                       // 0x0097F179
	cGZPropertyNode *lower(const uint32_t *key);              // 0x0098129C
	void erase_one(cGZPropertyIter it);                       // 0x00927CF8
	struct sIns { cGZPropertyNode *node; bool inserted; };
	struct sPair { uint32_t key; cGZPropertyArray *value; };
	sIns insert_unique(const sPair &v);                       // 0x0094950A
	void erase(cGZPropertyIter first, cGZPropertyIter last);   // 0x0097F3F6
};

bool HeaderEq(const cGZPropertyHeader *a, const cGZPropertyHeader *b);   // 0x0097EF5B

#define ARRCLS(N) class cGZPropArr##N : public cGZPropertyArrayD { public: 	cGZPropArr##N(cGZPropertyHeader const &h); 	virtual ~cGZPropArr##N(); 	virtual bool Read(cIGZPropertyIO *io); 	virtual bool Write(cIGZPropertyIO *io); };
ARRCLS(1) ARRCLS(2) ARRCLS(3) ARRCLS(4) ARRCLS(5) ARRCLS(6) ARRCLS(7) ARRCLS(8) ARRCLS(9) ARRCLS(10) ARRCLS(11) ARRCLS(12)

class cGZPropertyFile
{
public:
	cGZPropertyFile();   // 0x0097F410

	bool Find(cGZPropertyHeader const *h, cGZPropertyArray **out);     // 0x0097F1D4
	bool Create(cGZPropertyHeader const *h, cGZPropertyArray **out);   // 0x009805F8
	uint32_t GetFormat(cIGZPropertyRecord *record);                    // 0x0097F074
	bool ReadAll(cIGZPropertyIO *io);                                  // 0x00980AC9
	bool WriteAll(cIGZPropertyIO *io);                                 // 0x00980E3C
	void Close();                                                      // 0x00980F87

	virtual bool Vf0();
	virtual bool Vf1();
	virtual bool Vf2();
	virtual bool Open(cIGZPropertyRecord *record);                     // 0x009810CD
	virtual bool OpenAs(cIGZPropertyRecord *record, uint32_t format);  // 0x00981052
	virtual bool Vf5();
	virtual bool Vf6();
	virtual bool Vf7();
	virtual bool Vf8();
	virtual bool Vf9();
	virtual bool Vf10();
	virtual bool SetName(cGZPropertyHeader const *h, cIGZString const *name);   // 0x00980F3A
	virtual bool GetU8(cGZPropertyHeader const *h, uint8_t *v, uint32_t i);
	virtual bool GetS8(cGZPropertyHeader const *h, int8_t *v, uint32_t i);
	virtual bool GetU16(cGZPropertyHeader const *h, uint16_t *v, uint32_t i);
	virtual bool GetS16(cGZPropertyHeader const *h, int16_t *v, uint32_t i);
	virtual bool GetU32(cGZPropertyHeader const *h, uint32_t *v, uint32_t i);
	virtual bool GetS32(cGZPropertyHeader const *h, int32_t *v, uint32_t i);
	virtual bool GetU64(cGZPropertyHeader const *h, uint64_t *v, uint32_t i);
	virtual bool GetS64(cGZPropertyHeader const *h, int64_t *v, uint32_t i);
	virtual bool GetF32(cGZPropertyHeader const *h, float *v, uint32_t i);
	virtual bool GetF64(cGZPropertyHeader const *h, double *v, uint32_t i);
	virtual bool GetStr(cGZPropertyHeader const *h, cIGZString *v, uint32_t i);
	virtual bool GetKey(cGZPropertyHeader const *h, cGZPersistResourceKey *v, uint32_t i);
	virtual bool SetU8(cGZPropertyHeader const *h, uint8_t const *v, uint32_t i);
	virtual bool SetS8(cGZPropertyHeader const *h, int8_t const *v, uint32_t i);
	virtual bool SetU16(cGZPropertyHeader const *h, uint16_t const *v, uint32_t i);
	virtual bool SetS16(cGZPropertyHeader const *h, int16_t const *v, uint32_t i);
	virtual bool SetU32(cGZPropertyHeader const *h, uint32_t const *v, uint32_t i);
	virtual bool SetS32(cGZPropertyHeader const *h, int32_t const *v, uint32_t i);
	virtual bool SetU64(cGZPropertyHeader const *h, uint64_t const *v, uint32_t i);
	virtual bool SetS64(cGZPropertyHeader const *h, int64_t const *v, uint32_t i);
	virtual bool SetF32(cGZPropertyHeader const *h, float const *v, uint32_t i);
	virtual bool SetF64(cGZPropertyHeader const *h, double const *v, uint32_t i);
	virtual bool SetStr(cGZPropertyHeader const *h, cIGZString const *v, uint32_t i);
	virtual bool SetKey(cGZPropertyHeader const *h, cGZPersistResourceKey const *v, uint32_t i);

	virtual ~cGZPropertyFile();   // (last slot)

	uint32_t field4;                 // +4
	cIGZPropertyRecord *record;      // +8
	uint32_t format;                 // +0xC
	bool ok;                         // +0x10
	bool text;                       // +0x11
	bool dirty;                      // +0x12
	cGZPropertyTree tree;            // +0x14
};

#define SETFN(NAME, T) \
bool cGZPropertyFile::NAME(cGZPropertyHeader const *h, T const *v, uint32_t i) \
{ \
	cGZPropertyArray *a = 0; \
	if (Find(h, &a) || Create(h, &a)) \
		return a->Set(*v, i); \
	return false; \
}

#pragma code_seg(".text$009805F8")
bool cGZPropertyFile::Create(cGZPropertyHeader const *h, cGZPropertyArray **out)
{
	if (h->count == 0)
		return false;
	cGZPropertyTree *t = &tree;
	cGZPropertyNode *n = t->lower((const uint32_t *)h);
	if (n != t->header)
	{
		if (!HeaderEq(*out = n->value, h))
		{
			t->erase_one(cGZPropertyIter(n));
			n = t->header;
		}
	}
	if (n != t->header)
		return false;
	switch (h->type)
	{
	case 1: *out = new cGZPropArr1(*h); break;
	case 9: *out = new cGZPropArr9(*h); break;
	case 2: *out = new cGZPropArr2(*h); break;
	case 10: *out = new cGZPropArr10(*h); break;
	case 3: *out = new cGZPropArr3(*h); break;
	case 4: *out = new cGZPropArr4(*h); break;
	case 11: *out = new cGZPropArr11(*h); break;
	case 6: *out = new cGZPropArr6(*h); break;
	case 5: *out = new cGZPropArr5(*h); break;
	case 12: *out = new cGZPropArr12(*h); break;
	case 7: *out = new cGZPropArr7(*h); break;
	case 8: *out = new cGZPropArr8(*h); break;
	default: return false;
	}
	cGZPropertyTree::sPair p;
	p.key = h->id;
	p.value = *out;
	t->insert_unique(p);
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$00980F3A")
bool cGZPropertyFile::SetName(cGZPropertyHeader const *h, cIGZString const *name)
{
	cGZPropertyArray *a = 0;
	if (Find(h, &a))
	{
		cStrCopyB tmp(*name);
		a->name.Assign(*(cRZString *)&tmp);
		return true;
	}
	return false;
}
#pragma code_seg()
