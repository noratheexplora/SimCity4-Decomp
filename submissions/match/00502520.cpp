// cSC4Airplane: picks a runway end, weighted by how clear the way in front of it is.
// Names of the vector class, the manager and the slope members are inferred; offsets and slots are from the binary.
#include <math.h>
#include <vector>
#include <algorithm>
#pragma intrinsic(sqrt)
typedef int int32_t;
typedef unsigned int uint32_t;

extern const float g_one_b098f4;   // 1.0f, not folded by the original compiler

class cS3DVector3
{
public:
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	void Normalize()
	{
		float scale = g_one_b098f4 / (float)sqrt(x * x + y * y + z * z);
		x *= scale;
		y *= scale;
		z *= scale;
	}
	float x, y, z;
};
typedef std::vector<cS3DVector3> cPointVector;

// (the game's vector takes the resize value by reference: 0x464BD0)
template <class T> class cGameVector : public std::vector<T>
{
public:
	void resize(size_type n, const T &fill)
	{
		if (n < size())
			erase(begin() + n, end());
		else
			insert(end(), n - size(), fill);
	}
};

class cSC4AirTrafficManager
{
public:
	void GetRunwayEnds(int32_t airport, cPointVector &ends);   // 0x4FC7B0
};
#define VFN_NAME2(a, b) a##b
#define VFN_NAME(a, b) VFN_NAME2(a, b)
#define VFN virtual void VFN_NAME(vfn_, __COUNTER__)();
#define VFN4 VFN VFN VFN VFN
#define VFN16 VFN4 VFN4 VFN4 VFN4
class cISC4App
{
public:
	VFN16 VFN16 VFN4 VFN4 VFN4 VFN
	virtual cSC4AirTrafficManager *GetAirTrafficManager();     // +0xb4
};
class cRZRandom
{
public:
	int32_t RandWeighted(int32_t count, const double *weights);   // 0x913AD3
};
extern cISC4App *DAT_00b43cec;
extern cRZRandom *DAT_00b21af4;

class cSC4Airplane
{
public:
	VFN4 VFN4 VFN4 VFN
	virtual void SetDone(int32_t state);                       // +0x34
	float EvaluateClearance(const cS3DVector3 &position, const cS3DVector3 &direction);   // 0x4FD790
	void PickRunwayDirection(int32_t airport, cS3DVector3 &start, cS3DVector3 &direction, bool landing);

	char pad_0x004[0x288];
	float mTakeOffSlope;                                       // +0x28c
	float mLandingSlope;                                       // +0x290
	char pad_0x294[0x5c];
	cS3DVector3 mRunwayFarEnd;                                 // +0x2f0
};

#pragma code_seg(".text$00502520")
void cSC4Airplane::PickRunwayDirection(int32_t airport, cS3DVector3 &start, cS3DVector3 &direction, bool landing)
{
	cSC4AirTrafficManager *manager = DAT_00b43cec->GetAirTrafficManager();
	cPointVector ends;
	manager->GetRunwayEnds(airport, ends);
	int32_t count = ends.size();
	if (count >= 2 && count % 2 == 0)
	{
		cGameVector<double> weights;
		weights.resize(count, 0.0);
		for (uint32_t i = 0; i < ends.size(); i += 2)
		{
			const cS3DVector3 &nearEnd = ends[i];
			const cS3DVector3 &farEnd = ends[i + 1];
			cS3DVector3 along;
			along = farEnd - nearEnd;
			along.y = 0.0f;
			along.Normalize();
			float limit = landing ? mLandingSlope : mTakeOffSlope;
			weights[i] = std::max(0.0f, EvaluateClearance(nearEnd, along) - limit);
			float limitBack = landing ? mLandingSlope : mTakeOffSlope;
			weights[i + 1] = std::max(0.0f, EvaluateClearance(farEnd, -along) - limitBack);
		}
		int32_t first = DAT_00b21af4->RandWeighted(count, &*weights.begin());
		int32_t second = (first & 1) == 0 ? first + 1 : first - 1;
		if (!landing)
			std::swap(first, second);
		start = ends[first];
		direction = ends[second] - start;
		direction.Normalize();
		mRunwayFarEnd = ends[second];
		return;
	}
	SetDone(0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
