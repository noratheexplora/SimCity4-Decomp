#include <deque>
#include <map>
#include "gzcom.h"
#include "cRZString.h"

// smart pointer with the copy operations that the location records use
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &src) : p(src.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	// for an out-parameter: releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

class cIGZOStream;
class cIGZIStream : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8(int8_t &v) = 0;
	virtual bool GetUint8(uint8_t &v) = 0;
	virtual bool GetSint16(int16_t &v) = 0;
	virtual bool GetUint16(uint16_t &v) = 0;
	virtual bool GetSint32(int32_t &v) = 0;     // 0x20
	virtual bool GetUint32(uint32_t &v) = 0;
	virtual bool GetSint64(int64_t &v) = 0;
	virtual bool GetUint64(uint64_t &v) = 0;
	virtual bool GetFloat32(float &v) = 0;
	virtual bool GetFloat64(double &v) = 0;
	virtual bool GetRZCharStr(char *p, uint32_t max) = 0;
	virtual bool GetGZStr(cIGZString &s) = 0;   // 0x3c
	virtual bool GetGZSerializable(cIGZUnknown &s) = 0;
	virtual bool GetVoid(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;                // 0x48
};
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream &out) = 0;
	virtual bool Read(cIGZIStream &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};
class cIGZMessage2;
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *message) = 0;
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t type) = 0;      // 0x14
	virtual bool RemoveNotification(cIGZMessageTarget2 *target, uint32_t type) = 0;   // 0x18
};
class cRZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	uint32_t refCount;   // 0x04
};
class cISC4Occupant : public cIGZUnknown
{
};
class cISC4MySim : public cIGZUnknown
{
};
class cISC4MySimVehicle : public cIGZUnknown   // interface 0x681bd53a
{
};

// one step of the commute; type 0xfe marks a change of vehicle
struct SwitchPathSegment
{
	uint8_t cellX, cellZ;
	uint8_t travelType;
};
// three numbers that name the model, see SetModelOffset (0x00434FF0)
struct cModelKey
{
	uint32_t a, b, c;
	cModelKey() : a(0), b(0), c(0) {}
};
struct cModelOffset
{
	cModelKey key;
	int32_t offset;
	cModelOffset() : offset(0) {}
};

// where a commute starts or ends; copied member by member (0x00425890)
struct cLocation
{
	cRZAutoRefCount<cISC4Occupant> occupant;   // 0x00
	float x;                                   // 0x04
	float z;                                   // 0x08
	int32_t cellX;                             // 0x0c
	int32_t cellZ;                             // 0x10
	int32_t neighborX;                         // 0x14
	int32_t neighborZ;                         // 0x18
	bool inCity;                               // 0x1c
	bool isSet;                                // 0x1d
	int32_t field_0x20;
	int32_t field_0x24;

	cLocation() : cellX(-1), cellZ(-1), neighborX(-1), neighborZ(-1), inCity(true), isSet(false),
		field_0x20(0), field_0x24(0)
	{
		x = -16.0f;
		z = -16.0f;
	}
	bool Read(cIGZIStream &in);                // 0x00431590
};

bool __cdecl ReadBool(cIGZIStream &in, bool &value);                                           // 0x005D9FA0
bool __cdecl ReadGZSerializable(cIGZIStream &in, uint32_t iid, void **object, int32_t flags);  // 0x005D9730
bool __cdecl ReadModelKey(cIGZIStream &in, cModelKey &key);                                    // 0x005DA070

extern cIGZMessageServer2 *DAT_00b43ccc;

class cSC4MySimDispatch : public cRZUnknown, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	enum eState { kStateNone };   // read through an int32_t, so not an integer member; other values unknown

	virtual bool Read(cIGZIStream &in);

	bool field_0x10;
	int32_t field_0x14;
	int32_t field_0x18;
	int32_t field_0x1c;
	int32_t field_0x20;
	int32_t field_0x24;
	int32_t field_0x28;
	int32_t legEnd;                                  // 0x2c, first segment behind the current leg
	int32_t legStart;                                // 0x30
	int32_t changeCount;                             // 0x34
	int32_t field_0x38;
	int32_t field_0x3c;
	eState state;                                    // 0x40
	eState previousState;                            // 0x44
	int32_t flags;                                   // 0x48
	int32_t field_0x4c;
	int32_t field_0x50;
	int32_t field_0x54;
	int32_t field_0x58;
	cLocation field_0x5c;
	cLocation home;                                  // 0x84
	cLocation field_0xac;
	cLocation field_0xd4;
	cRZAutoRefCount<cISC4Occupant> field_0xfc;
	int32_t field_0x100;
	cRZString field_0x104;
	cRZAutoRefCount<cISC4Occupant> field_0x118;
	cRZAutoRefCount<cISC4MySim> mySim;               // 0x11c
	cRZAutoRefCount<cISC4MySimVehicle> vehicle;      // 0x120
	void *picker;                                    // 0x124
	std::deque<SwitchPathSegment> path;              // 0x128
	std::map<long, cModelOffset> modelOffsets;       // 0x150
	eState field_0x15c;
	std::deque<cLocation> locations;                 // 0x160
	bool isLoaded;                                   // 0x188
};
#pragma code_seg(".text$00434760")
// loads the dispatch state; false when the stream has failed
bool cSC4MySimDispatch::Read(cIGZIStream &in)
{
	int32_t version = 0;
	in.GetSint32(version);
	ReadBool(in, field_0x10);
	in.GetSint32(field_0x14);
	in.GetSint32(field_0x18);
	in.GetSint32(field_0x1c);
	in.GetSint32(field_0x20);
	in.GetSint32(field_0x24);
	in.GetSint32(field_0x28);
	in.GetSint32(legEnd);
	in.GetSint32(legStart);
	in.GetSint32(changeCount);
	in.GetSint32(field_0x38);
	in.GetSint32(field_0x3c);
	int32_t value;
	in.GetSint32(value);
	state = static_cast<eState>(value);
	in.GetSint32(value);
	previousState = static_cast<eState>(value);
	in.GetSint32(flags);
	in.GetSint32(field_0x4c);
	in.GetSint32(field_0x50);
	in.GetSint32(field_0x54);
	in.GetSint32(field_0x58);
	field_0x5c.Read(in);
	home.Read(in);
	field_0xac.Read(in);
	field_0xd4.Read(in);
	ReadGZSerializable(in, 0x26bb767e, field_0xfc.AsPPVoid(), 0);
	in.GetSint32(field_0x100);
	in.GetGZStr(field_0x104);
	ReadGZSerializable(in, 0x26bb767e, field_0x118.AsPPVoid(), 0);
	ReadGZSerializable(in, 0x8bc01ffe, mySim.AsPPVoid(), 0);
	ReadGZSerializable(in, 0x681bd53a, vehicle.AsPPVoid(), 0);

	int32_t count;
	int i;   // one counter for the three loops: the last loop keeps it in the slot of the first one
	in.GetSint32(count);
	for (i = 0; i < count; i++)
	{
		SwitchPathSegment segment;
		in.GetUint8(segment.cellX);
		in.GetUint8(segment.cellZ);
		in.GetUint8(segment.travelType);
		path.push_back(segment);
	}

	std::map<long, cModelOffset>::value_type entry;
	in.GetSint32(count);
	for (i = 0; i < count; i++)
	{
		in.GetSint32(reinterpret_cast<int32_t &>(const_cast<long &>(entry.first)));
		ReadModelKey(in, entry.second.key);
		in.GetSint32(entry.second.offset);
		modelOffsets.insert(entry);
	}
	in.GetSint32(value);
	field_0x15c = static_cast<eState>(value);

	cLocation location;
	in.GetSint32(count);
	for (i = 0; i < count; i++)
	{
		location.Read(in);
		locations.push_back(location);
	}

	DAT_00b43ccc->AddNotification(this, 0x26d31ec1);
	isLoaded = !in.GetError();
	return isLoaded;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
