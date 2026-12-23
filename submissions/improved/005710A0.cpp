#include <vector>
#include <math.h>
#include "gzcom.h"
#pragma intrinsic(sqrt)
#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern const float DAT_00b0a18c;   // 1.0f
extern float DAT_00b22a80;         // fill value of an unset vector component
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22a80), y(DAT_00b22a80), z(DAT_00b22a80) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	// codegen-only: __forceinline because plain inline leaves two calls here; the original expands both
	__forceinline void Normalize() { float inverse = DAT_00b0a18c / (float)sqrt(x * x + y * y + z * z); x *= inverse; y *= inverse; z *= inverse; }
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};

// assignment is a call in the original (0x005447B0)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount &operator=(T *q);
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};
typedef std::vector<uint8_t> cRoute;   // one direction per step

class cISC4Occupant : public cIGZUnknown
{
};
class cSC4Watercraft
{
public:
	bool IsNeighborConnectionAllowed();            // 0x00566DA0
	void SetRoute(cRoute route, cISC4Occupant *pier);   // 0x0056F510, keeps a reference to the pier
	void SetWaitTime(float time)
	{
		field_0x2b4 = time;
		field_0x2b8 = 0;
	}

	char pad_0x000[0x2b4];
	float field_0x2b4;
	int field_0x2b8;
	char pad_0x2bc[0x2e8 - 0x2bc];
	cS3DVector3 field_0x2e8;
	cS3DVector3 field_0x2f4;
	cS3DVector3 field_0x300;
	cS3DVector3 field_0x30c;
};
class cISC4Automaton
{
public:
	V4 V4 V4 V4
	virtual void SetPositionAndDirection(const cS3DVector3 &position, const cS3DVector3 &direction) = 0;   // +0x40
	virtual float GetLength() = 0;                                                                        // +0x44
	V16 V16 V1 V1
	virtual void SetState(int state, int arg1, float duration, int arg3, int arg4, int arg5, int arg6) = 0;   // +0xd0
	V4 V1 V1
	virtual int GetState() = 0;                                                                           // +0xec
};
class cISC4City
{
public:
	V64 V16 V4 V4 V4 V1
	virtual int GetCellCountX() = 0;                                             // +0x174
	virtual int GetCellCountZ() = 0;                                             // +0x178
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ) = 0;   // +0x17c
};
class cISC4NeighborConnection
{
public:
	V4 V1 V1
	virtual void GetEdgeCell(int *cellX, int *cellZ) = 0;   // +0x18
};
// list of smart pointers, constructor and destructor are calls in the original
struct cNeighborConnectionList
{
	struct cNode
	{
		cNode *next, *prev;
		cISC4NeighborConnection *connection;
	};
	cNeighborConnectionList();    // 0x004124F0
	~cNeighborConnectionList();   // 0x00411F80
	cNode *head;
};
class cISC4RegionManager
{
public:
	V16 V1
	virtual void GetConnections(int network, cNeighborConnectionList *connections) = 0;   // +0x44
};
class cISC4SeaportSimulator
{
public:
	V16 V16 V1
	virtual bool FindRoute(int fromX, int fromZ, int toX, int toZ, cRoute *route) = 0;   // +0x84
};
class cRZRandom
{
public:
	double RandomDoubleUniform();   // 0x00913A29
};
class cIGZMessageTarget2;

extern cISC4City *DAT_00b43cec;
extern cISC4RegionManager *DAT_00b43d8c;
extern cISC4SeaportSimulator *DAT_00b43da8;
extern cRZRandom *DAT_00b22a78;
extern int DAT_00b0a164;   // cells next to the map's edge where no boat may start

struct cDispatchRequest
{
	int field_0x00;
	cRZAutoRefCount<cISC4Occupant> pier;          // 0x04
	cRZAutoRefCount<cSC4Watercraft> watercraft;   // 0x08
};

class cSC4WatercraftManager
{
public:
	V4 V4 V4 V1 V1 V1
	virtual cISC4Automaton *CreateAutomaton(uint32_t group, const cS3DVector3 &position, uint32_t flags,
		const cGZPersistResourceKey &key, cIGZMessageTarget2 *target, uint8_t arg5, const cS3DVector3 *direction);   // +0x3c

	bool GetStart(cISC4Occupant *pier, cS3DVector3 *position, cS3DVector3 *direction, int arg3);   // 0x00568CE0
	bool Launch(cDispatchRequest *request, int arg1, uint32_t group);
};
#pragma code_seg(".text$005710A0")
// creates a boat in front of its pier and sends it to a neighbour connection when there is a route
bool cSC4WatercraftManager::Launch(cDispatchRequest *request, int arg1, uint32_t group)
{
	cS3DVector3 position;
	cS3DVector3 direction;
	if (!GetStart(request->pier, &position, &direction, 0))
		return false;
	int cellX, cellZ;
	DAT_00b43cec->PositionToCell(position.x, position.z, &cellX, &cellZ);
	if (cellX < DAT_00b0a164 || cellX > DAT_00b43cec->GetCellCountX() - DAT_00b0a164 ||
	    cellZ < DAT_00b0a164 || cellZ > DAT_00b43cec->GetCellCountZ() - DAT_00b0a164)
		return false;

	position += direction * 0.5f;
	cS3DVector3 start = position;
	if (group != 0x4416)
	{
		cS3DVector3 side(-(-direction.z), 0.0f, -direction.x);
		side.Normalize();
		start += side * 32.0f;
	}
	cISC4Automaton *automaton = CreateAutomaton(group, start, 0x10002, cGZPersistResourceKey(), 0, 0, 0);
	if (!automaton)
		return false;
	if (group == 0x4416)
	{
		position = position + direction * automaton->GetLength() * 1.5f;
	}
	else
	{
		cS3DVector3 side(-(-direction.z), 0.0f, -direction.x);
		side.Normalize();
		position += side * automaton->GetLength();
	}
	automaton->SetPositionAndDirection(position, direction);

	request->watercraft = reinterpret_cast<cSC4Watercraft *>(automaton);
	bool hasRoute = false;
	if (request->watercraft && request->watercraft->IsNeighborConnectionAllowed())
	{
		if (automaton->GetState() != 0)
			automaton->SetState(0, 0, -1.0f, 0, 0, 0, 0);
		automaton->SetState(0x4e, 0, -1.0f, 0, 0, 0, 0);
		float duration = 30000.0f;
		if (DAT_00b22a78)
			duration = ((float)DAT_00b22a78->RandomDoubleUniform() + 1.0f) * 30000.0f;
		automaton->SetState(0x4c, 0, duration, 0, 0, 0, 0);

		int startX, startZ;
		DAT_00b43cec->PositionToCell(position.x, position.z, &startX, &startZ);
		cNeighborConnectionList connections;
		DAT_00b43d8c->GetConnections(9, &connections);
		for (cNeighborConnectionList::cNode *node = connections.head->next; node != connections.head; node = node->next)
		{
			cISC4NeighborConnection *connection = node->connection;
			if (connection)
			{
				cRoute route;
				int edgeX, edgeZ;
				connection->GetEdgeCell(&edgeX, &edgeZ);
				if (edgeX < 0)
					edgeX++;
				if (edgeX == DAT_00b43cec->GetCellCountX())
					edgeX--;
				if (edgeZ < 0)
					edgeZ++;
				if (edgeZ == DAT_00b43cec->GetCellCountZ())
					edgeZ--;
				if (request->watercraft && DAT_00b43da8->FindRoute(startX, startZ, edgeX, edgeZ, &route))
				{
					request->watercraft->SetRoute(route, request->pier);
					hasRoute = true;
					break;
				}
			}
		}
	}
	if (!hasRoute && automaton->GetState() != 0x4c)
	{
		automaton->SetState(0x4c, 0, -1.0f, 0, 0, 0, 0);
		if (request->watercraft)
		{
			request->watercraft->SetWaitTime(60000.0f);
			request->watercraft->field_0x2e8 = request->watercraft->field_0x2f4;
			request->watercraft->field_0x300 = request->watercraft->field_0x30c;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005710A0
