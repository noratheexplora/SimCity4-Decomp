// flags: o1
// cGZPropertyRecordIO (inferred name; vtable 0x00AD9978): the binary value
// stream behind the property arrays (cGZPropertyArray, w14_prop.cpp). It wraps a
// cIGZPersistDBSerialRecord at +4, keeps the running read position (+8, starting
// after the 4-byte header) and the record's size (+0xC), and fails a read that
// would run past the end. Writes go straight to the record. The interface
// (cIGZPropertyIO, inferred) has one read and one write method per value type.
#include "gzcom.h"
#include "cIGZString.h"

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

class __declspec(novtable) cIGZPropertyIO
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
	virtual bool WriteGuid(char const *name, cGZGuid *value) = 0;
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
	virtual bool WriteGuid(char const *name, cGZGuid *value);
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

#pragma code_seg(".text$0097EB78")
cGZPropertyRecordIO::cGZPropertyRecordIO(cIGZPersistDBSerialRecord *source)
{
	record = source;
	size = source->GetSize();
	position = 4;
}

#pragma code_seg(".text$0097EBA0")
bool cGZPropertyRecordIO::ReadGuid(cGZGuid *value)
{
	position += 8;
	if (position >= size)
		return false;
	bool ok = record->GetFieldUint32(value->a);
	if (ok)
	{
		ok = record->GetFieldUint16(value->b);
		if (ok)
			ok = record->GetFieldUint16(value->c);
	}
	return ok;
}

#pragma code_seg(".text$0097ED17")
bool cGZPropertyRecordIO::ReadKey(cGZPersistResourceKey *value)
{
	position += 12;
	if (position >= size)
		return false;
	return record->GetFieldResKey(*value);
}

#pragma code_seg(".text$0097ECDE")
bool cGZPropertyRecordIO::ReadString(cIGZString *value)
{
	bool ok = record->GetFieldString(*value);
	if (ok)
	{
		position += value->Strlen() + 4;
		if (position > size)
			return false;
	}
	return ok;
}

#pragma code_seg(".text$0097ECC5")
bool cGZPropertyRecordIO::ReadFloat64(double *value)
{
	position += 8;
	if (position >= size)
		return false;
	return record->GetFieldFloat64(*value);
}

#pragma code_seg(".text$0097ECAC")
bool cGZPropertyRecordIO::ReadFloat32(float *value)
{
	position += 4;
	if (position >= size)
		return false;
	return record->GetFieldFloat32(*value);
}

#pragma code_seg(".text$0097EC93")
bool cGZPropertyRecordIO::ReadSint64(int64_t *value)
{
	position += 8;
	if (position >= size)
		return false;
	return record->GetFieldSint64(*value);
}

#pragma code_seg(".text$0097EC7A")
bool cGZPropertyRecordIO::ReadUint64(uint64_t *value)
{
	position += 8;
	if (position >= size)
		return false;
	return record->GetFieldUint64(*value);
}

#pragma code_seg(".text$0097EC61")
bool cGZPropertyRecordIO::ReadSint32(int32_t *value)
{
	position += 4;
	if (position >= size)
		return false;
	return record->GetFieldSint32(*value);
}

#pragma code_seg(".text$0097EC48")
bool cGZPropertyRecordIO::ReadUint32(uint32_t *value)
{
	position += 4;
	if (position >= size)
		return false;
	return record->GetFieldUint32(*value);
}

#pragma code_seg(".text$0097EC2F")
bool cGZPropertyRecordIO::ReadSint16(int16_t *value)
{
	position += 2;
	if (position >= size)
		return false;
	return record->GetFieldSint16(*value);
}

#pragma code_seg(".text$0097EC16")
bool cGZPropertyRecordIO::ReadUint16(uint16_t *value)
{
	position += 2;
	if (position >= size)
		return false;
	return record->GetFieldUint16(*value);
}

#pragma code_seg(".text$0097EBFE")
bool cGZPropertyRecordIO::ReadSint8(int8_t *value)
{
	position++;
	if (position >= size)
		return false;
	return record->GetFieldSint8(*value);
}

#pragma code_seg(".text$0097EBE6")
bool cGZPropertyRecordIO::ReadUint8(uint8_t *value)
{
	position++;
	if (position >= size)
		return false;
	return record->GetFieldUint8(*value);
}

#pragma code_seg(".text$0097ED30")
bool cGZPropertyRecordIO::WriteGuid(char const *name, cGZGuid *value)
{
	bool ok = record->SetFieldUint32(value->a);
	if (ok)
	{
		record->SetFieldUint16(value->b);
		record->SetFieldUint16(value->c);
	}
	return ok;
}

#pragma code_seg(".text$0097EE5C")
bool cGZPropertyRecordIO::WriteKey(cGZPersistResourceKey *value)
{
	return record->SetFieldResKey(*value);
}

#pragma code_seg(".text$0097EE51")
bool cGZPropertyRecordIO::WriteString(cIGZString *value)
{
	return record->SetFieldString(*value);
}

#pragma code_seg(".text$0097EE38")
bool cGZPropertyRecordIO::WriteFloat64(double *value)
{
	return record->SetFieldFloat64(*value);
}

#pragma code_seg(".text$0097EE20")
bool cGZPropertyRecordIO::WriteFloat32(float *value)
{
	return record->SetFieldFloat32(*value);
}

#pragma code_seg(".text$0097EE09")
bool cGZPropertyRecordIO::WriteSint64(int64_t *value)
{
	return record->SetFieldSint64(*value);
}

#pragma code_seg(".text$0097EDF2")
bool cGZPropertyRecordIO::WriteUint64(uint64_t *value)
{
	return record->SetFieldUint64(*value);
}

#pragma code_seg(".text$0097EDDE")
bool cGZPropertyRecordIO::WriteSint32(int32_t *value)
{
	return record->SetFieldSint32(*value);
}

#pragma code_seg(".text$0097EDCA")
bool cGZPropertyRecordIO::WriteUint32(uint32_t *value)
{
	return record->SetFieldUint32(*value);
}

#pragma code_seg(".text$0097EDB4")
bool cGZPropertyRecordIO::WriteSint16(int16_t *value)
{
	return record->SetFieldSint16(*value);
}

#pragma code_seg(".text$0097ED9E")
bool cGZPropertyRecordIO::WriteUint16(uint16_t *value)
{
	return record->SetFieldUint16(*value);
}

#pragma code_seg(".text$0097ED8B")
bool cGZPropertyRecordIO::WriteSint8(int8_t *value)
{
	return record->SetFieldSint8(*value);
}

#pragma code_seg(".text$0097ED78")
bool cGZPropertyRecordIO::WriteUint8(uint8_t *value)
{
	return record->SetFieldUint8(*value);
}

#pragma code_seg()
