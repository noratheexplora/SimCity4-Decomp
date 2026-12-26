#include <list>
#include <stdlib.h>
#pragma intrinsic(abs)
typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
class cIAnimatedModel { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(int, int); };       // +0x48
class cISC4NetworkOccupant
{
public:
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cIAnimatedModel *vfn_0xc0();                                    // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void GetOccupiedCell(int *x, int *z);                                   // +0xec
};
class cIConstructionVehicle
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc();
	virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8(); virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8(); virtual void vfn_0x1dc(); virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8(); virtual void vfn_0x1ec(); virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8(); virtual void vfn_0x1fc();
	virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20c();
	virtual void vfn_0x210(cISC4NetworkOccupant *occupant, int pathIndex, int, int);
	virtual void vfn_0x214(); virtual void vfn_0x218(); virtual void vfn_0x21c(); virtual void vfn_0x220(); virtual void vfn_0x224(); virtual void vfn_0x228();
	virtual void vfn_0x22c(int);
};
struct sVehicleRecord
{
	bool removable;                    // +0x00
	char pad_0x01[7];                  // TODO(layout)
	cIConstructionVehicle *vehicle;    // +0x08
	cS3DVector3 position;              // +0x0c
	bool atEnd;                        // +0x18
	bool started;                      // +0x19
	cISC4NetworkOccupant *occupant;    // +0x1c
};
extern float gUnsetCoordinate;         // 0xB43E64
typedef std::list<cISC4NetworkOccupant *> tOccupantList;
class cSC4NetworkConstructionCrew
{
public:
	bool GetNextOccupant(const tOccupantList &occupants, cISC4NetworkOccupant *const &current, cISC4NetworkOccupant *&next, bool &adjacent);   // 0x00605BB0
	void RemoveVehicle(sVehicleRecord *record);                              // 0x00605800
	void PlaceVehicle(cISC4NetworkOccupant *occupant, cISC4NetworkOccupant *next, sVehicleRecord *record, bool reverse);   // 0x00605F60
	bool GetPathMidpoint(cISC4NetworkOccupant *occupant, cISC4NetworkOccupant *from, cISC4NetworkOccupant *to, cS3DVector3 *midpoint, int *pathIndex, bool reverse);   // 0x00605D30
	bool MoveVehicle(const tOccupantList &occupants, sVehicleRecord *record, cISC4NetworkOccupant *end, bool reverse);
	bool SetVehicleEndPoint(const tOccupantList &occupants, cISC4NetworkOccupant *start, sVehicleRecord *record, bool reverse);
};
#pragma code_seg(".text$00605BB0")
bool cSC4NetworkConstructionCrew::GetNextOccupant(const tOccupantList &occupants, cISC4NetworkOccupant *const &current, cISC4NetworkOccupant *&next, bool &adjacent)
{
	for (tOccupantList::const_iterator it = occupants.begin(); it != occupants.end(); ++it)
	{
		if (*it == current)
		{
			++it;
			if (it == occupants.end())
			{
				next = 0;
				adjacent = false;
			}
			else
			{
				next = *it;
				int x1, z1, x2, z2;
				current->GetOccupiedCell(&x1, &z1);
				next->GetOccupiedCell(&x2, &z2);
				int dz = z2 - z1;
				adjacent = abs(x2 - x1) + abs(dz) == 1;
			}
			if (next)
				next->AddRef();
			return next ? true : false;
		}
	}
	return false;
}
#pragma code_seg()
#pragma code_seg(".text$006063C0")
bool cSC4NetworkConstructionCrew::SetVehicleEndPoint(const tOccupantList &occupants, cISC4NetworkOccupant *start, sVehicleRecord *record, bool reverse)
{
	bool result = true;
	if (!record->vehicle || !record->occupant)
		return false;
	cISC4NetworkOccupant *next;
	bool adjacent;
	if (GetNextOccupant(occupants, record->occupant, next, adjacent))
	{
		if (record->removable && next == start)
		{
			RemoveVehicle(record);
			result = false;
		}
		if (result && adjacent)
		{
			cS3DVector3 midpoint(gUnsetCoordinate, gUnsetCoordinate, gUnsetCoordinate);
			int pathIndex;
			if (GetPathMidpoint(next, record->occupant, 0, &midpoint, &pathIndex, reverse))
			{
				record->position = midpoint;
				record->atEnd = false;
			}
			else
			{
				PlaceVehicle(next, 0, record, reverse);
				record->atEnd = true;
			}
		}
		else
		{
			PlaceVehicle(next, 0, record, reverse);
			record->atEnd = true;
		}
		if (!record->removable)
			next->vfn_0xc0()->vfn_0x48(1, 1);
		next->Release();
	}
	else
	{
		RemoveVehicle(record);
		result = false;
	}
	return result;
}
#pragma code_seg()
#pragma code_seg(".text$00606250")
bool cSC4NetworkConstructionCrew::MoveVehicle(const tOccupantList &occupants, sVehicleRecord *record, cISC4NetworkOccupant *end, bool reverse)
{
	bool result = true;
	if (!record->vehicle || !record->occupant)
		return false;
	cISC4NetworkOccupant *next;
	bool adjacent;
	if (GetNextOccupant(occupants, record->occupant, next, adjacent))
	{
		if (record->removable && next == end)
		{
			RemoveVehicle(record);
			result = false;
		}
		if (result && adjacent)
		{
			cS3DVector3 midpoint(gUnsetCoordinate, gUnsetCoordinate, gUnsetCoordinate);
			int pathIndex;
			if (GetPathMidpoint(next, record->occupant, 0, &midpoint, &pathIndex, reverse))
			{
				record->vehicle->vfn_0x210(next, pathIndex, 0, 1);
				record->vehicle->vfn_0x22c(0);
				if (record->occupant)
					record->occupant->Release();
				record->occupant = next;
				next->AddRef();
			}
			else
			{
				PlaceVehicle(next, 0, record, reverse);
				record->atEnd = true;
			}
		}
		else
			PlaceVehicle(next, 0, record, reverse);
		next->Release();
	}
	else
	{
		RemoveVehicle(record);
		result = false;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4NetworkConstructionCrew/GM1147_00605BB0_M.cpp
// merge-vas: 00606250
