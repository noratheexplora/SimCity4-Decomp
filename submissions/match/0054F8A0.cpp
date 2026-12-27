#include <vector>
#include "gzcom.h"

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
class cRZRandomSuper;

class cISC4PathInfo                                  // slots as in the class table of cSC4PathInfo (0x00A99E70)
{
public:
	V1 V1 V1
	virtual const std::vector<cS3DVector3> *GetPath(uint32_t pathKey, float *length);              // +0x0c
	V4 V1
	virtual bool GetRandomPathWildcard(int pathType, uint8_t entryEdge, uint8_t exitEdge, cRZRandomSuper *random, uint32_t *pathKey, float *length);   // +0x24
};
class cISC4NetworkOccupant
{
public:
	V16 V16 V16 V1
	virtual cISC4PathInfo *GetPathInfo();                                                    // +0xc4
};
class cSC4TrafficAutomaton                           // vtable 0x00A9C068
{
public:
	V64 V64 V1 V1 V1
	virtual bool StartTrip(cISC4NetworkOccupant *occupant, uint32_t pathKey, bool);          // +0x20c
	void SetLayer(int layer);                                                                // 0x0054E690

	char pad_0x004[0x1e8 - 4];
	uint8_t cellLifespan;                                                                    // +0x1e8, returned by 0x00504FB0
};
class cIGZMessageTarget2;
class cSC4TrafficAutomataManager                     // vtable 0x00A9BD88, this function is slot 71
{
public:
	V4 V4
	virtual void RemoveAutomaton(cSC4TrafficAutomaton *automaton, bool);                     // +0x20
	V4 V1 V1
	virtual cSC4TrafficAutomaton *CreateAutomaton(uint32_t type, const cS3DVector3 &position, uint32_t, const cGZPersistResourceKey &model,
		cIGZMessageTarget2 *target, uint8_t, const cS3DVector3 *);                       // +0x3c
	V16 V16 V16 V4 V1 V1 V1
	virtual cSC4TrafficAutomaton *SpawnOccupantAutomaton(cISC4NetworkOccupant *occupant, int cellLifespan, uint32_t type, uint32_t flags, bool useLayer, int pathType);   // +0x11c

	void GetModelForOccupant(uint32_t type, cISC4NetworkOccupant *occupant, int layer, cGZPersistResourceKey &model);   // 0x0054DD50
	bool IsTrafficAutomaton(cSC4TrafficAutomaton *automaton);                                // 0x0054D150
	cRZRandomSuper *Random() { return reinterpret_cast<cRZRandomSuper *>(random); }

	char pad_0x004[0x50 - 4];
	char random[0xa8c - 0x50];                                                               // +0x50
	int defaultPathType;                                                                     // +0xa8c
};

#pragma code_seg(".text$0054F8A0")
cSC4TrafficAutomaton *cSC4TrafficAutomataManager::SpawnOccupantAutomaton(cISC4NetworkOccupant *occupant, int cellLifespan, uint32_t type, uint32_t flags, bool useLayer, int pathType)
{
	uint32_t pathKey = 0;
	cSC4TrafficAutomaton *automaton = 0;
	if (occupant)
	{
		cISC4PathInfo *pathInfo = occupant->GetPathInfo();
		if (!pathInfo)
			return 0;
		if (!pathType)
			pathType = defaultPathType;
		pathInfo->GetRandomPathWildcard(pathType, 0xff, 0xff, Random(), &pathKey, 0);
		const std::vector<cS3DVector3> *path = pathInfo->GetPath(pathKey, 0);
		cS3DVector3 position(0.0f, 0.0f, 0.0f);
		if (path)
			position = path->front();
		cGZPersistResourceKey model;
		GetModelForOccupant(type, occupant, useLayer ? 7 : 0, model);
		if (!model.instance)
			return 0;
		if (type != 0x4002 && type != 0x4001)
		{
			model.type = 0;
			model.group = 0;
			model.instance = 0;
		}
		automaton = CreateAutomaton(type, position, flags, model, 0, 0, 0);
		if (automaton)
		{
			// The RemoveAutomaton block stands twice; the binary holds one copy (0x54f9f2) that both tests jump to (0x54f9bc,
			// 0x54f9da), because cl merges them. Found by compiling: with one written copy (one block behind both tests, ||, a
			// flag, goto, do/while, switch, inline helpers) no form is exact, the nearest differs in 6 rows (cl for
			// cellLifespan at 0x54f9dc and the order of the pushes at 0x54f9f4).
			if (IsTrafficAutomaton(automaton))
			{
				automaton->SetLayer(7);
				if (!automaton->StartTrip(occupant, pathKey, false))
				{
					RemoveAutomaton(automaton, true);
					automaton = 0;
				}
				else
					automaton->cellLifespan = cellLifespan;
			}
			else
			{
				RemoveAutomaton(automaton, true);
				automaton = 0;
			}
		}
	}
	return automaton;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
