#include <deque>
#include <math.h>
#pragma intrinsic(atan2, sin, cos, fabs)
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cWaveSimulator { public: bool GetMeanWaveOrientation(float &orientation); };   // 0x7623B0
extern float gBreakerOffset;                            // 0xB0D804
extern float gBreakerMaxAngle;                          // 0xB0D8A0
#define kPi 3.1415927f
#define kTwoPi 6.2831855f
#define kHalfPi 1.5707964f
typedef std::deque<unsigned int> tCellQueue;

class cSTETerrain
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT(100)
	virtual bool CanPlaceBreaker(float x, float z, float orientation);   // +0x104
	bool PickBreakerPosition(const tCellQueue::iterator &shoreCell, int firstDistance, int lastDistance, float *x, float *z, float *orientation);
	float CellToX(unsigned int cell) const { return static_cast<float>((cell % cellCountX) << 4); }
	float CellToZ(unsigned int cell) const { return static_cast<float>((cell / cellCountX) << 4); }
	void CellToPosition(unsigned int cell, float &x, float &z) const { x = CellToX(cell); z = CellToZ(cell); }
	char pad_0x04[0x34];
	unsigned int cellCountX;                            // +0x38
	char pad_0x3c[0xb8];
	cWaveSimulator *waves;                              // +0xf4
};
#pragma code_seg(".text$00749C40")
bool cSTETerrain::PickBreakerPosition(const tCellQueue::iterator &shoreCell, int firstDistance, int lastDistance, float *x, float *z, float *orientation)
{
	float offset = gBreakerOffset;
	float maxAngle = gBreakerMaxAngle;
	float waveOrientation;
	bool hasWaves = waves->GetMeanWaveOrientation(waveOrientation);
	tCellQueue::iterator firstX = shoreCell + firstDistance;
	tCellQueue::iterator firstZ = shoreCell + firstDistance;
	tCellQueue::iterator last = shoreCell + lastDistance;
	float lastX, lastZ;
	CellToPosition(*last, lastX, lastZ);
	float angle = atan2(lastZ - CellToZ(*firstZ), lastX - CellToX(*firstX)) + kTwoPi;
	if (angle >= kTwoPi)
		angle -= kTwoPi;
	angle += kHalfPi;
	*orientation = angle;
	if (angle >= kTwoPi)
		*orientation = angle - kTwoPi;
	if (hasWaves)
	{
		float difference = fabs(*orientation - waveOrientation);
		if (difference > kPi)
			difference = kTwoPi - difference;
		if (difference > maxAngle && kTwoPi - difference > maxAngle)
			return false;
	}
	tCellQueue::iterator middle = shoreCell + (lastDistance + firstDistance) / 2;
	float cellX, cellZ;
	CellToPosition(*middle, cellX, cellZ);
	*x = cellX - cos(*orientation) * offset;
	float breakerZ = cellZ - sin(*orientation) * offset;
	*z = breakerZ;
	return CanPlaceBreaker(*x, breakerZ, *orientation);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
