// flags: o1
// cRZVariant (vtable 0x00ACECD0): the framework's cIGZVariant. The interface
// (and so the vtable order) is as in Scion, but the implementation is not:
// the value is a union at +4 with a 16-bit reference count and a 16-bit type
// (tagRZVariant::Type, 0x8000 = array) after it and the array element count
// at +0x10. The virtual SetVal methods forward to non-virtual setters.
// (The As... and const Ref... getters are identical code the linker shares
// with game classes; they and RefIGZUnknown are only declared here.)
#include <string.h>
#include "gzcom.h"
#include "cRZString.h"

typedef void *tVoidPtr;

#define DECL_VARIANT_TYPE(name, type) \
	virtual bool GetVal ## name (type &dest) const = 0; \
	virtual type GetVal ## name () const = 0; \
	virtual void SetVal ## name (type value) = 0
#define DECL_VARIANT_RETURN_AS(name, type) \
	virtual type &As ## name () = 0; \
	virtual type As ## name () const = 0
#define DECL_VARIANT_RETURN_AS_REF(name, type) \
	virtual type *Ref ## name () const = 0; \
	virtual void Ref ## name (const type *values, uint32_t count) = 0

struct tagRZVariant
{
	typedef enum
	{
		Void = 0, Bool = 1, Uint8 = 2, Sint8 = 3, Uint16 = 4, Sint16 = 5,
		Uint32 = 6, Sint32 = 7, Uint64 = 8, Sint64 = 9, Float32 = 10, Float64 = 11,
		Char = 12, RZUnicodeChar = 13, RZChar = 14, VoidPtr = 15, IGZUnknown = 16,
		Array = 0x8000,
	} Type;
};

class __declspec(novtable) cIGZVariant : public cIGZUnknown
{
public:
	virtual tagRZVariant::Type GetType() const = 0;
	virtual uint32_t GetCount() const = 0;
	virtual bool Erase() = 0;
	virtual bool CopyFrom(const cIGZVariant &src) = 0;
	virtual bool CreateCopy(cIGZVariant **dest) const = 0;
	virtual bool CanGetVal(tagRZVariant::Type valueType) const = 0;
	DECL_VARIANT_TYPE(Bool, bool);
	DECL_VARIANT_TYPE(Uint8, uint8_t);
	DECL_VARIANT_TYPE(Sint8, int8_t);
	DECL_VARIANT_TYPE(Uint16, uint16_t);
	DECL_VARIANT_TYPE(Sint16, int16_t);
	DECL_VARIANT_TYPE(Uint32, uint32_t);
	DECL_VARIANT_TYPE(Sint32, int32_t);
	DECL_VARIANT_TYPE(Uint64, uint64_t);
	DECL_VARIANT_TYPE(Sint64, int64_t);
	DECL_VARIANT_TYPE(Float32, float);
	DECL_VARIANT_TYPE(Float64, double);
	DECL_VARIANT_TYPE(Char, char);
	DECL_VARIANT_TYPE(RZUnicodeChar, wchar_t);
	DECL_VARIANT_TYPE(RZChar, char);
	DECL_VARIANT_TYPE(VoidPtr, void *);
	virtual bool CreateValString(cIGZString **dest) const = 0;
	virtual bool GetValString(cIGZString &dest) const = 0;
	virtual void SetValString(const cIGZString &src) = 0;
	virtual bool GetValVoid(void *dest, uint32_t &size) const = 0;
	virtual void SetValVoid(const void *src, uint32_t size) = 0;
	virtual bool GetValUnknown(uint32_t iid, void **dest) = 0;
	virtual cIGZUnknown *GetValUnknown() = 0;
	virtual void SetValUnknown(cIGZUnknown *src) = 0;
	DECL_VARIANT_RETURN_AS(Bool, bool);
	DECL_VARIANT_RETURN_AS(Uint8, uint8_t);
	DECL_VARIANT_RETURN_AS(Sint8, int8_t);
	DECL_VARIANT_RETURN_AS(Uint16, uint16_t);
	DECL_VARIANT_RETURN_AS(Sint16, int16_t);
	DECL_VARIANT_RETURN_AS(Uint32, uint32_t);
	DECL_VARIANT_RETURN_AS(Sint32, int32_t);
	DECL_VARIANT_RETURN_AS(Uint64, uint64_t);
	DECL_VARIANT_RETURN_AS(Sint64, int64_t);
	DECL_VARIANT_RETURN_AS(Float32, float);
	DECL_VARIANT_RETURN_AS(Float64, double);
	DECL_VARIANT_RETURN_AS(Char, char);
	DECL_VARIANT_RETURN_AS(RZUnicodeChar, wchar_t);
	DECL_VARIANT_RETURN_AS(RZChar, char);
	virtual void *AsVoidPtr() = 0;
	virtual void *AsVoidPtr() const = 0;
	DECL_VARIANT_RETURN_AS_REF(Bool, bool);
	DECL_VARIANT_RETURN_AS_REF(Uint8, uint8_t);
	DECL_VARIANT_RETURN_AS_REF(Sint8, int8_t);
	DECL_VARIANT_RETURN_AS_REF(Uint16, uint16_t);
	DECL_VARIANT_RETURN_AS_REF(Sint16, int16_t);
	DECL_VARIANT_RETURN_AS_REF(Uint32, uint32_t);
	DECL_VARIANT_RETURN_AS_REF(Sint32, int32_t);
	DECL_VARIANT_RETURN_AS_REF(Uint64, uint64_t);
	DECL_VARIANT_RETURN_AS_REF(Sint64, int64_t);
	DECL_VARIANT_RETURN_AS_REF(Float32, float);
	DECL_VARIANT_RETURN_AS_REF(Float64, double);
	DECL_VARIANT_RETURN_AS_REF(Char, char);
	DECL_VARIANT_RETURN_AS_REF(RZUnicodeChar, wchar_t);
	DECL_VARIANT_RETURN_AS_REF(RZChar, char);
	DECL_VARIANT_RETURN_AS_REF(VoidPtr, tVoidPtr);
	DECL_VARIANT_RETURN_AS_REF(Void, void);
	virtual cIGZUnknown *RefIGZUnknown() const = 0;
	virtual bool RefIGZUnknown(uint32_t iid, void **out) = 0;
	virtual void RefIGZUnknown(cIGZUnknown *src) = 0;
	virtual ~cIGZVariant() {}
};

#undef DECL_VARIANT_TYPE
#undef DECL_VARIANT_RETURN_AS
#undef DECL_VARIANT_RETURN_AS_REF

#define DECL_VARIANT_TYPE(name, type) \
	virtual bool GetVal ## name (type &dest) const; \
	virtual type GetVal ## name () const; \
	virtual void SetVal ## name (type value); \
	void Set ## name (type value)
#define DECL_VARIANT_RETURN_AS(name, type) \
	virtual type &As ## name (); \
	virtual type As ## name () const
#define DECL_VARIANT_RETURN_AS_REF(name, type) \
	virtual type *Ref ## name () const; \
	virtual void Ref ## name (const type *values, uint32_t count)

#pragma pack(push, 4)
class cRZVariant : public cIGZVariant
{
public:
	cRZVariant();
	cRZVariant(const cRZVariant &src);
	cRZVariant(const cIGZString &src);
	cRZVariant(cIGZUnknown *src);
	cRZVariant(const void *values, uint32_t n, uint16_t elementType);
	cRZVariant(bool value);
	cRZVariant(uint8_t value);
	cRZVariant(uint16_t value);
	cRZVariant(uint32_t value);
	cRZVariant(int32_t value);
	cRZVariant(uint64_t value);
	cRZVariant(int64_t value);
	cRZVariant(float value);
	cRZVariant(double value);
	cRZVariant(void *value);
	virtual ~cRZVariant();

	cRZVariant &operator=(const cRZVariant &src);
	cRZVariant &operator=(const cIGZVariant &src);
	bool ToString(cIGZString &dest) const;
	static bool ConvertTypes(const cRZVariant &src, cRZVariant &dest);
	static bool ConvertToInt64(const cRZVariant &src, cRZVariant &dest);
	static bool ConvertToFloat64(const cRZVariant &src, cRZVariant &dest);
	static bool ConvertToString(const cRZVariant &src, cRZString &dest);   // 0x00916EAA (near miss)
	static bool ConvertFromString(const cRZString &src, cRZVariant &dest);   // 0x009167C5 (not done)

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual tagRZVariant::Type GetType() const;
	virtual uint32_t GetCount() const;
	virtual bool Erase();
	virtual bool CopyFrom(const cIGZVariant &src);
	virtual bool CreateCopy(cIGZVariant **dest) const;
	virtual bool CanGetVal(tagRZVariant::Type valueType) const;
	DECL_VARIANT_TYPE(Bool, bool);
	DECL_VARIANT_TYPE(Uint8, uint8_t);
	DECL_VARIANT_TYPE(Sint8, int8_t);
	DECL_VARIANT_TYPE(Uint16, uint16_t);
	DECL_VARIANT_TYPE(Sint16, int16_t);
	DECL_VARIANT_TYPE(Uint32, uint32_t);
	DECL_VARIANT_TYPE(Sint32, int32_t);
	DECL_VARIANT_TYPE(Uint64, uint64_t);
	DECL_VARIANT_TYPE(Sint64, int64_t);
	DECL_VARIANT_TYPE(Float32, float);
	DECL_VARIANT_TYPE(Float64, double);
	DECL_VARIANT_TYPE(Char, char);
	DECL_VARIANT_TYPE(RZUnicodeChar, wchar_t);
	DECL_VARIANT_TYPE(RZChar, char);
	DECL_VARIANT_TYPE(VoidPtr, void *);
	virtual bool CreateValString(cIGZString **dest) const;
	virtual bool GetValString(cIGZString &dest) const;
	virtual void SetValString(const cIGZString &src);
	void SetString(const cIGZString &src);
	virtual bool GetValVoid(void *dest, uint32_t &size) const;
	virtual void SetValVoid(const void *src, uint32_t size);
	virtual bool GetValUnknown(uint32_t iid, void **dest);
	bool GetUnknown(uint32_t iid, void **dest);
	virtual cIGZUnknown *GetValUnknown();
	virtual void SetValUnknown(cIGZUnknown *src);
	void SetUnknown(cIGZUnknown *src);
	DECL_VARIANT_RETURN_AS(Bool, bool);
	DECL_VARIANT_RETURN_AS(Uint8, uint8_t);
	DECL_VARIANT_RETURN_AS(Sint8, int8_t);
	DECL_VARIANT_RETURN_AS(Uint16, uint16_t);
	DECL_VARIANT_RETURN_AS(Sint16, int16_t);
	DECL_VARIANT_RETURN_AS(Uint32, uint32_t);
	DECL_VARIANT_RETURN_AS(Sint32, int32_t);
	DECL_VARIANT_RETURN_AS(Uint64, uint64_t);
	DECL_VARIANT_RETURN_AS(Sint64, int64_t);
	DECL_VARIANT_RETURN_AS(Float32, float);
	DECL_VARIANT_RETURN_AS(Float64, double);
	DECL_VARIANT_RETURN_AS(Char, char);
	DECL_VARIANT_RETURN_AS(RZUnicodeChar, wchar_t);
	DECL_VARIANT_RETURN_AS(RZChar, char);
	virtual void *AsVoidPtr();
	virtual void *AsVoidPtr() const;
	DECL_VARIANT_RETURN_AS_REF(Bool, bool);
	DECL_VARIANT_RETURN_AS_REF(Uint8, uint8_t);
	DECL_VARIANT_RETURN_AS_REF(Sint8, int8_t);
	DECL_VARIANT_RETURN_AS_REF(Uint16, uint16_t);
	DECL_VARIANT_RETURN_AS_REF(Sint16, int16_t);
	DECL_VARIANT_RETURN_AS_REF(Uint32, uint32_t);
	DECL_VARIANT_RETURN_AS_REF(Sint32, int32_t);
	DECL_VARIANT_RETURN_AS_REF(Uint64, uint64_t);
	DECL_VARIANT_RETURN_AS_REF(Sint64, int64_t);
	DECL_VARIANT_RETURN_AS_REF(Float32, float);
	DECL_VARIANT_RETURN_AS_REF(Float64, double);
	DECL_VARIANT_RETURN_AS_REF(Char, char);
	DECL_VARIANT_RETURN_AS_REF(RZUnicodeChar, wchar_t);
	DECL_VARIANT_RETURN_AS_REF(RZChar, char);
	DECL_VARIANT_RETURN_AS_REF(VoidPtr, tVoidPtr);
	DECL_VARIANT_RETURN_AS_REF(Void, void);
	virtual cIGZUnknown *RefIGZUnknown() const;
	virtual bool RefIGZUnknown(uint32_t iid, void **out);
	virtual void RefIGZUnknown(cIGZUnknown *src);

protected:
	void Destroy();

	union
	{
		bool b;
		uint8_t u8;
		int8_t s8;
		uint16_t u16;
		int16_t s16;
		uint32_t u32;
		int32_t s32;
		uint64_t u64;
		int64_t s64;
		float f32;
		double f64;
		char c;
		wchar_t wc;
		void *ptr;
		cIGZUnknown *unk;
	} data;              // +0x04
	uint16_t refCount;   // +0x0C
	uint16_t type;       // +0x0E
	uint32_t count;      // +0x10
};
#pragma pack(pop)

#pragma code_seg(".text$00914E56")
bool cRZVariant::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
	case 0x60FD4D2B:   // GZIID_cIGZVariant
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00914E78")
uint32_t cRZVariant::AddRef()
{
	return ++refCount;
}

#pragma code_seg(".text$00914E81")
uint32_t cRZVariant::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$00915EB5")
cRZVariant::~cRZVariant()
{
	Destroy();
}

#pragma code_seg(".text$00914EA3")
void cRZVariant::Destroy()
{
	if (type & tagRZVariant::Array)
	{
		delete[] (uint8_t *)data.ptr;
		count = 0;
		data.ptr = NULL;
	}
	else if (type == tagRZVariant::IGZUnknown)
	{
		if (data.unk)
			data.unk->Release();
		data.ptr = NULL;
	}
	data.u64 = 0;
	type = 0;
	count = 0;
}

#define VARIANT_REF(name, ctype, typecode, va) \
	_Pragma_code_seg(va) \
	void cRZVariant::Ref ## name (const ctype *values, uint32_t n) \
	{ \
		if (type == (tagRZVariant::Array | typecode) && count == n && data.ptr && values) \
			memcpy(data.ptr, values, n * sizeof(ctype)); \
		else \
		{ \
			Destroy(); \
			data.ptr = new uint8_t[n * sizeof(ctype)]; \
			if (values) \
				memcpy(data.ptr, values, n * sizeof(ctype)); \
			count = n; \
			type = tagRZVariant::Array | typecode; \
		} \
	}
#define _Pragma_code_seg(va) __pragma(code_seg(va))

VARIANT_REF(Bool, bool, tagRZVariant::Bool, ".text$00914EE4")
VARIANT_REF(Uint8, uint8_t, tagRZVariant::Uint8, ".text$00914F45")
VARIANT_REF(Uint16, uint16_t, tagRZVariant::Uint16, ".text$00914FA6")
VARIANT_REF(Uint32, uint32_t, tagRZVariant::Uint32, ".text$00915014")
VARIANT_REF(Uint64, uint64_t, tagRZVariant::Uint64, ".text$00915086")
VARIANT_REF(Sint8, int8_t, tagRZVariant::Sint8, ".text$009150F8")
VARIANT_REF(Sint16, int16_t, tagRZVariant::Sint16, ".text$00915159")
VARIANT_REF(Sint32, int32_t, tagRZVariant::Sint32, ".text$009151C7")
VARIANT_REF(Sint64, int64_t, tagRZVariant::Sint64, ".text$00915239")
VARIANT_REF(Float32, float, tagRZVariant::Float32, ".text$009152AB")
VARIANT_REF(Float64, double, tagRZVariant::Float64, ".text$0091531D")
VARIANT_REF(Char, char, tagRZVariant::Char, ".text$0091538F")
VARIANT_REF(RZUnicodeChar, wchar_t, tagRZVariant::RZUnicodeChar, ".text$009153F0")
VARIANT_REF(RZChar, char, tagRZVariant::RZChar, ".text$0091545E")
VARIANT_REF(VoidPtr, tVoidPtr, tagRZVariant::VoidPtr, ".text$009154BF")

// (the untyped array: elements are bytes)
#pragma code_seg(".text$00915531")
void cRZVariant::RefVoid(const void *values, uint32_t n)
{
	if (type == tagRZVariant::Array && count == n && data.ptr && values)
		memcpy(data.ptr, values, n);
	else
	{
		Destroy();
		data.ptr = new uint8_t[n];
		if (values)
			memcpy(data.ptr, values, n);
		count = n;
		type = tagRZVariant::Array;
	}
}

#pragma code_seg(".text$00915592")
bool cRZVariant::Erase()
{
	Destroy();
	return true;
}

#define VARIANT_GETVAL(name, ctype, va) \
	_Pragma_code_seg(va) \
	ctype cRZVariant::GetVal ## name () const \
	{ \
		ctype value = 0; \
		GetVal ## name (value); \
		return value; \
	}

VARIANT_GETVAL(Bool, bool, ".text$0091559F")
VARIANT_GETVAL(Uint8, uint8_t, ".text$009155B5")
VARIANT_GETVAL(Sint8, int8_t, ".text$009155CB")
VARIANT_GETVAL(Uint16, uint16_t, ".text$009155E1")
VARIANT_GETVAL(Sint16, int16_t, ".text$009155F8")
VARIANT_GETVAL(Uint32, uint32_t, ".text$0091560F")
VARIANT_GETVAL(Sint32, int32_t, ".text$00915625")
VARIANT_GETVAL(Uint64, uint64_t, ".text$0091563B")
VARIANT_GETVAL(Sint64, int64_t, ".text$00915659")
VARIANT_GETVAL(Float32, float, ".text$0091567A")
VARIANT_GETVAL(Float64, double, ".text$00915694")
VARIANT_GETVAL(Char, char, ".text$009156AF")
VARIANT_GETVAL(RZUnicodeChar, wchar_t, ".text$009156C8")
VARIANT_GETVAL(RZChar, char, ".text$009156E2")
VARIANT_GETVAL(VoidPtr, void *, ".text$009156FB")

#pragma code_seg(".text$00915714")
bool cRZVariant::GetValVoid(void *dest, uint32_t &size) const
{
	if (type == tagRZVariant::Array)
	{
		if (size > count)
			size = count;
		memcpy(dest, data.ptr, size);
		return true;
	}
	return false;
}

#pragma code_seg(".text$00915743")
void cRZVariant::SetValVoid(const void *src, uint32_t size)
{
	if (type == tagRZVariant::Array && count == size && data.ptr)
		memcpy(data.ptr, src, size);
	else
	{
		Destroy();
		data.ptr = new uint8_t[size];
		if (src)
			memcpy(data.ptr, src, size);
		count = size;
		type = tagRZVariant::Array;
	}
}

#pragma code_seg(".text$009157A3")
cIGZUnknown *cRZVariant::GetValUnknown()
{
	if (type == tagRZVariant::IGZUnknown)
		return data.unk;
	return NULL;
}

#define VARIANT_SET(name, ctype, field, typecode, va) \
	_Pragma_code_seg(va) \
	void cRZVariant::Set ## name (ctype value) \
	{ \
		if (type != typecode) \
		{ \
			if (type != tagRZVariant::Void) \
				Destroy(); \
			type = typecode; \
		} \
		data.field = value; \
	}

VARIANT_SET(Bool, bool, b, tagRZVariant::Bool, ".text$009157B1")
VARIANT_SET(Uint8, uint8_t, u8, tagRZVariant::Uint8, ".text$009157D9")
VARIANT_SET(Sint8, int8_t, s8, tagRZVariant::Sint8, ".text$00915801")
VARIANT_SET(Uint16, uint16_t, u16, tagRZVariant::Uint16, ".text$00915829")
VARIANT_SET(Sint16, int16_t, s16, tagRZVariant::Sint16, ".text$00915853")
VARIANT_SET(Uint32, uint32_t, u32, tagRZVariant::Uint32, ".text$0091587D")
VARIANT_SET(Sint32, int32_t, s32, tagRZVariant::Sint32, ".text$009158A5")
VARIANT_SET(Uint64, uint64_t, u64, tagRZVariant::Uint64, ".text$009158CD")
VARIANT_SET(Sint64, int64_t, s64, tagRZVariant::Sint64, ".text$009158FC")
VARIANT_SET(Float32, float, f32, tagRZVariant::Float32, ".text$0091592B")
VARIANT_SET(Float64, double, f64, tagRZVariant::Float64, ".text$00915953")
VARIANT_SET(Char, char, c, tagRZVariant::Char, ".text$0091597B")
VARIANT_SET(RZUnicodeChar, wchar_t, wc, tagRZVariant::RZUnicodeChar, ".text$009159A3")
VARIANT_SET(RZChar, char, c, tagRZVariant::RZChar, ".text$009159CD")
VARIANT_SET(VoidPtr, void *, ptr, tagRZVariant::VoidPtr, ".text$009159F5")

#pragma code_seg(".text$00915A1D")
void cRZVariant::SetString(const cIGZString &src)
{
	RefRZChar(src.Data(), src.Strlen());
}

#pragma code_seg(".text$00915A46")
bool cRZVariant::GetUnknown(uint32_t iid, void **dest)
{
	if (type == tagRZVariant::IGZUnknown && data.unk)
		return data.unk->QueryInterface(iid, dest);
	return false;
}

#pragma code_seg(".text$00915A5F")
void cRZVariant::SetUnknown(cIGZUnknown *src)
{
	if (type != tagRZVariant::IGZUnknown)
	{
		if (type != tagRZVariant::Void)
			Destroy();
		type = tagRZVariant::IGZUnknown;
	}
	if (src != data.unk)
	{
		if (src)
			src->AddRef();
		if (data.unk)
			data.unk->Release();
		data.unk = src;
	}
}


#define VARIANT_CTOR(ctype, field, typecode, va) \
	_Pragma_code_seg(va) \
	cRZVariant::cRZVariant(ctype value) \
	{ \
		data.u64 = 0; \
		data.field = value; \
		type = typecode; \
		count = 0; \
		refCount = 0; \
	}

VARIANT_CTOR(void *, ptr, tagRZVariant::VoidPtr, ".text$00915CB7")

#pragma code_seg(".text$00915CDE")
cRZVariant::cRZVariant(const cIGZString &src)
{
	data.u64 = 0;
	type = tagRZVariant::Void;
	count = 0;
	refCount = 0;
	RefRZChar(src.Data(), src.Strlen());
}

#pragma code_seg(".text$00915D1D")
cRZVariant::cRZVariant(uint8_t value)
{
	data.u64 = 0;
	data.u8 = value;
	type = tagRZVariant::Uint8;
	refCount = 0;
	count = 0;
}
VARIANT_CTOR(uint16_t, u16, tagRZVariant::Uint16, ".text$00915D44")
VARIANT_CTOR(uint32_t, u32, tagRZVariant::Uint32, ".text$00915D6D")
VARIANT_CTOR(int32_t, s32, tagRZVariant::Sint32, ".text$00915D94")
VARIANT_CTOR(uint64_t, u64, tagRZVariant::Uint64, ".text$00915DBB")
VARIANT_CTOR(int64_t, s64, tagRZVariant::Sint64, ".text$00915DE3")
VARIANT_CTOR(float, f32, tagRZVariant::Float32, ".text$00915E0B")
#pragma code_seg(".text$00915E32")
cRZVariant::cRZVariant(double value)
{
	data.f64 = value;
	type = tagRZVariant::Float64;
	count = 0;
	refCount = 0;
}

#pragma code_seg(".text$00915E53")
cRZVariant::cRZVariant(const void *values, uint32_t n, uint16_t elementType)
{
	data.u64 = 0;
	count = 0;
	type = tagRZVariant::Void;
	refCount = 0;
	RefVoid(values, n);
	type = elementType | tagRZVariant::Array;
}

VARIANT_CTOR(bool, b, tagRZVariant::Bool, ".text$00915E8E")

#pragma code_seg(".text$00915EC0")
cRZVariant &cRZVariant::operator=(const cRZVariant &src)
{
	switch (src.type)
	{
	case tagRZVariant::Bool:          SetBool(src.data.b); break;
	case tagRZVariant::Uint8:         SetUint8(src.data.u8); break;
	case tagRZVariant::Sint8:         SetSint8(src.data.s8); break;
	case tagRZVariant::Uint16:        SetUint16(src.data.u16); break;
	case tagRZVariant::Sint16:        SetSint16(src.data.s16); break;
	case tagRZVariant::Uint32:        SetUint32(src.data.u32); break;
	case tagRZVariant::Sint32:        SetSint32(src.data.s32); break;
	case tagRZVariant::Uint64:        SetUint64(src.data.u64); break;
	case tagRZVariant::Sint64:        SetSint64(src.data.s64); break;
	case tagRZVariant::Float32:       SetFloat32(src.data.f32); break;
	case tagRZVariant::Float64:       SetFloat64(src.data.f64); break;
	case tagRZVariant::Char:          SetChar(src.data.c); break;
	case tagRZVariant::RZUnicodeChar: SetRZUnicodeChar(src.data.wc); break;
	case tagRZVariant::RZChar:        SetRZChar(src.data.c); break;
	case tagRZVariant::VoidPtr:       SetVoidPtr(src.data.ptr); break;
	case tagRZVariant::IGZUnknown:    SetUnknown(src.data.unk); break;
	case tagRZVariant::Array:         RefVoid(src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Bool:          RefBool((const bool *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Uint8:         RefUint8((const uint8_t *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Sint8:         RefSint8((const int8_t *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Uint16:        RefUint16((const uint16_t *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Sint16:        RefSint16((const int16_t *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Uint32:        RefUint32((const uint32_t *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Sint32:        RefSint32((const int32_t *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Uint64:        RefUint64((const uint64_t *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Sint64:        RefSint64((const int64_t *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Float32:       RefFloat32((const float *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Float64:       RefFloat64((const double *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::Char:          RefChar((const char *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::RZUnicodeChar: RefRZUnicodeChar((const wchar_t *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::RZChar:        RefRZChar((const char *)src.data.ptr, src.count); break;
	case tagRZVariant::Array | tagRZVariant::VoidPtr:       RefVoidPtr((const tVoidPtr *)src.data.ptr, src.count); break;
	case tagRZVariant::Void:
		Destroy();
		break;
	default:
		Destroy();
		break;
	}
	return *this;
}


#pragma code_seg(".text$009161DB")
cRZVariant &cRZVariant::operator=(const cIGZVariant &src)
{
	switch ((uint32_t)src.GetType())
	{
	case tagRZVariant::Void:
		Destroy();
		break;
	case tagRZVariant::Bool: SetBool(src.AsBool()); break;
	case tagRZVariant::Uint8: SetUint8(src.AsUint8()); break;
	case tagRZVariant::Sint8: SetSint8(src.AsSint8()); break;
	case tagRZVariant::Uint16: SetUint16(src.AsUint16()); break;
	case tagRZVariant::Sint16: SetSint16(src.AsSint16()); break;
	case tagRZVariant::Uint32: SetUint32(src.AsUint32()); break;
	case tagRZVariant::Sint32: SetSint32(src.AsSint32()); break;
	case tagRZVariant::Uint64: SetUint64(src.AsUint64()); break;
	case tagRZVariant::Sint64: SetSint64(src.AsSint64()); break;
	case tagRZVariant::Float32: SetFloat32(src.AsFloat32()); break;
	case tagRZVariant::Float64: SetFloat64(src.AsFloat64()); break;
	case tagRZVariant::Char: SetChar(src.AsChar()); break;
	case tagRZVariant::RZUnicodeChar: SetRZUnicodeChar(src.AsRZUnicodeChar()); break;
	case tagRZVariant::RZChar: SetRZChar(src.AsRZChar()); break;
	case tagRZVariant::VoidPtr: SetVoidPtr(src.AsVoidPtr()); break;
	case tagRZVariant::IGZUnknown: SetUnknown(src.RefIGZUnknown()); break;
	case tagRZVariant::Array: RefVoid(src.RefVoid(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Bool: RefBool(src.RefBool(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Uint8: RefUint8(src.RefUint8(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Sint8: RefSint8(src.RefSint8(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Uint16: RefUint16(src.RefUint16(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Sint16: RefSint16(src.RefSint16(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Uint32: RefUint32(src.RefUint32(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Sint32: RefSint32(src.RefSint32(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Uint64: RefUint64(src.RefUint64(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Sint64: RefSint64(src.RefSint64(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Float32: RefFloat32(src.RefFloat32(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Float64: RefFloat64(src.RefFloat64(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::Char: RefChar(src.RefChar(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::RZUnicodeChar: RefRZUnicodeChar(src.RefRZUnicodeChar(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::RZChar: RefRZChar(src.RefRZChar(), src.GetCount()); break;
	case tagRZVariant::Array | tagRZVariant::VoidPtr: RefVoidPtr(src.RefVoidPtr(), src.GetCount()); break;
	default:
		Destroy();
		break;
	}
	return *this;
}

#define VARIANT_SETVAL(name, ctype, va) \
	_Pragma_code_seg(va) \
	void cRZVariant::SetVal ## name (ctype value) \
	{ \
		Set ## name (value); \
	}

#pragma code_seg(".text$0091663F")
void cRZVariant::SetValUnknown(cIGZUnknown *src)
{
	SetUnknown(src);
}

#pragma code_seg(".text$00916644")
bool cRZVariant::GetValUnknown(uint32_t iid, void **dest)
{
	return GetUnknown(iid, dest);
}

VARIANT_SETVAL(Bool, bool, ".text$00916657")
VARIANT_SETVAL(Uint8, uint8_t, ".text$0091665C")
VARIANT_SETVAL(Sint8, int8_t, ".text$00916661")
VARIANT_SETVAL(Uint16, uint16_t, ".text$00916666")
VARIANT_SETVAL(Sint16, int16_t, ".text$0091666B")
VARIANT_SETVAL(Uint32, uint32_t, ".text$00916670")
VARIANT_SETVAL(Sint32, int32_t, ".text$00916675")
VARIANT_SETVAL(Uint64, uint64_t, ".text$0091667A")
VARIANT_SETVAL(Sint64, int64_t, ".text$0091668A")
VARIANT_SETVAL(Float32, float, ".text$0091669A")
VARIANT_SETVAL(Float64, double, ".text$009166AA")
VARIANT_SETVAL(Char, char, ".text$009166BB")
VARIANT_SETVAL(RZUnicodeChar, wchar_t, ".text$009166C0")
VARIANT_SETVAL(RZChar, char, ".text$009166C5")
VARIANT_SETVAL(VoidPtr, void *, ".text$009166CA")

#pragma code_seg(".text$009166CF")
void cRZVariant::SetValString(const cIGZString &src)
{
	SetString(src);
}

#pragma code_seg(".text$009166D4")
cRZVariant::cRZVariant()
{
	data.u64 = 0;
	refCount = 0;
	type = tagRZVariant::Void;
	count = 0;
}

#pragma code_seg(".text$00916712")
cRZVariant::cRZVariant(const cRZVariant &src)
{
	data.u64 = 0;
	type = tagRZVariant::Void;
	count = 0;
	refCount = 0;
	*this = src;
}

#pragma code_seg(".text$0091673D")
cRZVariant::cRZVariant(cIGZUnknown *src)
{
	data.u64 = 0;
	type = tagRZVariant::Void;
	count = 0;
	refCount = 0;
	SetUnknown(src);
}

#pragma code_seg(".text$00916768")
bool cRZVariant::CreateCopy(cIGZVariant **dest) const
{
	cRZVariant *copy = new cRZVariant(*this);
	copy->AddRef();
	*dest = copy;
	return true;
}

// (with a value type of their own the temporaries are built by a constructor;
// the others set the type and value of a default-constructed one)
#define VARIANT_GETVAL_REF(name, ctype, field, typecode, va) \
	_Pragma_code_seg(va) \
	bool cRZVariant::GetVal ## name (ctype &dest) const \
	{ \
		if (type == typecode) \
		{ \
			dest = data.field; \
			return true; \
		} \
		bool result = false; \
		cRZVariant converted((ctype)0); \
		if (ConvertTypes(*this, converted)) \
		{ \
			dest = converted.data.field; \
			result = true; \
		} \
		return result; \
	}
#define VARIANT_GETVAL_REF2(name, ctype, field, typecode, va) \
	_Pragma_code_seg(va) \
	bool cRZVariant::GetVal ## name (ctype &dest) const \
	{ \
		if (type == typecode) \
		{ \
			dest = data.field; \
			return true; \
		} \
		cRZVariant converted; \
		bool result = false; \
		converted.type = typecode; \
		converted.data.field = 0; \
		if (ConvertTypes(*this, converted)) \
		{ \
			dest = converted.data.field; \
			result = true; \
		} \
		return result; \
	}

#define VARIANT_GETVAL_REF3(name, ctype, field, typecode, va) \
	_Pragma_code_seg(va) \
	bool cRZVariant::GetVal ## name (ctype &dest) const \
	{ \
		if (type == typecode) \
		{ \
			dest = data.field; \
			return true; \
		} \
		bool result; \
		cRZVariant converted((ctype)0); \
		if (ConvertTypes(*this, converted)) \
		{ \
			dest = converted.data.field; \
			result = true; \
		} \
		else \
			result = false; \
		return result; \
	}

VARIANT_GETVAL_REF(Bool, bool, b, tagRZVariant::Bool, ".text$009174F6")
VARIANT_GETVAL_REF(Uint8, uint8_t, u8, tagRZVariant::Uint8, ".text$0091754F")
VARIANT_GETVAL_REF2(Sint8, int8_t, s8, tagRZVariant::Sint8, ".text$009175A8")
VARIANT_GETVAL_REF(Uint16, uint16_t, u16, tagRZVariant::Uint16, ".text$00917607")
VARIANT_GETVAL_REF2(Sint16, int16_t, s16, tagRZVariant::Sint16, ".text$00917664")
VARIANT_GETVAL_REF(Uint32, uint32_t, u32, tagRZVariant::Uint32, ".text$009176C8")
VARIANT_GETVAL_REF2(Sint32, int32_t, s32, tagRZVariant::Sint32, ".text$00917721")
VARIANT_GETVAL_REF(Uint64, uint64_t, u64, tagRZVariant::Uint64, ".text$00917780")
VARIANT_GETVAL_REF2(Sint64, int64_t, s64, tagRZVariant::Sint64, ".text$009177E4")
VARIANT_GETVAL_REF3(Float32, float, f32, tagRZVariant::Float32, ".text$00917852")
VARIANT_GETVAL_REF3(Float64, double, f64, tagRZVariant::Float64, ".text$009178B2")
VARIANT_GETVAL_REF2(Char, char, c, tagRZVariant::Char, ".text$00917911")
VARIANT_GETVAL_REF2(RZUnicodeChar, wchar_t, wc, tagRZVariant::RZUnicodeChar, ".text$00917970")
VARIANT_GETVAL_REF2(RZChar, char, c, tagRZVariant::RZChar, ".text$009179D4")
VARIANT_GETVAL_REF(VoidPtr, tVoidPtr, ptr, tagRZVariant::VoidPtr, ".text$00917A33")

#pragma code_seg(".text$00917A8C")
bool cRZVariant::CreateValString(cIGZString **dest) const
{
	cRZString *string = new cRZString;
	string->AddRef();
	if (ToString(*string))
	{
		*dest = string;
		return true;
	}
	string->Release();
	*dest = NULL;
	return false;
}

#pragma code_seg(".text$00917ADB")
bool cRZVariant::GetValString(cIGZString &dest) const
{
	return ToString(dest);
}


// Converts any scalar to a 64-bit integer (unsigned sources to Uint64, the
// rest to Sint64), the common step of most conversions.
#pragma code_seg(".text$00915AA5")
bool cRZVariant::ConvertToInt64(const cRZVariant &src, cRZVariant &dest)
{
	dest.refCount = 0;
	dest.count = 0;
	switch (src.type)
	{
	case tagRZVariant::Bool:
	case tagRZVariant::Uint8:
		dest.data.s64 = src.data.u8;
		dest.type = tagRZVariant::Uint64;
		break;
	case tagRZVariant::Sint8:
		dest.data.s64 = src.data.s8;
		dest.type = tagRZVariant::Sint64;
		break;
	case tagRZVariant::Uint16:
		dest.data.s64 = src.data.u16;
		dest.type = tagRZVariant::Uint64;
		break;
	case tagRZVariant::Sint16:
		dest.data.s64 = src.data.s16;
		dest.type = tagRZVariant::Sint64;
		break;
	case tagRZVariant::Uint32:
		dest.data.u64 = src.data.u32;
		dest.type = tagRZVariant::Uint64;
		break;
	case tagRZVariant::Sint32:
		dest.data.s64 = src.data.s32;
		dest.type = tagRZVariant::Sint64;
		break;
	case tagRZVariant::Uint64:
		dest.data.u64 = src.data.u64;
		dest.type = tagRZVariant::Uint64;
		break;
	case tagRZVariant::Sint64:
		dest.data.s64 = src.data.s64;
		dest.type = tagRZVariant::Sint64;
		break;
	case tagRZVariant::Float32:
		dest.data.s64 = (int64_t)src.data.f32;
		dest.type = tagRZVariant::Sint64;
		break;
	case tagRZVariant::Float64:
		dest.data.s64 = (int64_t)src.data.f64;
		dest.type = tagRZVariant::Sint64;
		break;
	case tagRZVariant::Char:
		dest.data.s64 = (signed char)src.data.c;
		dest.type = tagRZVariant::Sint64;
		break;
	case tagRZVariant::RZUnicodeChar:
		dest.data.s64 = src.data.wc;
		dest.type = tagRZVariant::Sint64;
		break;
	case tagRZVariant::RZChar:
		dest.data.s64 = (signed char)src.data.c;
		dest.type = tagRZVariant::Sint64;
		break;
	default:
		dest.data.s64 = src.data.s32;
		dest.type = tagRZVariant::Sint64;
		break;
	}
	return true;
}

#pragma code_seg(".text$00915B85")
bool cRZVariant::ConvertToFloat64(const cRZVariant &src, cRZVariant &dest)
{
	dest.refCount = 0;
	dest.count = 0;
	dest.type = tagRZVariant::Float64;
	switch (src.type)
	{
	case tagRZVariant::Bool:          dest.data.f64 = src.data.b; break;
	case tagRZVariant::Uint8:         dest.data.f64 = src.data.u8; break;
	case tagRZVariant::Sint8:         dest.data.f64 = src.data.s8; break;
	case tagRZVariant::Uint16:        dest.data.f64 = src.data.u16; break;
	case tagRZVariant::Sint16:        dest.data.f64 = src.data.s16; break;
	case tagRZVariant::Uint32:        dest.data.f64 = src.data.u32; break;
	case tagRZVariant::Sint32:        dest.data.f64 = src.data.s32; break;
	case tagRZVariant::Uint64:        dest.data.f64 = (double)src.data.u64; break;
	case tagRZVariant::Sint64:        dest.data.f64 = (double)src.data.s64; break;
	case tagRZVariant::Float32:       dest.data.f64 = src.data.f32; break;
	case tagRZVariant::Float64:       dest.data.f64 = src.data.f64; break;
	case tagRZVariant::Char:          dest.data.f64 = (signed char)src.data.c; break;
	case tagRZVariant::RZUnicodeChar: dest.data.f64 = src.data.wc; break;
	case tagRZVariant::RZChar:        dest.data.f64 = (signed char)src.data.c; break;
	default:                          dest.data.f64 = 0.0; break;
	}
	return true;
}

// (sic: after formatting a non-string value it reports failure)
#pragma code_seg(".text$009172A1")
bool cRZVariant::ToString(cIGZString &dest) const
{
	if (type == (tagRZVariant::Array | tagRZVariant::RZChar))
	{
		dest.FromChar((const char *)data.ptr, count);
		return true;
	}
	if (type == tagRZVariant::IGZUnknown)
	{
		cIGZString *string;
		if (data.unk->QueryInterface(0x089B7DC8, (void **)&string))   // GZIID_cIGZString
		{
			dest.FromChar(string->Data(), string->Strlen());
			string->Release();
			return true;
		}
	}
	cRZString text;
	ConvertToString(*this, text);
	dest.FromChar(text.data(), text.size());
	return false;
}

#pragma code_seg(".text$00917350")
bool cRZVariant::ConvertTypes(const cRZVariant &src, cRZVariant &dest)
{
	if (src.type >= tagRZVariant::Bool && src.type <= tagRZVariant::RZChar &&
		dest.type >= tagRZVariant::Bool && dest.type <= tagRZVariant::RZChar)
	{
		uint16_t destType = dest.type;
		if (destType == tagRZVariant::Float32 || destType == tagRZVariant::Float64)
		{
			if (dest.type == tagRZVariant::Float64)
			{
				ConvertToFloat64(src, dest);
				return true;
			}
			cRZVariant converted;
			ConvertToFloat64(src, converted);
			dest.data.f32 = (float)converted.data.f64;
		}
		else
		{
			cRZVariant converted;
			ConvertToInt64(src, converted);
			dest.refCount = 0;
			dest.count = 0;
			switch (destType)
			{
			case tagRZVariant::Bool:
				dest.data.b = converted.data.s64 != 0;
				dest.type = tagRZVariant::Bool;
				break;
			case tagRZVariant::Uint8:         dest.data.u8 = (uint8_t)converted.data.s64; break;
			case tagRZVariant::Sint8:         dest.data.s8 = (int8_t)converted.data.s64; break;
			case tagRZVariant::Uint16:        dest.data.u16 = (uint16_t)converted.data.s64; break;
			case tagRZVariant::Sint16:        dest.data.s16 = (int16_t)converted.data.s64; break;
			case tagRZVariant::Uint32:        dest.data.u32 = (uint32_t)converted.data.s64; break;
			case tagRZVariant::Sint32:        dest.data.s32 = (int32_t)converted.data.s64; break;
			case tagRZVariant::Uint64:        dest.data.u64 = (uint64_t)converted.data.s64; break;
			case tagRZVariant::Sint64:        dest.data.s64 = converted.data.s64; break;
			case tagRZVariant::Float32:       dest.data.f32 = (float)converted.data.s64; break;
			case tagRZVariant::Float64:       dest.data.f64 = (double)converted.data.s64; break;
			case tagRZVariant::Char:          dest.data.c = (char)converted.data.s64; break;
			case tagRZVariant::RZUnicodeChar: dest.data.wc = (wchar_t)converted.data.s64; break;
			case tagRZVariant::RZChar:        dest.data.c = (char)converted.data.s64; break;
			default:                          dest.data.u32 = 0; break;
			}
		}
		return true;
	}

	cRZString text;
	if (ConvertToString(src, text) && ConvertFromString(text, dest))
		return true;
	return false;
}

#pragma code_seg()

// @place 009166F0 ??_GcRZVariant@@UAEPAXI@Z
