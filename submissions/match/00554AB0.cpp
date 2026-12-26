// cSC4TrafficAutomaton::BeginRoute: puts the automaton at the start of the first tile of its route, on a path that leaves
// towards the second tile.
#include <math.h>
#include <deque>
#include <vector>
#pragma intrinsic(sqrt)

extern const float DAT_00b0a07c;    // 1.0f
extern float DAT_00b2293c;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b2293c), y(DAT_00b2293c), z(DAT_00b2293c) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
};
typedef std::vector<cS3DVector3> cPathPoints;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cRZRandomMT;
extern cRZRandomMT DAT_00b21d78;    // default random generator

class cSC4TrafficAutomaton;
class cISC4PathInfo
{
public:
	V4 V4 V1
	virtual const cPathPoints *GetRandomPathWildcard(int travelType, int fromEdge, unsigned char toEdge, cRZRandomMT &random,
		unsigned int &pathKey, int arg);                                        // +0x24
	V4 V4 V4
	virtual void GetPathMidpoint(const cPathPoints *path, cS3DVector3 &position);   // +0x58
};
class cISC4NetworkOccupant
{
public:
	V16 V16 V16 V1
	virtual cISC4PathInfo *GetPathInfo();                                       // +0xc4
};
struct cTrafficCell
{
	cISC4NetworkOccupant *occupant;
	char pad_0x04[0x54 - 0x04];
	cTrafficCell *next;                                                         // +0x54
};
class cISC4TrafficNetwork
{
public:
	V4 V4 V4 V1 V1
	virtual cTrafficCell *SafeGetTileInfoAtCell(int cellX, int cellZ);                 // +0x38
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4TrafficNetwork *GetTrafficNetwork();                         // +0xa0
};
extern cISC4City *DAT_00b43cec;
class cISC4TrafficManager
{
public:
	V64 V4
	virtual int GetTravelType(cSC4TrafficAutomaton *automaton);                 // +0x110
};
struct tRouteStep
{
	unsigned char x;
	unsigned char z;
	unsigned char network;
};
typedef std::deque<tRouteStep> cRoute;

class cSC4TrafficAutomaton
{
public:
	V16
	virtual void MoveTo(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	V4 V4 V4 V1
	virtual void SetAutomataFlag(int flag, bool on);                                    // +0x78
	V1 V16 V16 V16 V4 V4 V1 V1
	virtual void vfn_0x168(int);
	V16 V16 V4 V4 V1
	virtual void SetPath(cISC4NetworkOccupant *occupant, unsigned int pathKey, const cPathPoints *path, bool keepPosition);   // +0x210
	V16 V16 V4 V4 V1
	virtual cISC4TrafficManager *GetTrafficAutomataManager();                           // +0x2b8

	void ClearLookahead();                                                      // 0x00554640
	bool BeginRoute(bool resume);

	char pad_0x004[0x22c - 4];
	cRoute route;                       // +0x22c
};

#pragma code_seg(".text$00554AB0")
inline unsigned char GetEdge(int cellX, int cellZ, const tRouteStep &step)
{
	unsigned char edge;
	int stepZ = step.z - cellZ;
	if (stepZ < 0)
		edge = 1;
	else if (stepZ > 0)
		edge = 3;
	else
		edge = step.x - cellX < 0 ? 0 : 2;
	return edge;
}
bool cSC4TrafficAutomaton::BeginRoute(bool resume)
{
	cISC4TrafficNetwork *automataManager = DAT_00b43cec->GetTrafficNetwork();
	cISC4TrafficManager *trafficManager = GetTrafficAutomataManager();
	if (!trafficManager)
		return false;
	ClearLookahead();
	vfn_0x168(1);
	SetAutomataFlag(0x2000, false);
	if (resume)
		return true;
	unsigned int pathKey;
	cS3DVector3 position;
	cS3DVector3 direction;
	unsigned char exitEdge = 0xff;
	tRouteStep step = route.front();
	int cellX = step.x;
	int cellZ = step.z;
	route.pop_front();
	if (!route.empty())
	{
		step = route.front();
		exitEdge = GetEdge(cellX, cellZ, step);
	}
	cTrafficCell *cell = automataManager->SafeGetTileInfoAtCell(cellX, cellZ);
	for (;;)
	{
		if (!cell)
			return false;
		cISC4NetworkOccupant *occupant = cell->occupant;
		if (occupant)
		{
			cISC4PathInfo *pathInfo = occupant->GetPathInfo();
			if (pathInfo)
			{
				const cPathPoints *path = pathInfo->GetRandomPathWildcard(trafficManager->GetTravelType(this), 0xff, exitEdge, DAT_00b21d78, pathKey, 0);
				if (path)
				{
					SetPath(occupant, pathKey, path, true);
					cS3DVector3 delta = path->back() - path->front();
					float length = delta.Length();
					if (length > 1e-05f)
					{
						float scale = DAT_00b0a07c / length;
						direction.x = delta.x * scale;
						direction.y = delta.y * scale;
						direction.z = delta.z * scale;
					}
					else
						direction = cS3DVector3(0.0f, 0.0f, 1.0f);
					if (route.empty())
					{
						pathInfo->GetPathMidpoint(path, position);
						SetAutomataFlag(4, true);
					}
					else
						position = path->front();
					MoveTo(position, direction);
					return true;
				}
			}
		}
		cell = cell->next;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
