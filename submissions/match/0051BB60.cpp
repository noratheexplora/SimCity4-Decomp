extern const float DAT_00b227cc;    // the "unset" component of this translation unit

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b227cc), y(DAT_00b227cc), z(DAT_00b227cc) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	cS3DVector3 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float scale) { return cS3DVector3(a.x * scale, a.y * scale, a.z * scale); }

inline float Max(float a, float b) { return a > b ? a : b; }

class cISC4Occupant;

struct tControllerQInfo
{
	int pad_0x00[2];
	cS3DVector3 position;     // +0x08
	cS3DVector3 direction;    // +0x14
	bool valid;               // +0x20
	void InitQueuePoint(cISC4Occupant *occupant);                                     // 0x00516070
};

class cSC4AutomataControllerManager
{
public:
	tControllerQInfo *GetControllerQInfo(cISC4Occupant *occupant, bool create);       // 0x0051B9D0
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cISC4TrafficNetwork
{
public:
	V16 V1 V1
	virtual float GetRoadAltitude(float x, float z);                                      // +0x48
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4TrafficNetwork *GetTrafficNetwork();                                               // +0xa0
	V4 V1 V1
	virtual cSC4AutomataControllerManager *GetAutomataControllerManager();            // +0xbc
};
extern cISC4City *DAT_00b43cec;

class cISC4AutomataSource
{
public:
	V4 V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3 &position);                                  // +0x2c
	V4 V1
	virtual float vfn_0x44();                                                         // +0x44, a factor on the queue direction
};
class cISC4Automaton
{
public:
	V4 V4 V1 V1
	virtual void SetDestination(const cS3DVector3 &position);                            // +0x28
	V1 V1
	virtual void Remove(int state);                                                 // +0x34
	V16 V16 V1 V1
	virtual cISC4AutomataSource *vfn_0xc0();                                          // +0xc0
};

class cSC4AutomataController
{
public:
	bool HandleStateTick(cISC4Automaton *automaton, int state, float time);
	int pad_0x00[3];
	cISC4Occupant *occupant;    // +0x0c
};

#pragma code_seg(".text$0051BB60")
bool cSC4AutomataController::HandleStateTick(cISC4Automaton *automaton, int state, float)
{
	if (state == 4)
	{
		cISC4Occupant *controlledOccupant = occupant;   // as in the integrated 0x0051BAB0, which reads the member again below
		tControllerQInfo *queue = DAT_00b43cec->GetAutomataControllerManager()->GetControllerQInfo(controlledOccupant, true);
		queue->InitQueuePoint(occupant);
		if (queue->valid)
		{
			cISC4AutomataSource *source = automaton->vfn_0xc0();
			cS3DVector3 position;
			if (!source)
			{
				position = queue->position;
			}
			else
			{
				source->GetPosition(position);
				position += queue->direction * Max(source->vfn_0x44(), 1.0f);
			}
			position.y = DAT_00b43cec->GetTrafficNetwork()->GetRoadAltitude(position.x, position.z);
			automaton->SetDestination(position);
		}
		else
		{
			automaton->Remove(0);
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
