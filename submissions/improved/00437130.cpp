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
	cRZAutoRefCount &operator=(const cRZAutoRefCount &src)
	{
		if (this != &src)
			*this = src.p;
		return *this;
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (p != q)
		{
			if (q)
				q->AddRef();
			T *old = p;
			p = q;
			if (old)
				old->Release();
		}
		return *this;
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

class cISC4Automaton : public cIGZUnknown   // interface 0xa9b40f05
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); 
	virtual bool CheckAutomataFlag(uint32_t flag);   // +0x7c
};

class cSC4MySimDispatch : public cRZUnknown, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	enum eState { kStateNone, kStateTravelling = 2 };   // read through an int32_t, so not an integer member; other values unknown

	virtual bool Read(cIGZIStream &in);

	void SendChange(uint32_t property, int32_t oldValue, int32_t newValue, int32_t extra);   // 0x00431A30
	void FinishTrip();                               // 0x004320D0, name inferred
	void Update();                                   // 0x004365C0
	bool SetFlag(uint32_t mask, bool on);            // 0x00431BC0
	bool GoTo(cLocation &destination);               // 0x00437130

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
	cLocation destination;                           // 0xac
	cLocation field_0xd4;
	cRZAutoRefCount<cISC4Occupant> field_0xfc;
	int32_t field_0x100;
	cRZString field_0x104;
	cRZAutoRefCount<cISC4Occupant> traveler;         // 0x118
	cRZAutoRefCount<cISC4MySim> mySim;               // 0x11c
	cRZAutoRefCount<cISC4MySimVehicle> vehicle;      // 0x120
	void *picker;                                    // 0x124
	std::deque<SwitchPathSegment> path;              // 0x128
	std::map<long, cModelOffset> modelOffsets;       // 0x150
	eState field_0x15c;
	std::deque<cLocation> locations;                 // 0x160
	bool isLoaded;                                   // 0x188
};
// 0x00431BC0 (integrated in cObj431.cpp). Its body is visible here: every call with constant arguments is
// expanded. (not byte-verified here)
inline bool cSC4MySimDispatch::SetFlag(uint32_t mask, bool on)
{
	uint32_t oldFlags = flags;
	if (on)
		flags |= mask;
	else
		flags &= ~mask;
	if (oldFlags != flags)
	{
		SendChange(0x4bb2d020, oldFlags, flags, 0);
		changeCount++;
	}
	return true;
}
#pragma code_seg(".text$00437130")
bool cSC4MySimDispatch::GoTo(cLocation &target)
{
	cLocation location(target);
	if (location.occupant && location.field_0x20 < field_0x20)
		location.field_0x20 = field_0x20;
	if (state == kStateTravelling)
	{
		locations.clear();
		destination = location;
		cRZAutoRefCount<cISC4Automaton> automaton;
		bool isMoving = traveler && traveler->QueryInterface(0xa9b40f05, reinterpret_cast<void **>(&automaton.p)) && automaton->CheckAutomataFlag(1);
		if (!isMoving)
		{
			SetFlag(0x5800, false);
			SetFlag(0x4000, true);
			Update();
			if (!path.empty() && legStart != legEnd)
				return true;
			FinishTrip();
			return false;
		}
		SetFlag(0x5800, false);
		SetFlag(0x4000, false);
		return true;
	}
	field_0x5c.field_0x24 = field_0x4c - 1;
	locations.clear();
	locations.push_back(location);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00437130
