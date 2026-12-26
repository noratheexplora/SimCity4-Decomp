#include "gzcom.h"

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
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
	void **AsPPVoid();   // 0x004F20A0
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

struct cS3DVector3
{
	float x, y, z;
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void GetPosition(cS3DVector3 &position) = 0;   // 0x20
};
class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual cISC4Occupant *AsOccupant() = 0;   // 0x14
};
// one step of the commute; type 0xfe marks a change of vehicle
struct SwitchPathSegment
{
	uint8_t cellX, cellZ;
	uint8_t travelType;
};
// The path is a deque of segments. It is declared here because its copies in the binary differ from
// the ones of the repository's <deque>: the range constructor takes no allocator, and the iterators
// are returned into temporaries and then copied as plain structs.
struct cPathIterator
{
	SwitchPathSegment *current, *first, *last;
	SwitchPathSegment **node;

	cPathIterator operator+(int32_t n) const;   // 0x00432150
};
class cPath
{
public:
	cPath(cPathIterator first, cPathIterator last);   // 0x004344A0
	~cPath();                                         // 0x004334B0
	uint32_t size() const;                            // 0x00431DB0
	cPathIterator begin();                            // 0x006C5FE0
	cPathIterator end();                              // 0x00431AC0

	cPathIterator start, finish;
	SwitchPathSegment **map;
	uint32_t mapSize;
};
class cISC4TrafficAutomaton : public cIGZUnknown   // interface 0x8b99ee7c
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void vfn_0xb0() = 0;
	virtual void vfn_0xb4() = 0;
	virtual void vfn_0xb8() = 0;
	virtual void vfn_0xbc() = 0;
	virtual void vfn_0xc0() = 0;
	virtual void vfn_0xc4() = 0;
	virtual void vfn_0xc8() = 0;
	virtual void vfn_0xcc() = 0;
	virtual void vfn_0xd0() = 0;
	virtual void vfn_0xd4() = 0;
	virtual void vfn_0xd8() = 0;
	virtual void vfn_0xdc() = 0;
	virtual void vfn_0xe0() = 0;
	virtual void vfn_0xe4() = 0;
	virtual void vfn_0xe8() = 0;
	virtual void vfn_0xec() = 0;
	virtual void vfn_0xf0() = 0;
	virtual void vfn_0xf4() = 0;
	virtual void vfn_0xf8() = 0;
	virtual void vfn_0xfc() = 0;
	virtual void vfn_0x100() = 0;
	virtual void vfn_0x104() = 0;
	virtual void vfn_0x108() = 0;
	virtual void vfn_0x10c() = 0;
	virtual void vfn_0x110() = 0;
	virtual void vfn_0x114() = 0;
	virtual void vfn_0x118() = 0;
	virtual void vfn_0x11c() = 0;
	virtual void vfn_0x120() = 0;
	virtual void vfn_0x124() = 0;
	virtual void vfn_0x128() = 0;
	virtual void vfn_0x12c() = 0;
	virtual void vfn_0x130() = 0;
	virtual void vfn_0x134() = 0;
	virtual void vfn_0x138() = 0;
	virtual void vfn_0x13c() = 0;
	virtual void vfn_0x140() = 0;
	virtual void vfn_0x144() = 0;
	virtual void vfn_0x148() = 0;
	virtual void vfn_0x14c() = 0;
	virtual void vfn_0x150() = 0;
	virtual void vfn_0x154() = 0;
	virtual void vfn_0x158() = 0;
	virtual void vfn_0x15c() = 0;
	virtual void vfn_0x160() = 0;
	virtual void vfn_0x164() = 0;
	virtual void vfn_0x168() = 0;
	virtual void vfn_0x16c() = 0;
	virtual void vfn_0x170() = 0;
	virtual void vfn_0x174() = 0;
	virtual void vfn_0x178() = 0;
	virtual void vfn_0x17c() = 0;
	virtual void vfn_0x180() = 0;
	virtual void vfn_0x184() = 0;
	virtual void vfn_0x188() = 0;
	virtual void vfn_0x18c() = 0;
	virtual void vfn_0x190() = 0;
	virtual void vfn_0x194() = 0;
	virtual void vfn_0x198() = 0;
	virtual void vfn_0x19c() = 0;
	virtual void vfn_0x1a0() = 0;
	virtual void vfn_0x1a4() = 0;
	virtual void vfn_0x1a8() = 0;
	virtual void vfn_0x1ac() = 0;
	virtual void vfn_0x1b0() = 0;
	virtual void vfn_0x1b4() = 0;
	virtual void vfn_0x1b8() = 0;
	virtual void vfn_0x1bc() = 0;
	virtual void vfn_0x1c0() = 0;
	virtual void vfn_0x1c4() = 0;
	virtual void vfn_0x1c8() = 0;
	virtual void vfn_0x1cc() = 0;
	virtual void vfn_0x1d0() = 0;
	virtual void vfn_0x1d4() = 0;
	virtual void vfn_0x1d8() = 0;
	virtual void vfn_0x1dc() = 0;
	virtual void vfn_0x1e0() = 0;
	virtual void vfn_0x1e4() = 0;
	virtual void vfn_0x1e8() = 0;
	virtual void vfn_0x1ec() = 0;
	virtual void vfn_0x1f0() = 0;
	virtual void vfn_0x1f4() = 0;
	virtual void vfn_0x1f8() = 0;
	virtual void vfn_0x1fc() = 0;
	virtual void vfn_0x200() = 0;
	virtual void vfn_0x204() = 0;
	virtual void vfn_0x208() = 0;
	virtual void vfn_0x20c() = 0;
	virtual void vfn_0x210() = 0;
	virtual void vfn_0x214() = 0;
	virtual void vfn_0x218() = 0;
	virtual void vfn_0x21c() = 0;
	virtual void vfn_0x220() = 0;
	virtual void vfn_0x224() = 0;
	virtual void vfn_0x228() = 0;
	virtual void vfn_0x22c() = 0;
	virtual void vfn_0x230() = 0;
	virtual void vfn_0x234() = 0;
	virtual void vfn_0x238() = 0;
	virtual void vfn_0x23c() = 0;
	virtual cPath *GetRouteInfo() = 0;   // 0x240
	virtual void SetRouteInfo(const cPath &path, bool a, bool b) = 0;   // 0x244
};
class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual uint32_t GetType() = 0;   // 0x10
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual uint8_t GetByte() = 0;   // 0x24
	virtual cISC4Automaton *GetAutomaton() = 0;   // 0x28
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual int32_t GetData1() = 0;   // 0x38
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;   // called before GetByte
};
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *message) = 0;
};
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(void *out) = 0;
	virtual bool Read(void *in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t type) = 0;      // 0x14
	virtual bool RemoveNotification(cIGZMessageTarget2 *target, uint32_t type) = 0;   // 0x18
};
class cISC4VehicleManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual bool vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88(int32_t value) = 0;
	virtual bool vfn_0x8c() = 0;
};
class cRZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	uint32_t refCount;   // 0x04
};

struct cCell
{
	int32_t x, z;
};
bool __cdecl operator!=(const cCell &a, const cCell &b);   // 0x007AA8E0

// where a commute starts or ends
struct cLocation
{
	cRZAutoRefCount<cISC4Occupant> occupant;   // 0x00
	float x;                                   // 0x04
	float z;                                   // 0x08
	cCell cell;                                // 0x0c
	cCell neighbor;                            // 0x14
	bool inCity;                               // 0x1c
	bool isSet;                                // 0x1d
	int32_t field_0x20;
	int32_t field_0x24;

	cLocation();                               // 0x00431320
	void SetPosition(float x, float z);        // 0x00431400
};

extern cIGZMessageServer2 *DAT_00b43ccc;
extern cISC4VehicleManager *DAT_00b43d44;

class cSC4MySimDispatch : public cRZUnknown, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual bool DoMessage(cIGZMessage2 *message);

	void SendChange(uint32_t property, int32_t oldValue, int32_t newValue, int32_t extra);   // 0x00431A30
	void SetNextPathLeg();                         // 0x00434230
	void Update();                                 // 0x004365C0
	bool SetFlag(uint32_t mask, bool on);          // 0x00431BC0
	bool GoTo(cLocation &destination);             // 0x00437130
	void OnLoaded();                               // 0x00433EB0

	// the binary shifts the flag down and tests bit 0: the bit is read as a bool value
	bool GetFlagBit0() const { return flags & 1; }
	bool GetFlagBit16() const { return (flags >> 16) & 1; }
	bool GetFlagBit17() const { return (flags >> 17) & 1; }
	bool field_0x10;
	int32_t radius;                                // 0x14, in cells
	char pad_0x18[0x34 - 0x18];
	int32_t changeCount;                           // 0x34
	int32_t field_0x38;
	int32_t field_0x3c;
	int32_t state;                                 // 0x40
	int32_t previousState;                         // 0x44
	uint32_t flags;                                // 0x48
	int32_t field_0x4c;
	char pad_0x50[0x5c - 0x50];
	cLocation current;                             // 0x5c
	cLocation home;                                // 0x84
	cLocation destination;                         // 0xac
	cLocation field_0xd4;
	char pad_0xfc[0x118 - 0xfc];
	cRZAutoRefCount<cISC4Occupant> traveler;       // 0x118
	char pad_0x11c[0x124 - 0x11c];
	void *picker;                                  // 0x124
	char pad_0x128[0x188 - 0x128];
	bool isLoaded;                                 // 0x188
};
#pragma code_seg(".text$00431BC0")
// 0x00431BC0 (integrated in cObj431.cpp). Its body is visible here: every call with a constant second
// argument is expanded in DoMessage, the one with a computed argument is a call.
bool cSC4MySimDispatch::SetFlag(uint32_t mask, bool on)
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
#pragma code_seg()
#pragma code_seg(".text$00437500")
// follows the traveler of the commute and the state of the city view
bool cSC4MySimDispatch::DoMessage(cIGZMessage2 *message)
{
	switch (message->GetType())
	{
	case 0x0bb324bd:
		if (GetFlagBit16() && message->GetData1() == 1)
			vfn_0x20();
		break;
	case 0x09d92fc3:
		switch (message->GetData1())
		{
		case 5:
			if (state == 2 && !GetFlagBit16())
			{
				cRZAutoRefCount<cISC4TrafficAutomaton> follower;
				traveler->QueryInterface(0x8b99ee7c, follower.AsPPVoid());
				cPath *path = follower->GetRouteInfo();
				if (path->size() > 1)
				{
					cPath rest(path->begin() + 1, path->end());
					follower->SetRouteInfo(rest, true, false);
				}
				else
				{
					cS3DVector3 position;
					traveler->GetPosition(position);
					current.SetPosition(position.x, position.z);
					SetFlag(0x420, true);
					SetNextPathLeg();
					Update();
				}
			}
			break;
		case 1:
			if (GetFlagBit0())
			{
				SetFlag(0x2000, true);
				Update();
			}
			break;
		case 9:
			if (traveler && message->GetAutomaton()->AsOccupant() == traveler)
			{
				if (current.occupant)
				{
					current.occupant = 0;
					changeCount++;
				}
				if (GetFlagBit17())
				{
					SetFlag(0x20000, false);
					vfn_0x1c();
				}
				cS3DVector3 position;
				traveler->GetPosition(position);
				cLocation location;
				location.SetPosition(position.x, position.z);
				if (location.cell != current.cell && !GetFlagBit16())
				{
					int32_t dx = location.cell.x - destination.cell.x;
					int32_t dz = location.cell.z - destination.cell.z;
					SetFlag(0x8000, dz * dz + dx * dx < radius * radius);
				}
				current.SetPosition(position.x, position.z);
			}
			break;
		case 2:
			if (traveler && message->GetAutomaton()->AsOccupant() == traveler)
			{
				if (GetFlagBit16())
				{
					vfn_0x20();
				}
				else
				{
					GoTo(destination);
					SetFlag(0x401, true);
				}
			}
			break;
		}
		break;
	case 0x26d31ec1:
		if (isLoaded)
		{
			OnLoaded();
			isLoaded = false;
			DAT_00b43ccc->RemoveNotification(this, 0x26d31ec1);
			SendChange(0x4bb2d020, 0, flags, 0);
			SendChange(0x4bb2cfc0, -2, state, 0);
		}
		break;
	case 0x44778231:
		if (picker)
			field_0x4c += 5;
		break;
	case 0x86ad10ee:
		if (picker)
			Update();
		break;
	case 0xa6b79601:
	case 0xa6b79611:
	{
		cISC4VehicleManager *view = DAT_00b43d44;   // read before field_0x10 is tested
		if (field_0x10 && !view->vfn_0x8c() && !view->vfn_0x34())
		{
			view->vfn_0x88(0);
			field_0x10 = false;
		}
		break;
	}
	case 0x8bbbd22a:
		message->vfn_0x80();
		field_0x10 = message->GetByte();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4MySimDispatch/cObj431.cpp
// merge-vas: 00437500
