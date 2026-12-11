// flags: o1
// cGZPropertyFile_00980F87 (inferred name; vtable 0x00AD9A88): a property collection kept as
// a tree (id -> cGZPropertyArray_00980F87*) and loaded from / saved to a DB serial record, in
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

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

struct cGZPropertyHeader_00980F87
{
	uint32_t id;
	uint16_t type;
	uint16_t count;
};

class cGZPropertyArray_00980F87;

// (inferred) the value stream: slot 1 reads a header, slot 14 writes a header with
// its name
class cIGZPropertyIO_00980F87
{
public:
	virtual bool Slot0_00980F87() = 0;
	virtual bool ReadHeader_00980F87(cGZPropertyHeader_00980F87 *value) = 0;
	virtual bool ReadKey_00980F87(cGZPersistResourceKey *value) = 0;
	virtual bool ReadString_00980F87(cRZString *value) = 0;
	virtual bool ReadFloat64_00980F87(double *value) = 0;
	virtual bool ReadFloat32_00980F87(float *value) = 0;
	virtual bool ReadSint64_00980F87(int64_t *value) = 0;
	virtual bool ReadUint64_00980F87(uint64_t *value) = 0;
	virtual bool ReadSint32_00980F87(int32_t *value) = 0;
	virtual bool ReadUint32_00980F87(uint32_t *value) = 0;
	virtual bool ReadSint16_00980F87(int16_t *value) = 0;
	virtual bool ReadUint16_00980F87(uint16_t *value) = 0;
	virtual bool ReadSint8_00980F87(int8_t *value) = 0;
	virtual bool ReadUint8_00980F87(uint8_t *value) = 0;
	virtual bool WriteHeader_00980F87(cRZString *name, cGZPropertyHeader_00980F87 *value) = 0;
	virtual bool WriteKey_00980F87(cGZPersistResourceKey *value) = 0;
	virtual bool WriteString_00980F87(cRZString *value) = 0;
	virtual bool WriteFloat64_00980F87(double *value) = 0;
	virtual bool WriteFloat32_00980F87(float *value) = 0;
	virtual bool WriteSint64_00980F87(int64_t *value) = 0;
	virtual bool WriteUint64_00980F87(uint64_t *value) = 0;
	virtual bool WriteSint32_00980F87(int32_t *value) = 0;
	virtual bool WriteUint32_00980F87(uint32_t *value) = 0;
	virtual bool WriteSint16_00980F87(int16_t *value) = 0;
	virtual bool WriteUint16_00980F87(uint16_t *value) = 0;
	virtual bool WriteSint8_00980F87(int8_t *value) = 0;
	virtual bool WriteUint8_00980F87(uint8_t *value) = 0;
};

class cGZPropertyArray_00980F87 : public cGZPropertyHeader_00980F87
{
public:
	cGZPropertyArray_00980F87(cGZPropertyHeader_00980F87 const &header);   // 0x0097F991
	virtual ~cGZPropertyArray_00980F87() {}

	virtual bool Read(cIGZPropertyIO_00980F87 *io) = 0;
	virtual bool Write(cIGZPropertyIO_00980F87 *io) = 0;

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

class __declspec(novtable) cGZPropertyArrayD_00980F87 : public cGZPropertyArray_00980F87
{
public:
	cGZPropertyArrayD_00980F87(cGZPropertyHeader_00980F87 const &h) : cGZPropertyArray_00980F87(h) {}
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

class cGZPropertyArrayUint32_00980F87 : public cGZPropertyArrayD_00980F87
{
public:
	cGZPropertyArrayUint32_00980F87(cGZPropertyHeader_00980F87 const &header);   // 0x0097FB89
	virtual ~cGZPropertyArrayUint32_00980F87();                         // 0x0097FBE9
	virtual bool Read(cIGZPropertyIO_00980F87 *io);
	virtual bool Write(cIGZPropertyIO_00980F87 *io);                    // 0x0097F0CD
	virtual bool Get(uint32_t &value, uint32_t index);
	virtual bool Set(uint32_t const &value, uint32_t index);
};

// (the record the collection reads from / writes to: cIGZUnknown, slot 0x25 sets
// the format)
class cIGZPropertyRecord_00980F87 : public cIGZUnknown
{
};

extern uint32_t g_formatText_00980F87;     // 0x00B17A74
extern uint32_t g_formatBinary_00980F87;   // 0x00B17A78
extern cGZPropertyHeader_00980F87 g_endHeader_00980F87;   // 0x00AD9964 {1, type 3, count 1}
extern char g_endName_00980F87[];          // 0x00AD9FE4

// the IO objects (16 bytes; constructors out of line)
struct cIoBuf_00980F87
{
	void *vptr;
	char pad[12];
	cIoBuf_00980F87 *InitText_00980F87(cIGZPropertyRecord_00980F87 *record);     // 0x0097EE84 (cGZPropertyTextIO)
	cIoBuf_00980F87 *InitRecord_00980F87(cIGZPropertyRecord_00980F87 *record);   // 0x0097EB78 (cGZPropertyRecordIO)
};

bool __stdcall SetRecordFormat_00980F87(cIGZPropertyRecord_00980F87 *record, uint32_t format);   // 0x0097F093

struct cGZPropertyNode_00980F87
{
	int color;
	cGZPropertyNode_00980F87 *parent, *left, *right;
	uint32_t key;
	cGZPropertyArray_00980F87 *value;
	static cGZPropertyNode_00980F87 *Increment(cGZPropertyNode_00980F87 *node);   // 0x0040D4C0
};

struct cGZPropertyIter_00980F87
{
	cGZPropertyNode_00980F87 *node;
	cGZPropertyIter_00980F87(cGZPropertyIter_00980F87 const &o) : node(o.node) {}
	cGZPropertyIter_00980F87(cGZPropertyNode_00980F87 *n) : node(n) {}
};

struct cGZPropertyTree_00980F87
{
	cGZPropertyNode_00980F87 *header;
	uint32_t count;
	cGZPropertyIter_00980F87 begin() { return cGZPropertyIter_00980F87(header->left); }
	cGZPropertyIter_00980F87 end() { return cGZPropertyIter_00980F87(header); }
	~cGZPropertyTree_00980F87();                                       // 0x0097F179
	void erase(cGZPropertyIter_00980F87 first, cGZPropertyIter_00980F87 last);   // 0x0097F3F6
};

class cGZPropertyFile_00980F87
{
public:
	cGZPropertyFile_00980F87();   // 0x0097F410

	bool Find(cGZPropertyHeader_00980F87 const *h, cGZPropertyArray_00980F87 **out);     // 0x0097F1D4
	bool Create(cGZPropertyHeader_00980F87 const *h, cGZPropertyArray_00980F87 **out);   // 0x009805F8
	uint32_t GetFormat_00980F87(cIGZPropertyRecord_00980F87 *record);                    // 0x0097F074
	bool ReadAll_00980F87(cIGZPropertyIO_00980F87 *io);                                  // 0x00980AC9
	bool WriteAll_00980F87(cIGZPropertyIO_00980F87 *io);                                 // 0x00980E3C
	void Close();                                                      // 0x00980F87

	virtual bool Vf0_00980F87();
	virtual bool Vf1_00980F87();
	virtual bool Vf2_00980F87();
	virtual bool Open(cIGZPropertyRecord_00980F87 *record);                     // 0x009810CD
	virtual bool OpenAs_00980F87(cIGZPropertyRecord_00980F87 *record, uint32_t format);  // 0x00981052
	virtual bool Vf5_00980F87();
	virtual bool Vf6_00980F87();
	virtual bool Vf7_00980F87();
	virtual bool Vf8_00980F87();
	virtual bool Vf9_00980F87();
	virtual bool Vf10_00980F87();
	virtual bool SetName_00980F87(cGZPropertyHeader_00980F87 const *h, cIGZString const *name);   // 0x00980F3A
	virtual bool GetU8_00980F87(cGZPropertyHeader_00980F87 const *h, uint8_t *v, uint32_t i);
	virtual bool GetS8_00980F87(cGZPropertyHeader_00980F87 const *h, int8_t *v, uint32_t i);
	virtual bool GetU16_00980F87(cGZPropertyHeader_00980F87 const *h, uint16_t *v, uint32_t i);
	virtual bool GetS16_00980F87(cGZPropertyHeader_00980F87 const *h, int16_t *v, uint32_t i);
	virtual bool GetU32_00980F87(cGZPropertyHeader_00980F87 const *h, uint32_t *v, uint32_t i);
	virtual bool GetS32_00980F87(cGZPropertyHeader_00980F87 const *h, int32_t *v, uint32_t i);
	virtual bool GetU64_00980F87(cGZPropertyHeader_00980F87 const *h, uint64_t *v, uint32_t i);
	virtual bool GetS64_00980F87(cGZPropertyHeader_00980F87 const *h, int64_t *v, uint32_t i);
	virtual bool GetF32_00980F87(cGZPropertyHeader_00980F87 const *h, float *v, uint32_t i);
	virtual bool GetF64_00980F87(cGZPropertyHeader_00980F87 const *h, double *v, uint32_t i);
	virtual bool GetStr_00980F87(cGZPropertyHeader_00980F87 const *h, cIGZString *v, uint32_t i);
	virtual bool GetKey_00980F87(cGZPropertyHeader_00980F87 const *h, cGZPersistResourceKey *v, uint32_t i);
	virtual bool SetU8_00980F87(cGZPropertyHeader_00980F87 const *h, uint8_t const *v, uint32_t i);
	virtual bool SetS8_00980F87(cGZPropertyHeader_00980F87 const *h, int8_t const *v, uint32_t i);
	virtual bool SetU16_00980F87(cGZPropertyHeader_00980F87 const *h, uint16_t const *v, uint32_t i);
	virtual bool SetS16_00980F87(cGZPropertyHeader_00980F87 const *h, int16_t const *v, uint32_t i);
	virtual bool SetU32_00980F87(cGZPropertyHeader_00980F87 const *h, uint32_t const *v, uint32_t i);
	virtual bool SetS32_00980F87(cGZPropertyHeader_00980F87 const *h, int32_t const *v, uint32_t i);
	virtual bool SetU64_00980F87(cGZPropertyHeader_00980F87 const *h, uint64_t const *v, uint32_t i);
	virtual bool SetS64_00980F87(cGZPropertyHeader_00980F87 const *h, int64_t const *v, uint32_t i);
	virtual bool SetF32_00980F87(cGZPropertyHeader_00980F87 const *h, float const *v, uint32_t i);
	virtual bool SetF64_00980F87(cGZPropertyHeader_00980F87 const *h, double const *v, uint32_t i);
	virtual bool SetStr_00980F87(cGZPropertyHeader_00980F87 const *h, cIGZString const *v, uint32_t i);
	virtual bool SetKey_00980F87(cGZPropertyHeader_00980F87 const *h, cGZPersistResourceKey const *v, uint32_t i);

	virtual ~cGZPropertyFile_00980F87();   // (last slot)

	uint32_t field4;                 // +4
	cIGZPropertyRecord_00980F87 *record;      // +8
	uint32_t format;                 // +0xC
	bool ok;                         // +0x10
	bool text;                       // +0x11
	bool dirty;                      // +0x12
	cGZPropertyTree_00980F87 tree;            // +0x14
};

#define SETFN_UNUSED(NAME, T) \
bool cGZPropertyFile_00980F87::NAME(cGZPropertyHeader_00980F87 const *h, T const *v, uint32_t i) \
{ \
	cGZPropertyArray_00980F87 *a = 0; \
	if (Find(h, &a) || Create(h, &a)) \
		return a->Set(*v, i); \
	return false; \
}



struct cTextIoV_00980F87
{
	void *vptr;
	char pad[12];
	cTextIoV_00980F87(cIGZPropertyRecord_00980F87 *record);     // 0x0097EE84
};
struct cRecIoV_00980F87
{
	void *vptr;
	char pad[12];
	cRecIoV_00980F87(cIGZPropertyRecord_00980F87 *record);   // 0x0097EB78
};
#pragma code_seg(".text$00980F87")
void cGZPropertyFile_00980F87::Close()
{
	if (record)
	{
		if (dirty)
		{
			if (text)
			{
				bool good = SetRecordFormat_00980F87(record, g_formatText_00980F87);
				cTextIoV_00980F87 io(record);
				if (good)
					WriteAll_00980F87((cIGZPropertyIO_00980F87 *)&io);
			}
			else
			{
				bool good = SetRecordFormat_00980F87(record, g_formatBinary_00980F87);
				cRecIoV_00980F87 io(record);
				if (good)
					WriteAll_00980F87((cIGZPropertyIO_00980F87 *)&io);
			}
		}
		record->Release();
		record = 0;
	}
	cGZPropertyNode_00980F87 *node = tree.header->left;
	if (node != tree.header)
	{
		do
		{
			if (node->value)
				delete node->value;
			node = cGZPropertyNode_00980F87::Increment(node);
		} while (node != tree.header);
	}
	tree.erase(tree.begin(), tree.end());
	ok = false;
}


#pragma code_seg()
// submitted: e1-b; model claude-fable-5-2
