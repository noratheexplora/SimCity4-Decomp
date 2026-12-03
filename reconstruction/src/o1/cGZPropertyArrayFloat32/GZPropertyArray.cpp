// flags: o1
// Typed value arrays of the property/exemplar format (inferred name
// cGZPropertyArray): each holds a header {id, type, count} copied to +4, a
// name string at +0x0C and, at +0x20, a heap array of `count` values. One
// subclass per value type (vtables 0x00AD9BC8-0x00AD9F90); they read and write
// themselves through a stream-like interface (cIGZPropertyIO, inferred) with
// one method per type and Get/Set one value by index. Method names are
// inferred: the Read/Write slots follow the cIGZIStream/cIGZOStream type order.
#include <string.h>
#include <string>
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
	virtual ~cRZString();   // 0x00414250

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
	cGZPersistResourceKey();   // 0x00932170
	cGZPersistResourceKey &operator=(cGZPersistResourceKey const &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
		return *this;
	}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

// (inferred) the value stream: 12 reads, one unused slot, 12 writes
class cIGZPropertyIO
{
public:
	virtual bool Slot0() = 0;
	virtual bool Slot1() = 0;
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
	virtual bool Slot14() = 0;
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

struct cGZPropertyHeader
{
	uint32_t id;
	uint16_t type;
	uint16_t count;
};

class cGZPropertyArray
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

protected:
	cGZPropertyHeader header;   // +0x04
	cRZString name;             // +0x0C
	void *data;                 // +0x20
};

// The original's concrete array classes derive from a layer whose Get/Set
// overloads all have a default body (shared stub at 0x0093877E); the abstract
// cGZPropertyArray vtable (0x00AD9B70) keeps them pure.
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

class cGZPropertyArrayUint8 : public cGZPropertyArrayD
{
public:
	cGZPropertyArrayUint8(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArrayUint8();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
	virtual bool Get(uint8_t &value, uint32_t index);
	virtual bool Set(uint8_t const &value, uint32_t index);
};

class cGZPropertyArrayUint16 : public cGZPropertyArrayD
{
public:
	cGZPropertyArrayUint16(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArrayUint16();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
	virtual bool Get(uint16_t &value, uint32_t index);
	virtual bool Set(uint16_t const &value, uint32_t index);
};

class cGZPropertyArrayUint32 : public cGZPropertyArrayD
{
public:
	cGZPropertyArrayUint32(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArrayUint32();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
	virtual bool Get(uint32_t &value, uint32_t index);
	virtual bool Set(uint32_t const &value, uint32_t index);
};

class cGZPropertyArraySint32 : public cGZPropertyArrayD
{
public:
	cGZPropertyArraySint32(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArraySint32();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
	virtual bool Get(int32_t &value, uint32_t index);
	virtual bool Set(int32_t const &value, uint32_t index);
};

class cGZPropertyArraySint64 : public cGZPropertyArrayD
{
public:
	cGZPropertyArraySint64(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArraySint64();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
	virtual bool Get(int64_t &value, uint32_t index);
	virtual bool Set(int64_t const &value, uint32_t index);
};

class cGZPropertyArrayFloat32 : public cGZPropertyArrayD
{
public:
	cGZPropertyArrayFloat32(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArrayFloat32();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
	virtual bool Get(float &value, uint32_t index);
	virtual bool Set(float const &value, uint32_t index);
};

class cGZPropertyArraySint8 : public cGZPropertyArrayD
{
public:
	cGZPropertyArraySint8(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArraySint8();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
};

class cGZPropertyArraySint16 : public cGZPropertyArrayD
{
public:
	cGZPropertyArraySint16(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArraySint16();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
};

class cGZPropertyArrayUint64 : public cGZPropertyArrayD
{
public:
	cGZPropertyArrayUint64(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArrayUint64();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
};

class cGZPropertyArrayFloat64 : public cGZPropertyArrayD
{
public:
	cGZPropertyArrayFloat64(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArrayFloat64();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
};

// (each constructor allocates the value array; each destructor frees it)
#pragma code_seg(".text$0097F9DF")
cGZPropertyArrayUint8::cGZPropertyArrayUint8(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	data = new uint8_t[header.count];
}

#pragma code_seg(".text$00980343")
cGZPropertyArrayUint8::~cGZPropertyArrayUint8()
{
	delete[] (uint8_t *)data;
}

#pragma code_seg(".text$0097FA4A")
bool cGZPropertyArrayUint8::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadUint8(&((uint8_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FA7D")
bool cGZPropertyArrayUint8::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteUint8(&((uint8_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FA08")
bool cGZPropertyArrayUint8::Get(uint8_t &value, uint32_t index)
{
	if (index < header.count)
	{
		value = ((uint8_t *)data)[index];
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$0097FA29")
bool cGZPropertyArrayUint8::Set(uint8_t const &value, uint32_t index)
{
	if (index < header.count)
	{
		((uint8_t *)data)[index] = value;
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$0097FAB0")
cGZPropertyArrayUint16::cGZPropertyArrayUint16(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	data = new uint16_t[header.count];
}

#pragma code_seg(".text$00980380")
cGZPropertyArrayUint16::~cGZPropertyArrayUint16()
{
	delete[] (uint16_t *)data;
}

#pragma code_seg(".text$0097FB21")
bool cGZPropertyArrayUint16::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadUint16(&((uint16_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FB55")
bool cGZPropertyArrayUint16::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteUint16(&((uint16_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FADB")
bool cGZPropertyArrayUint16::Get(uint16_t &value, uint32_t index)
{
	if (index < header.count)
	{
		value = ((uint16_t *)data)[index];
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$0097FAFE")
bool cGZPropertyArrayUint16::Set(uint16_t const &value, uint32_t index)
{
	if (index < header.count)
	{
		((uint16_t *)data)[index] = value;
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$0097FB89")
cGZPropertyArrayUint32::cGZPropertyArrayUint32(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	data = new uint32_t[header.count];
}

#pragma code_seg(".text$0097FBE9")
cGZPropertyArrayUint32::~cGZPropertyArrayUint32()
{
	delete[] (uint32_t *)data;
}

#pragma code_seg(".text$0097FBB5")
bool cGZPropertyArrayUint32::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadUint32(&((uint32_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097F0CD")
bool cGZPropertyArrayUint32::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteUint32(&((uint32_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FC36")
bool cGZPropertyArrayUint32::Get(uint32_t &value, uint32_t index)
{
	if (index < header.count)
	{
		value = ((uint32_t *)data)[index];
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$0097FC57")
bool cGZPropertyArrayUint32::Set(uint32_t const &value, uint32_t index)
{
	if (index < header.count)
	{
		((uint32_t *)data)[index] = value;
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$0097FC0A")
cGZPropertyArraySint32::cGZPropertyArraySint32(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	data = new int32_t[header.count];
}

#pragma code_seg(".text$009803D9")
cGZPropertyArraySint32::~cGZPropertyArraySint32()
{
	delete[] (int32_t *)data;
}

#pragma code_seg(".text$0097FC78")
bool cGZPropertyArraySint32::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadSint32(&((int32_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FCAC")
bool cGZPropertyArraySint32::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteSint32(&((int32_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FCE0")
cGZPropertyArraySint64::cGZPropertyArraySint64(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	data = new int64_t[header.count];
}

#pragma code_seg(".text$00980416")
cGZPropertyArraySint64::~cGZPropertyArraySint64()
{
	delete[] (int64_t *)data;
}

#pragma code_seg(".text$0097FD60")
bool cGZPropertyArraySint64::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadSint64(&((int64_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FD94")
bool cGZPropertyArraySint64::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteSint64(&((int64_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FD0C")
bool cGZPropertyArraySint64::Get(int64_t &value, uint32_t index)
{
	if (index < header.count)
	{
		value = ((int64_t *)data)[index];
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$0097FD36")
bool cGZPropertyArraySint64::Set(int64_t const &value, uint32_t index)
{
	if (index < header.count)
	{
		((int64_t *)data)[index] = value;
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$0097FDC8")
cGZPropertyArrayFloat32::cGZPropertyArrayFloat32(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	data = new float[header.count];
}

#pragma code_seg(".text$00980453")
cGZPropertyArrayFloat32::~cGZPropertyArrayFloat32()
{
	delete[] (float *)data;
}

#pragma code_seg(".text$0097FE36")
bool cGZPropertyArrayFloat32::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadFloat32(&((float *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FE6A")
bool cGZPropertyArrayFloat32::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteFloat32(&((float *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FDF4")
bool cGZPropertyArrayFloat32::Get(float &value, uint32_t index)
{
	if (index < header.count)
	{
		value = ((float *)data)[index];
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$0097FE15")
bool cGZPropertyArrayFloat32::Set(float const &value, uint32_t index)
{
	if (index < header.count)
	{
		((float *)data)[index] = value;
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$009800DD")
cGZPropertyArraySint8::cGZPropertyArraySint8(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	data = new int8_t[header.count];
}

#pragma code_seg(".text$00980520")
cGZPropertyArraySint8::~cGZPropertyArraySint8()
{
	delete[] (int8_t *)data;
}

#pragma code_seg(".text$00980106")
bool cGZPropertyArraySint8::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadSint8(&((int8_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$00980139")
bool cGZPropertyArraySint8::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteSint8(&((int8_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0098016C")
cGZPropertyArraySint16::cGZPropertyArraySint16(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	data = new int16_t[header.count];
}

#pragma code_seg(".text$0098055D")
cGZPropertyArraySint16::~cGZPropertyArraySint16()
{
	delete[] (int16_t *)data;
}

#pragma code_seg(".text$00980197")
bool cGZPropertyArraySint16::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadSint16(&((int16_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$009801CB")
bool cGZPropertyArraySint16::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteSint16(&((int16_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$009801FF")
cGZPropertyArrayUint64::cGZPropertyArrayUint64(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	data = new uint64_t[header.count];
}

#pragma code_seg(".text$0098059A")
cGZPropertyArrayUint64::~cGZPropertyArrayUint64()
{
	delete[] (uint64_t *)data;
}

#pragma code_seg(".text$0098022B")
bool cGZPropertyArrayUint64::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadUint64(&((uint64_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0098025F")
bool cGZPropertyArrayUint64::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteUint64(&((uint64_t *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$00980293")
cGZPropertyArrayFloat64::cGZPropertyArrayFloat64(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	data = new double[header.count];
}

#pragma code_seg(".text$009805D7")
cGZPropertyArrayFloat64::~cGZPropertyArrayFloat64()
{
	delete[] (double *)data;
}

#pragma code_seg(".text$009802BF")
bool cGZPropertyArrayFloat64::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadFloat64(&((double *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$009802F3")
bool cGZPropertyArrayFloat64::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteFloat64(&((double *)data)[i]);
	}
	return ok;
}

// (value arrays of resource keys, and of strings)
class cGZPropertyArrayKey : public cGZPropertyArrayD
{
public:
	cGZPropertyArrayKey(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArrayKey();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
	virtual bool Get(cGZPersistResourceKey &value, uint32_t index);
	virtual bool Set(cGZPersistResourceKey const &value, uint32_t index);
};

class cGZPropertyArrayString : public cGZPropertyArrayD
{
public:
	cGZPropertyArrayString(cGZPropertyHeader const &header);
	virtual ~cGZPropertyArrayString();
	virtual bool Read(cIGZPropertyIO *io);
	virtual bool Write(cIGZPropertyIO *io);
	virtual bool Get(cIGZString &value, uint32_t index);
	virtual bool Set(cIGZString const &value, uint32_t index);
};

#pragma code_seg(".text$0097F991")
cGZPropertyArray::cGZPropertyArray(cGZPropertyHeader const &source)
{
	memcpy(&header, &source, sizeof(header));
}

#pragma code_seg(".text$0097FE9E")
cGZPropertyArrayKey::cGZPropertyArrayKey(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	data = new cGZPersistResourceKey[header.count];
}

#pragma code_seg(".text$00980490")
cGZPropertyArrayKey::~cGZPropertyArrayKey()
{
	delete[] (cGZPersistResourceKey *)data;
}

#pragma code_seg(".text$0097FF4B")
bool cGZPropertyArrayKey::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadKey(&((cGZPersistResourceKey *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FF85")
bool cGZPropertyArrayKey::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteKey(&((cGZPersistResourceKey *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0097FEE7")
bool cGZPropertyArrayKey::Get(cGZPersistResourceKey &value, uint32_t index)
{
	if (index < header.count)
	{
		value = ((cGZPersistResourceKey *)data)[index];
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$0097FF19")
bool cGZPropertyArrayKey::Set(cGZPersistResourceKey const &value, uint32_t index)
{
	if (index < header.count)
	{
		((cGZPersistResourceKey *)data)[index] = value;
		return true;
	}
	else
	{
		return false;
	}
}

// The array form of "new cRZString[n]" (the vector constructor helper at
// 0x0041D490 and the default constructor at 0x00578390), spelled out so no
// vector-deleting destructor is emitted into this object.
extern "C" void __stdcall RZStringVecCtor(void *array, uint32_t elemSize, uint32_t count, void (*ctor)());   // 0x0041D490
extern "C" void RZStringDefaultCtor();   // 0x00578390

#pragma code_seg(".text$0097FFBF")
cGZPropertyArrayString::cGZPropertyArrayString(cGZPropertyHeader const &header) :
	cGZPropertyArrayD(header)
{
	uint32_t n = header.count;
	void *raw = operator new(n * sizeof(cRZString) + 4);
	cRZString *arr;
	if (raw)
	{
		*(uint32_t *)raw = n;
		arr = (cRZString *)((char *)raw + 4);
		RZStringVecCtor(arr, sizeof(cRZString), n, RZStringDefaultCtor);
	}
	else
		arr = NULL;
	data = arr;
}

#pragma code_seg(".text$009804CD")
cGZPropertyArrayString::~cGZPropertyArrayString()
{
	delete[] (cRZString *)data;
}

#pragma code_seg(".text$00980069")
bool cGZPropertyArrayString::Read(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->ReadString(&((cRZString *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$009800A3")
bool cGZPropertyArrayString::Write(cIGZPropertyIO *io)
{
	bool ok = true;
	for (int i = 0; i < header.count; i++)
	{
		if (!ok)
			break;
		ok = io->WriteString(&((cRZString *)data)[i]);
	}
	return ok;
}

#pragma code_seg(".text$0098000F")
bool cGZPropertyArrayString::Get(cIGZString &value, uint32_t index)
{
	if (index < header.count)
	{
		value.FromChar(((cRZString *)data)[index].ToChar());
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg(".text$00980042")
bool cGZPropertyArrayString::Set(cIGZString const &value, uint32_t index)
{
	if (index < header.count)
	{
		((cRZString *)data)[index] = value;
		return true;
	}
	else
	{
		return false;
	}
}

#pragma code_seg()
