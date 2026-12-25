#include <deque>
#include <map>
#include "gzcom.h"

class cIGZOStream : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8(int8_t value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;            // +0x14
	virtual bool SetSint16(int16_t value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;
	virtual bool SetSint32(int32_t value) = 0;           // +0x20
	virtual bool SetUint32(uint32_t value) = 0;
	virtual bool SetSint64(int64_t value) = 0;
	virtual bool SetUint64(uint64_t value) = 0;
	virtual bool SetFloat32(float value) = 0;
	virtual bool SetFloat64(double value) = 0;
	virtual bool SetRZCharStr(const char *str) = 0;
	virtual bool SetGZStr(const void *str) = 0;          // +0x3c
	virtual bool SetGZSerializable(const cIGZUnknown &data) = 0;
	virtual bool SetVoid(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;                         // +0x48
};

struct tCellPosition
{
	uint32_t x, y, z;
};

cIGZOStream *WriteBool(cIGZOStream *stream, bool value);                        // 0x005D9FD0
cIGZOStream *WriteObjectRef(cIGZOStream *stream, const void *object);           // 0x005D99A0
cIGZOStream *WritePosition(cIGZOStream *stream, const tCellPosition *position); // 0x005DA0A0

struct tSwitchPathSegment                            // 0x28 bytes
{
	bool Write(cIGZOStream *stream);                 // 0x004314F0

	uint32_t fields_0x00[7];
	uint8_t field_0x1c, field_0x1d;
	uint32_t field_0x20, field_0x24;
};

struct tByteTriple
{
	uint8_t a, b, c;
};

struct tDispatchEntry
{
	tCellPosition position;
	int count;
};

struct tOccupantPart
{
	char pad_0x00[0xb8];
};
struct tSerializablePart
{
	char pad_0x00[4];
};
struct cSC4Occupant : public tOccupantPart, public tSerializablePart
{
};

class cSC4MySimDispatch
{
public:
	virtual void vfn_0x00() = 0;
	bool Write(cIGZOStream *stream);

	bool active;                                     // +0x04
	int fields_0x08[18];                             // +0x08
	tSwitchPathSegment segments[4];                  // +0x50
	void *object_0xf0;                               // +0xf0
	int field_0xf4;                                  // +0xf4
	char name[0x14];                                 // +0xf8, a cRZString
	void *object_0x10c;                              // +0x10c
	cSC4Occupant *occupant;                          // +0x110
	void *object_0x114;                              // +0x114
	uint32_t field_0x118;
	std::deque<tByteTriple> cells;                   // +0x11c
	std::map<uint32_t, tDispatchEntry> entries;      // +0x144
	int field_0x150;                                 // +0x150
	std::deque<tSwitchPathSegment> path;             // +0x154
};

#pragma code_seg(".text$00432440")
bool cSC4MySimDispatch::Write(cIGZOStream *stream)
{
	stream->SetSint32(1);                            // version
	WriteBool(stream, active);
	stream->SetSint32(fields_0x08[0]);
	stream->SetSint32(fields_0x08[1]);
	stream->SetSint32(fields_0x08[2]);
	stream->SetSint32(fields_0x08[3]);
	stream->SetSint32(fields_0x08[4]);
	stream->SetSint32(fields_0x08[5]);
	stream->SetSint32(fields_0x08[6]);
	stream->SetSint32(fields_0x08[7]);
	stream->SetSint32(fields_0x08[8]);
	stream->SetSint32(fields_0x08[9]);
	stream->SetSint32(fields_0x08[10]);
	stream->SetSint32(fields_0x08[11]);
	stream->SetSint32(fields_0x08[12]);
	stream->SetSint32(fields_0x08[13]);
	stream->SetSint32(fields_0x08[14]);
	stream->SetSint32(fields_0x08[15]);
	stream->SetSint32(fields_0x08[16]);
	stream->SetSint32(fields_0x08[17]);
	segments[0].Write(stream);
	segments[1].Write(stream);
	segments[2].Write(stream);
	segments[3].Write(stream);
	WriteObjectRef(stream, object_0xf0);
	stream->SetSint32(field_0xf4);
	stream->SetGZStr(name);
	WriteObjectRef(stream, object_0x10c);
	WriteObjectRef(stream, static_cast<tSerializablePart *>(occupant));
	WriteObjectRef(stream, object_0x114);

	std::deque<tByteTriple>::iterator cell = cells.begin();
	std::deque<tByteTriple>::iterator lastCell = cells.end();
	stream->SetSint32(cells.size());
	while (cell != lastCell)
	{
		const tByteTriple &value = *cell++;
		stream->SetUint8(value.a);
		stream->SetUint8(value.b);
		stream->SetUint8(value.c);
	}

	std::map<uint32_t, tDispatchEntry>::iterator entry = entries.begin();
	std::map<uint32_t, tDispatchEntry>::iterator lastEntry = entries.end();
	stream->SetSint32(entries.size());
	while (entry != lastEntry)
	{
		const std::pair<const uint32_t, tDispatchEntry> &value = *entry++;
		stream->SetSint32(value.first);
		WritePosition(stream, &value.second.position);
		stream->SetSint32(value.second.count);
	}

	stream->SetSint32(field_0x150);
	std::deque<tSwitchPathSegment>::iterator segment = path.begin();
	std::deque<tSwitchPathSegment>::iterator lastSegment = path.end();
	stream->SetSint32(path.size());
	while (segment != lastSegment)
		(*segment++).Write(stream);

	return !stream->GetError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
