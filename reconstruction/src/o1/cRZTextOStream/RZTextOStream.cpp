// flags: o1
// cRZTextOStream: a cRZOStream that writes numbers as text. Method set as in
// Scion; the printf formats are pointers in a table of globals (0x00B169B0..),
// and 64-bit values use %lld / %llu.
#include "gzcom.h"
#include "cRZString.h"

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
};

class cRZTextOStream : public cIGZOStream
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

// (globals of the original, linked by address)
extern const char *gFormatSigned;     // 0x00B169B0 "%d"
extern const char *gFormatUnsigned;   // 0x00B169B4 "%u"
extern const char *gFormatSint64;     // 0x00B169B8 "%lld"
extern const char *gFormatUint64;     // 0x00B169BC "%llu"
extern const char *gFormatFloat;      // 0x00B169C0 "%g"

// cRZString::Sprintf (0x0090F574, a __cdecl member), called through a plain
// function of the same signature: as the string vtable also points at it, a
// reference by its member name can only be linked as a data address, which a
// call cannot use.
extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);

#pragma code_seg(".text$0092C7AD")
bool cRZTextOStream::SetSint8(int8_t value)
{
	cRZString tmp;
	RZStringSprintf(&tmp, gFormatSigned, value);
	return SetRZCharStr(tmp.ToChar());
}

#pragma code_seg(".text$0092C808")
bool cRZTextOStream::SetUint8(uint8_t value)
{
	cRZString tmp;
	RZStringSprintf(&tmp, gFormatUnsigned, value);
	return SetRZCharStr(tmp.ToChar());
}

#pragma code_seg(".text$0092C863")
bool cRZTextOStream::SetSint16(int16_t value)
{
	cRZString tmp;
	RZStringSprintf(&tmp, gFormatSigned, value);
	return SetRZCharStr(tmp.ToChar());
}

#pragma code_seg(".text$0092C8BE")
bool cRZTextOStream::SetUint16(uint16_t value)
{
	cRZString tmp;
	RZStringSprintf(&tmp, gFormatUnsigned, value);
	return SetRZCharStr(tmp.ToChar());
}

#pragma code_seg(".text$0092C919")
bool cRZTextOStream::SetSint32(int32_t value)
{
	cRZString tmp;
	RZStringSprintf(&tmp, gFormatSigned, value);
	return SetRZCharStr(tmp.ToChar());
}

#pragma code_seg(".text$0092C972")
bool cRZTextOStream::SetUint32(uint32_t value)
{
	cRZString tmp;
	RZStringSprintf(&tmp, gFormatUnsigned, value);
	return SetRZCharStr(tmp.ToChar());
}

#pragma code_seg(".text$0092C9CB")
bool cRZTextOStream::SetSint64(int64_t value)
{
	cRZString tmp;
	RZStringSprintf(&tmp, gFormatSint64, value);
	return SetRZCharStr(tmp.ToChar());
}

#pragma code_seg(".text$0092CA27")
bool cRZTextOStream::SetUint64(uint64_t value)
{
	cRZString tmp;
	RZStringSprintf(&tmp, gFormatUint64, value);
	return SetRZCharStr(tmp.ToChar());
}

#pragma code_seg(".text$0092CA83")
bool cRZTextOStream::SetFloat32(float value)
{
	cRZString tmp;
	RZStringSprintf(&tmp, gFormatFloat, value);
	return SetRZCharStr(tmp.ToChar());
}

#pragma code_seg(".text$0092CAE1")
bool cRZTextOStream::SetFloat64(double value)
{
	cRZString tmp;
	RZStringSprintf(&tmp, gFormatFloat, value);
	return SetRZCharStr(tmp.ToChar());
}

#pragma code_seg()
