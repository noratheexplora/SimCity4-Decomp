// flags: o1
// cGZPropertyTextIO (inferred name; vtable 0x00AD99E8): the text flavour of the
// property value stream (cGZPropertyRecordIO, w14_propio.cpp). Values are
// written as text ("%u, ", "%f, ", ...) into the record with SetFieldVoid; the
// object also has a number of further virtual methods (a map of registered
// handlers keyed by a GUID, text parsing for the reads) that are not matched
// here, so only the write side is declared. Names are inferred.
#include <string.h>
#include <string>
#include <stdio.h>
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
	void Trim();   // 0x0090E8A6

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


extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);   // 0x0090F574

class cIGZVariant : public cIGZUnknown
{
};

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBSegment;

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() = 0;
	virtual int32_t GetAccessFlags() = 0;
	virtual bool Close() = 0;
	virtual bool GetFieldVoid(void *data, uint32_t length) = 0;
	virtual bool SetFieldVoid(void const *data, uint32_t length) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};

class cIGZPersistDBSerialRecord : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord *AsIGZPersistDBRecord() = 0;

	virtual bool GetFieldUint8(uint8_t &value) = 0;
	virtual bool GetFieldUint8(uint8_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint8(int8_t &value) = 0;
	virtual bool GetFieldSint8(int8_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint16(uint16_t &value) = 0;
	virtual bool GetFieldUint16(uint16_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint16(int16_t &value) = 0;
	virtual bool GetFieldSint16(int16_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint32(uint32_t &value) = 0;
	virtual bool GetFieldUint32(uint32_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint32(int32_t &value) = 0;
	virtual bool GetFieldSint32(int32_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint64(uint64_t &value) = 0;
	virtual bool GetFieldUint64(uint64_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint64(int64_t &value) = 0;
	virtual bool GetFieldSint64(int64_t *array, uint32_t length) = 0;
	virtual bool GetFieldFloat32(float &value) = 0;
	virtual bool GetFieldFloat32(float *array, uint32_t length) = 0;
	virtual bool GetFieldFloat64(double &value) = 0;
	virtual bool GetFieldFloat64(double *array, uint32_t length) = 0;
	virtual bool GetFieldString(cIGZString &string) = 0;
	virtual bool GetFieldResKey(cGZPersistResourceKey &key) = 0;
	virtual bool GetFieldVariant(cIGZVariant **outPtr) = 0;
	virtual bool GetFieldVoid(void *data, uint32_t length) = 0;

	virtual bool SetFieldUint8(uint8_t value) = 0;
	virtual bool SetFieldUint8(uint8_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint8(int8_t value) = 0;
	virtual bool SetFieldSint8(int8_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint16(uint16_t value) = 0;
	virtual bool SetFieldUint16(uint16_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint16(int16_t value) = 0;
	virtual bool SetFieldSint16(int16_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint32(uint32_t value) = 0;
	virtual bool SetFieldUint32(uint32_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint32(int32_t value) = 0;
	virtual bool SetFieldSint32(int32_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint64(uint64_t value) = 0;
	virtual bool SetFieldUint64(uint64_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint64(int64_t value) = 0;
	virtual bool SetFieldSint64(int64_t const *array, uint32_t length) = 0;
	virtual bool SetFieldFloat32(float value) = 0;
	virtual bool SetFieldFloat32(float const *array, uint32_t length) = 0;
	virtual bool SetFieldFloat64(double value) = 0;
	virtual bool SetFieldFloat64(double const *array, uint32_t length) = 0;
	virtual bool SetFieldString(cIGZString const &string) = 0;
	virtual bool SetFieldResKey(cGZPersistResourceKey const &key) = 0;
	virtual bool SetFieldVariant(cIGZVariant const *variant) = 0;
	virtual bool SetFieldVoid(void const *data, uint32_t length) = 0;

	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};


struct cGZGuid
{
	uint32_t a;
	uint16_t b;
	uint16_t c;
};

class cIGZPropertyIO
{
public:
	virtual ~cIGZPropertyIO() {}
	virtual bool ReadGuid(cGZGuid *value) = 0;
	virtual bool ReadKey(cGZPersistResourceKey *value) = 0;
	virtual bool ReadString(cIGZString *value) = 0;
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
	virtual bool WriteGuid(cIGZString *name, cGZGuid *value) = 0;
	virtual bool WriteKey(cGZPersistResourceKey *value) = 0;
	virtual bool WriteString(cIGZString *value) = 0;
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

class cGZPropertyRecordIO : public cIGZPropertyIO
{
public:
	cGZPropertyRecordIO(cIGZPersistDBSerialRecord *record);   // 0x0097EB78
	virtual ~cGZPropertyRecordIO() {}

	virtual bool ReadGuid(cGZGuid *value);
	virtual bool ReadKey(cGZPersistResourceKey *value);
	virtual bool ReadString(cIGZString *value);
	virtual bool ReadFloat64(double *value);
	virtual bool ReadFloat32(float *value);
	virtual bool ReadSint64(int64_t *value);
	virtual bool ReadUint64(uint64_t *value);
	virtual bool ReadSint32(int32_t *value);
	virtual bool ReadUint32(uint32_t *value);
	virtual bool ReadSint16(int16_t *value);
	virtual bool ReadUint16(uint16_t *value);
	virtual bool ReadSint8(int8_t *value);
	virtual bool ReadUint8(uint8_t *value);
	virtual bool WriteGuid(cIGZString *name, cGZGuid *value);
	virtual bool WriteKey(cGZPersistResourceKey *value);
	virtual bool WriteString(cIGZString *value);
	virtual bool WriteFloat64(double *value);
	virtual bool WriteFloat32(float *value);
	virtual bool WriteSint64(int64_t *value);
	virtual bool WriteUint64(uint64_t *value);
	virtual bool WriteSint32(int32_t *value);
	virtual bool WriteUint32(uint32_t *value);
	virtual bool WriteSint16(int16_t *value);
	virtual bool WriteUint16(uint16_t *value);
	virtual bool WriteSint8(int8_t *value);
	virtual bool WriteUint8(uint8_t *value);

protected:
	cIGZPersistDBSerialRecord *record;   // +0x04
	uint32_t position;                   // +0x08
	uint32_t size;                       // +0x0C
};


class cGZPropertyTextIO : public cGZPropertyRecordIO
{
public:
	cGZPropertyTextIO(cIGZPersistDBSerialRecord *record) : cGZPropertyRecordIO(record) {}   // 0x0097EE84

	virtual bool ReadGuid(cGZGuid *value);
	virtual bool ReadKey(cGZPersistResourceKey *value);
	virtual bool ReadString(cIGZString *value);
	virtual bool ReadFloat64(double *value);
	virtual bool ReadFloat32(float *value);
	virtual bool ReadSint64(int64_t *value);
	virtual bool ReadSint32(int32_t *value);
	virtual bool ReadUint32(uint32_t *value);
	virtual bool ReadUint16(uint16_t *value);
	virtual bool ReadUint8(uint8_t *value);
	virtual bool WriteGuid(cIGZString *name, cGZGuid *value);
	virtual bool WriteKey(cGZPersistResourceKey *value);
	virtual bool WriteString(cIGZString *value);
	virtual bool WriteFloat64(double *value);
	virtual bool WriteFloat32(float *value);
	virtual bool WriteSint64(int64_t *value);
	virtual bool WriteUint64(uint64_t *value);
	virtual bool WriteSint32(int32_t *value);
	virtual bool WriteUint32(uint32_t *value);
	virtual bool WriteSint16(int16_t *value);
	virtual bool WriteUint16(uint16_t *value);
	virtual bool WriteSint8(int8_t *value);
	virtual bool WriteUint8(uint8_t *value);

	bool WriteText(cRZString const &text);
	bool ReadByte(char *value);
	bool ReadToken(cRZString *token, char delimiter);
	bool ReadUnsigned(uint32_t *value, char delimiter);
	bool ReadSigned(int32_t *value, char delimiter);
};

#pragma code_seg(".text$0097F5B7")
bool cGZPropertyTextIO::WriteText(cRZString const &text)
{
	return record->SetFieldVoid(text.ToChar(), text.Strlen());
}

#pragma code_seg(".text$0097EE9C")
bool cGZPropertyTextIO::ReadKey(cGZPersistResourceKey *key)
{
	uint32_t type, group, instance;
	bool ok = ReadUint32(&type);
	if (ok)
	{
		ok = ReadUint32(&group);
		if (ok)
		{
			ok = ReadUint32(&instance);
			if (ok)
			{
				key->type = type;
				key->group = group;
				key->instance = instance;
			}
		}
	}
	return ok;
}

#pragma code_seg(".text$0097EEEB")
bool cGZPropertyTextIO::WriteKey(cGZPersistResourceKey *key)
{
	uint32_t value = key->type;
	bool ok = WriteUint32(&value);
	value = key->group;
	if (ok)
		ok = WriteUint32(&value);
	value = key->instance;
	if (ok)
		ok = WriteUint32(&value);
	return ok;
}

#pragma code_seg(".text$0097F54D")
bool cGZPropertyTextIO::WriteGuid(cIGZString *name, cGZGuid *guid)
{
	cRZString text;
	RZStringSprintf(&text, "%c%c%s[ %d, %d, %d ]= ", 13, 10, name->ToChar(), guid->a, guid->b, guid->c);
	return WriteText(text);
}

#pragma code_seg(".text$0097F5E4")
bool cGZPropertyTextIO::WriteUint8(uint8_t *value)
{
	cRZString text;
	RZStringSprintf(&text, "%u, ", *value);
	return WriteText(text);
}

#pragma code_seg(".text$0097F639")
bool cGZPropertyTextIO::WriteSint8(int8_t *value)
{
	cRZString text;
	RZStringSprintf(&text, "%d, ", *value);
	return WriteText(text);
}

#pragma code_seg(".text$0097F68E")
bool cGZPropertyTextIO::WriteUint16(uint16_t *value)
{
	cRZString text;
	RZStringSprintf(&text, "%u, ", *value);
	return WriteText(text);
}

#pragma code_seg(".text$0097F6E3")
bool cGZPropertyTextIO::WriteSint16(int16_t *value)
{
	cRZString text;
	RZStringSprintf(&text, "%d, ", *value);
	return WriteText(text);
}

#pragma code_seg(".text$0097F738")
bool cGZPropertyTextIO::WriteUint32(uint32_t *value)
{
	cRZString text;
	RZStringSprintf(&text, "%u, ", *value);
	return WriteText(text);
}

#pragma code_seg(".text$0097F78B")
bool cGZPropertyTextIO::WriteSint32(int32_t *value)
{
	cRZString text;
	RZStringSprintf(&text, "%d, ", *value);
	return WriteText(text);
}

#pragma code_seg(".text$0097F7DE")
bool cGZPropertyTextIO::WriteUint64(uint64_t *value)
{
	cRZString text;
	RZStringSprintf(&text, "%I64u, ", *value);
	return WriteText(text);
}

#pragma code_seg(".text$0097F834")
bool cGZPropertyTextIO::WriteSint64(int64_t *value)
{
	cRZString text;
	RZStringSprintf(&text, "%I64d, ", *value);
	return WriteText(text);
}

#pragma code_seg(".text$0097F88A")
bool cGZPropertyTextIO::WriteFloat32(float *value)
{
	cRZString text;
	RZStringSprintf(&text, "%f, ", *value);
	return WriteText(text);
}

#pragma code_seg(".text$0097F8E2")
bool cGZPropertyTextIO::WriteFloat64(double *value)
{
	cRZString text;
	RZStringSprintf(&text, "%g, ", *value);
	return WriteText(text);
}

#pragma code_seg(".text$0097F93A")
bool cGZPropertyTextIO::WriteString(cIGZString *value)
{
	cRZString text;
	RZStringSprintf(&text, "%s, ", value->ToChar());
	return WriteText(text);
}

// ---- reading: tokens separated by a delimiter, ';' starts a comment line ----

#pragma code_seg(".text$0097EF35")
bool cGZPropertyTextIO::ReadByte(char *value)
{
	if (++position < size)
	{
		if (record->GetFieldVoid(value, 1))
			return true;
	}
	return false;
}

#pragma code_seg(".text$00980A41")
bool cGZPropertyTextIO::ReadToken(cRZString *token, char delimiter)
{
	token->erase(0, std::string::npos);
	bool more;
	char c;
	do
	{
		more = ReadByte(&c);
		if (c == delimiter)
		{
			token->push_back('\0');
			token->Trim();
			return true;
		}
		if (c == ';')
		{
			do
			{
				if (!more)
					return false;
				more = ReadByte(&c);
			} while (c != '\r');
		}
		else if (c != '\n')
		{
			if (c == '\r' || c == '\t')
				c = ' ';
			token->push_back(c);
		}
	} while (more);
	return false;
}

#pragma code_seg(".text$00980B19")
bool cGZPropertyTextIO::ReadUnsigned(uint32_t *value, char delimiter)
{
	cRZString token;
	bool ok = ReadToken(&token, delimiter);
	if (ok)
	{
		int count = sscanf(token.c_str(), "%u", value);
		if (count == -1 || count != 1)
		{
			ok = false;
			*value = 0;
		}
	}
	return ok;
}

#pragma code_seg(".text$00980DD5")
bool cGZPropertyTextIO::ReadSigned(int32_t *value, char delimiter)
{
	cRZString token;
	bool ok = ReadToken(&token, delimiter);
	if (ok)
	{
		int count = sscanf(token.c_str(), "%d", value);
		if (count == -1 || count != 1)
		{
			ok = false;
			*value = 0;
		}
	}
	return ok;
}

#pragma code_seg(".text$00980B80")
bool cGZPropertyTextIO::ReadSint64(int64_t *value)
{
	cRZString token;
	bool ok = ReadToken(&token, ',');
	if (ok)
	{
		int count = sscanf(token.c_str(), "%I64d", value);
		if (count == -1 || count != 1)
		{
			ok = false;
			*value = 0;
		}
	}
	return ok;
}

#pragma code_seg(".text$00980BEA")
bool cGZPropertyTextIO::ReadFloat32(float *value)
{
	cRZString token;
	bool ok = ReadToken(&token, ',');
	if (ok)
	{
		double number;
		int count = sscanf(token.c_str(), "%lf", &number);
		*value = (float)number;
		if (count == -1 || count != 1)
		{
			*value = 0.0f;
			ok = false;
		}
	}
	return ok;
}

#pragma code_seg(".text$00980C59")
bool cGZPropertyTextIO::ReadFloat64(double *value)
{
	cRZString token;
	bool ok = ReadToken(&token, ',');
	if (ok)
	{
		int count = sscanf(token.c_str(), "%lf", value);
		if (count == -1 || count != 1)
		{
			*value = 0.0;
			ok = false;
		}
	}
	return ok;
}

#pragma code_seg(".text$00980CC0")
bool cGZPropertyTextIO::ReadString(cIGZString *value)
{
	return ReadToken(static_cast<cRZString *>(value), ',');
}

#pragma code_seg(".text$00980CCE")
bool cGZPropertyTextIO::ReadGuid(cGZGuid *guid)
{
	cRZString token;
	bool ok = ReadToken(&token, '[');
	uint32_t a = 0;
	if (ok)
		ok = ReadUnsigned(&a, ',');
	uint32_t b = 0;
	if (ok)
		ok = ReadUnsigned(&b, ',');
	uint32_t c = 0;
	if (ok)
	{
		ok = ReadUnsigned(&c, ']');
		if (ok)
		{
			ok = ReadToken(&token, '=');
			if (ok)
			{
				guid->a = a;
				guid->b = (uint16_t)b;
				guid->c = (uint16_t)c;
			}
		}
	}
	return ok;
}

// (ReadSint8() is the same function)
#pragma code_seg(".text$00980D81")
bool cGZPropertyTextIO::ReadUint8(uint8_t *value)
{
	uint32_t number;
	bool ok = ReadUnsigned(&number, ',');
	*value = (uint8_t)number;
	return ok;
}

// (ReadSint16() is the same function)
#pragma code_seg(".text$00980D9C")
bool cGZPropertyTextIO::ReadUint16(uint16_t *value)
{
	uint32_t number;
	bool ok = ReadUnsigned(&number, ',');
	*value = (uint16_t)number;
	return ok;
}

#pragma code_seg(".text$00980DB9")
bool cGZPropertyTextIO::ReadUint32(uint32_t *value)
{
	return ReadUnsigned(value, ',');
}

#pragma code_seg(".text$00980DC7")
bool cGZPropertyTextIO::ReadSint32(int32_t *value)
{
	return ReadSigned(value, ',');
}

#pragma code_seg()
