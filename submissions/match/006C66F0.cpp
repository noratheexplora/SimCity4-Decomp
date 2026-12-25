#include <deque>
#include "gzcom.h"

class cIGZString;
class cIGZIStream;
class cIGZOStream : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8(int8_t value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;                                // +0x14
	virtual bool SetSint16(int16_t value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;                              // +0x1c
	virtual bool SetSint32(int32_t value) = 0;                               // +0x20
	virtual bool SetUint32(uint32_t value) = 0;                              // +0x24
	virtual bool SetSint64(int64_t value) = 0;
	virtual bool SetUint64(uint64_t value) = 0;
	virtual bool SetFloat32(float value) = 0;                                // +0x30
	virtual bool SetFloat64(double value) = 0;
	virtual bool SetRZCharStr(const char *str) = 0;
	virtual bool SetGZStr(const cIGZString &str) = 0;
	virtual bool SetGZSerializable(const cIGZUnknown &data) = 0;
	virtual bool SetVoid(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;                                             // +0x48
};
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream &stream) const = 0;
	virtual bool Read(cIGZIStream &stream) = 0;
	virtual uint32_t GetGZCLSID() const = 0;
};
class cISC4Lot;
bool WriteObject(cIGZOStream &stream, const cISC4Lot *lot);                  // 0x5D99A0
cIGZOStream &operator<<(cIGZOStream &stream, bool value);                    // 0x5D9FD0

class cISC4LotDeveloper : public cIGZUnknown {};
class cIGZMessageTarget2 : public cIGZUnknown {};
class cSC4LotDeveloper : public cISC4LotDeveloper, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Write(cIGZOStream &stream) const;                           // 0x6C66F0
	virtual bool Read(cIGZIStream &stream);
	virtual uint32_t GetGZCLSID() const;

	typedef std::deque<cISC4Lot *> LotQueue;
	char pad_0x0c[0x34];
	int32_t field_0x40;                                                      // +0x40
	float field_0x44, field_0x48;                                            // +0x44
	char pad_0x4c[0x18];
	LotQueue lots;                                                           // +0x64
	LotQueue::iterator currentLot;                                                      // +0x8c
	bool field_0x9c;                                                         // +0x9c
	char pad_0x9d[0xb];
	bool field_0xa8;                                                         // +0xa8
};
#pragma code_seg(".text$006C66F0")
bool cSC4LotDeveloper::Write(cIGZOStream &stream) const
{
	stream.SetUint16(1);
	stream.SetSint32(field_0x40);
	stream.SetFloat32(field_0x44);
	stream.SetFloat32(field_0x48);
	stream.SetUint32(lots.size());
	for (LotQueue::const_iterator it = lots.begin(), end = lots.end(); it != end; ++it)
		WriteObject(stream, *it);
	stream.SetUint32(LotQueue::const_iterator(currentLot) - lots.begin());
	stream.SetUint8(field_0x9c);
	stream << field_0xa8;
	return !stream.GetError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
