// flags: o1
// cRZOFStream: a cRZTextOStream over an STLport ofstream that writes either
// binary (cRZOStream's encoding) or text, chosen by a flag. Method set as in
// Scion; methods Scion's sources reproduce exactly are linked from Scion.
#include <string.h>
#include <ostream>   // (not <fstream>: its per-file _LocInit static has no counterpart here)
#include "gzcom.h"

class cIGZString;
class cIGZSerializable;
class cIGZVariant;

class cIGZOStream : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8(int8_t value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;
	virtual bool SetSint16(int16_t value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;
	virtual bool SetSint32(int32_t value) = 0;
	virtual bool SetUint32(uint32_t value) = 0;
	virtual bool SetSint64(int64_t value) = 0;
	virtual bool SetUint64(uint64_t value) = 0;
	virtual bool SetFloat32(float value) = 0;
	virtual bool SetFloat64(double value) = 0;
	virtual bool SetRZCharStr(const char *str) = 0;
	virtual bool SetGZStr(const cIGZString &str) = 0;
	virtual bool SetGZSerializable(const cIGZSerializable &data) = 0;
	virtual bool SetVoid(const void *buffer, uint32_t size) = 0;
};

class cRZOStream : public cIGZOStream
{
public:
	virtual bool SetSint8(int8_t value);
	virtual bool SetUint8(uint8_t value);
	virtual bool SetSint16(int16_t value);
	virtual bool SetUint16(uint16_t value);
	virtual bool SetSint32(int32_t value);
	virtual bool SetUint32(uint32_t value);
	virtual bool SetSint64(int64_t value);
	virtual bool SetUint64(uint64_t value);
	virtual bool SetFloat32(float value);
	virtual bool SetFloat64(double value);

	// SetSint8/16/32/64 share their code with the Uint versions; the vtable
	// points at that code, so a direct call by these names could only be
	// linked as a data address. Calls go through these names instead.
	bool SetSint8Code(int8_t value);     // 0x0092B267
	bool SetSint16Code(int16_t value);   // 0x0092B640
	bool SetSint32Code(int32_t value);   // 0x0092B676
	bool SetSint64Code(int64_t value);   // 0x0092B6A3
protected:
	uint8_t base[0x10 - 4];
};

class cRZTextOStream : public cRZOStream
{
public:
	virtual bool SetSint8(int8_t value);
	virtual bool SetUint8(uint8_t value);
	virtual bool SetSint16(int16_t value);
	virtual bool SetUint16(uint16_t value);
	virtual bool SetSint32(int32_t value);
	virtual bool SetUint32(uint32_t value);
	virtual bool SetSint64(int64_t value);
	virtual bool SetUint64(uint64_t value);
	virtual bool SetFloat32(float value);
	virtual bool SetFloat64(double value);
};

class cRZOFStream : public cRZTextOStream
{
public:
	virtual void Flush();
	virtual bool SetSint8(int8_t value);
	virtual bool SetUint8(uint8_t value);
	virtual bool SetSint16(int16_t value);
	virtual bool SetUint16(uint16_t value);
	virtual bool SetSint32(int32_t value);
	virtual bool SetUint32(uint32_t value);
	virtual bool SetSint64(int64_t value);
	virtual bool SetUint64(uint64_t value);
	virtual bool SetFloat32(float value);
	virtual bool SetFloat64(double value);
	virtual bool SetRZCharStr(const char *str);
	virtual bool SetVoid(const void *buffer, uint32_t size);

protected:
	std::ostream *outFile;     // +0x10 (an ofstream)
	bool binary;               // +0x14
	bool alwaysFlushStrings;   // +0x15
};

#pragma code_seg(".text$0092C757")
bool cRZOFStream::SetRZCharStr(const char *str)
{
	bool success;
	if (binary)
		success = SetVoid(str, strlen(str));
	else
	{
		*outFile << str;
		success = outFile->good();
	}

	if (alwaysFlushStrings)
		Flush();

	return success;
}

#pragma code_seg(".text$0092CB3F")
bool cRZOFStream::SetSint8(int8_t value)
{
	return binary ? cRZOStream::SetSint8Code(value) : cRZTextOStream::SetSint8(value);
}

#pragma code_seg(".text$0092CB4F")
bool cRZOFStream::SetUint8(uint8_t value)
{
	return binary ? cRZOStream::SetUint8(value) : cRZTextOStream::SetUint8(value);
}

#pragma code_seg(".text$0092CB5F")
bool cRZOFStream::SetSint16(int16_t value)
{
	return binary ? cRZOStream::SetSint16Code(value) : cRZTextOStream::SetSint16(value);
}

#pragma code_seg(".text$0092CB6F")
bool cRZOFStream::SetUint16(uint16_t value)
{
	return binary ? cRZOStream::SetUint16(value) : cRZTextOStream::SetUint16(value);
}

#pragma code_seg(".text$0092CB7F")
bool cRZOFStream::SetSint32(int32_t value)
{
	return binary ? cRZOStream::SetSint32Code(value) : cRZTextOStream::SetSint32(value);
}

#pragma code_seg(".text$0092CB8F")
bool cRZOFStream::SetUint32(uint32_t value)
{
	return binary ? cRZOStream::SetUint32(value) : cRZTextOStream::SetUint32(value);
}

#pragma code_seg(".text$0092CB9F")
bool cRZOFStream::SetSint64(int64_t value)
{
	return binary ? cRZOStream::SetSint64Code(value) : cRZTextOStream::SetSint64(value);
}

#pragma code_seg(".text$0092CBBC")
bool cRZOFStream::SetUint64(uint64_t value)
{
	return binary ? cRZOStream::SetUint64(value) : cRZTextOStream::SetUint64(value);
}

#pragma code_seg(".text$0092CBD9")
bool cRZOFStream::SetFloat32(float value)
{
	return binary ? cRZOStream::SetFloat32(value) : cRZTextOStream::SetFloat32(value);
}

#pragma code_seg(".text$0092CBF6")
bool cRZOFStream::SetFloat64(double value)
{
	return binary ? cRZOStream::SetFloat64(value) : cRZTextOStream::SetFloat64(value);
}

#pragma code_seg()
