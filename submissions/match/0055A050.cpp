// cSC4Train, slot 198 (+0x318): moves the cars along the path the train has
// already travelled. Every car takes two steps: first its front hitch is placed
// behind the car ahead of it, then its rear hitch behind its own front hitch.
#include <math.h>
#include <deque>
#include <vector>
#pragma intrinsic(sqrt, fabs)

extern float kVectorDefault;                // 00B22964

inline bool IsNear(float a, float b) { return (float)fabs(a - b) < 0.0001f; }

struct cS3DVector3
{
    cS3DVector3() : x(kVectorDefault), y(kVectorDefault), z(kVectorDefault) {}
    cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
    cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
    bool operator==(const cS3DVector3 &other) const
    {
        return IsNear(x, other.x) && IsNear(y, other.y) && IsNear(z, other.z);
    }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Scale(float factor) { x *= factor; y *= factor; z *= factor; }
    float x, y, z;
};
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float s) { return cS3DVector3(a.x * s, a.y * s, a.z * s); }

extern const cS3DVector3 kNoDirection;      // 00B09A04
extern const float kUnitLength;             // 00B0A090, 1.0f

typedef std::vector<cS3DVector3> tPathPoints;

class cISC4PathInfo
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual const tPathPoints *GetPath(unsigned long pathKey, float *length);   // +0x0C
};

class cISC4NetworkOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0();
	virtual cISC4PathInfo *GetPathInfo();   // +0xC4
	virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4();
	virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4();
	virtual void vfn_0xE8();
	virtual void GetOccupiedCell(int *x, int *z);   // +0xEC
};

class cSC4TrafficAutomaton;

class cISC4TrafficNetwork
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void UnmarkTrainInCell(cSC4TrafficAutomaton *train, int x, int z);   // +0x9C
};

class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual cISC4TrafficNetwork *GetTrafficNetwork();   // +0xA0
};

extern cISC4City *gCity;                    // 00B43CEC

struct tTrailSegment
{
    cISC4NetworkOccupant *occupant;
    unsigned long pathKey;
};

class cSC4TrafficAutomaton
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void MoveTo(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	virtual float GetRadius();   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual bool CheckAutomataFlag(unsigned long flag);   // +0x7C
	virtual float GetOpacity();   // +0x80
	virtual void SetOpacity(float opacity, float step);   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual void SetLeader(cSC4TrafficAutomaton *leader);   // +0xC4
	virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4();
	virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4();
	virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4();
	virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void UpdateOpacity(float elapsed);   // +0x14C
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18C();
	virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19C();
	virtual void vfn_0x1A0(); virtual void vfn_0x1A4(); virtual void vfn_0x1A8(); virtual void vfn_0x1AC();
	virtual void vfn_0x1B0(); virtual void vfn_0x1B4(); virtual void vfn_0x1B8(); virtual void vfn_0x1BC();
	virtual void vfn_0x1C0(); virtual void vfn_0x1C4(); virtual void vfn_0x1C8(); virtual void vfn_0x1CC();
	virtual void vfn_0x1D0(); virtual void vfn_0x1D4(); virtual void vfn_0x1D8(); virtual void vfn_0x1DC();
	virtual void vfn_0x1E0(); virtual void vfn_0x1E4(); virtual void vfn_0x1E8(); virtual void vfn_0x1EC();
	virtual void vfn_0x1F0(); virtual void vfn_0x1F4(); virtual void vfn_0x1F8(); virtual void vfn_0x1FC();
	virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20C();
	virtual void SetPath(cISC4NetworkOccupant *occupant, unsigned long pathKey, const tPathPoints *path, bool);   // +0x210
	virtual void vfn_0x214(); virtual void vfn_0x218(); virtual void vfn_0x21C(); virtual void vfn_0x220();
	virtual cISC4NetworkOccupant *GetNetworkOccupant();   // +0x224
};

class cSC4TrainCar : public cSC4TrafficAutomaton
{
public:
    bool FindHitFacingCenter(const cS3DVector3 &start, const cS3DVector3 &end, const cS3DVector3 &center,
        float radius, cS3DVector3 &hit, float minCosine);                       // 0055CFD0

    char pad_0x04[0x58 - 0x04];
    cS3DVector3 direction;                      // +0x058
    char pad_0x64[0x1ec - 0x64];
    cISC4NetworkOccupant *currentOccupant;      // +0x1ec
    int field_0x1f0;
    unsigned long currentPathKey;                         // +0x1f4
    const tPathPoints *currentPath;             // +0x1f8
    char pad_0x1fc[0x264 - 0x1fc];
    cS3DVector3 frontHitch;                     // +0x264
    cS3DVector3 hitchDirection;                 // +0x270
    std::deque<tTrailSegment> trail;            // +0x27c
    char pad_0x2a4[0x2bc - 0x2a4];
    cS3DVector3 rearHitch;                      // +0x2bc
};

class cSC4Train : public cSC4TrainCar
{
public:
    void MoveCars(float elapsed);

    unsigned int carCount;                      // +0x2c8
    int field_0x2cc;
    std::vector<cSC4TrainCar *> cars;           // +0x2d0
};

#pragma code_seg(".text$0055A050")
void cSC4Train::MoveCars(float elapsed)
{
    cISC4TrafficNetwork *trafficNetwork = gCity->GetTrafficNetwork();
    const tPathPoints *path = currentPath;
    bool onPath = false;
    bool placeFront = true;
    unsigned int pointIndex;
    cS3DVector3 pathPoint;
    cS3DVector3 previousPoint;
    cS3DVector3 center;
    cS3DVector3 hit;
    std::deque<tTrailSegment>::reverse_iterator segment = trail.rend();
    float opacity = GetOpacity();
    cISC4NetworkOccupant *occupant = currentOccupant;
    unsigned long pathKey = currentPathKey;
    if (path)
    {
        previousPoint = path->back();
        pointIndex = path->size() - 2;
        onPath = true;
    }
    cSC4TrainCar *leader = this;
    cSC4TrainCar *lastCar;
    if (!cars.empty())
        lastCar = cars.back();
    else
        lastCar = 0;
    center = rearHitch;

    for (std::vector<cSC4TrainCar *>::iterator it = cars.begin(); it != cars.end();)
    {
        cSC4TrainCar *car = *it;
        bool found = false;
        if (opacity < 1.0f && CheckAutomataFlag(1))
        {
            car->SetOpacity(opacity, 0.01f);
            car->UpdateOpacity(elapsed);
        }
        float radius;
        if (placeFront)
        {
            float halfLength = car->GetRadius() * 0.5f;
            radius = halfLength + leader->GetRadius() * 0.5f;
        }
        else
            radius = car->GetRadius();

        while (onPath)
        {
            if (path && pointIndex < path->size())
            {
                pathPoint = (*path)[pointIndex];
                found = FindHitFacingCenter(pathPoint, previousPoint, center, radius, hit, 0.1f);
                if (found)
                    break;
            }
            if (pointIndex > 0)
                pointIndex--;
            else
            {
                onPath = false;
                if (segment == trail.rend())
                    segment = trail.rbegin();
                else
                    ++segment;
                if (segment != trail.rend())
                {
                    const tTrailSegment &trailSegment = *(segment.base() - 1);
                    cISC4NetworkOccupant *trailOccupant = trailSegment.occupant;
                    if (trailOccupant)
                    {
                        cISC4PathInfo *pathInfo = trailOccupant->GetPathInfo();
                        if (pathInfo)
                        {
                            path = pathInfo->GetPath(trailSegment.pathKey, 0);
                            if (path)
                            {
                                pointIndex = path->size() - 2;
                                onPath = true;
                                occupant = trailOccupant;
                                pathKey = trailSegment.pathKey;
                            }
                        }
                    }
                }
            }
            if (onPath)
                previousPoint = pathPoint;
            else
            {
                // The binary keeps this test although both outcomes leave the loop.
                cS3DVector3 gap = center - pathPoint;
                if (center == pathPoint && !(gap.Length() > radius))
                    continue;
                break;
            }
        }

        if (placeFront)
            car->frontHitch = hit;
        else
        {
            if (found)
                car->rearHitch = hit;
            else
                car->rearHitch = car->frontHitch - car->direction * radius;

            if (car == lastCar && cars.size() == carCount)
            {
                cISC4NetworkOccupant *lastOccupant = lastCar->GetNetworkOccupant();
                if (occupant != lastOccupant && lastOccupant)
                {
                    int x, z;
                    lastOccupant->GetOccupiedCell(&x, &z);
                    trafficNetwork->UnmarkTrainInCell(this, x, z);
                }
            }
            car->SetPath(occupant, pathKey, path, true);

            cS3DVector3 newDirection = car->frontHitch - car->rearHitch;
            if (newDirection.Length() < 0.00001f)
            {
                newDirection = car->hitchDirection;
                if (newDirection == kNoDirection || newDirection.Length() < 0.00001f)
                    newDirection = direction;
            }
            cS3DVector3 position = car->frontHitch - newDirection * 0.5f;
            newDirection.Scale(kUnitLength / newDirection.Length());
            car->MoveTo(position, newDirection);
            car->hitchDirection = newDirection;
            car->SetLeader(leader);
            leader = car;
            ++it;
        }
        placeFront = !placeFront;
        center = hit;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
