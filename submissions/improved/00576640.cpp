// Computes the two edges of the fault line: a start point, then three left/right pairs that step
// along the direction, each offset sideways by a random amount.
#include <vector>
#include <math.h>
#pragma intrinsic(sin, cos)

struct Q267_007C61A0   // 2-D point (integrated vector instance)
{
	float x, y;
	void SetAngle(float angle) { x = cosf(angle); y = sinf(angle); }
	Q267_007C61A0() {}
	Q267_007C61A0(float ax, float ay) : x(ax), y(ay) {}
	Q267_007C61A0 operator*(float s) const { return Q267_007C61A0(x * s, y * s); }
	Q267_007C61A0 operator+(const Q267_007C61A0 &o) const { return Q267_007C61A0(x + o.x, y + o.y); }
	Q267_007C61A0 &operator+=(const Q267_007C61A0 &o) { x += o.x; y += o.y; return *this; }
	Q267_007C61A0 &operator-=(const Q267_007C61A0 &o) { x -= o.x; y -= o.y; return *this; }
};
typedef Q267_007C61A0 Point2;

class cRZRandom
{
public:
	double RandomDoubleRangeUniform(double lo, double hi);
};
extern cRZRandom DAT_00b22ae8;
extern bool DAT_00b22ad9;          // start angle chosen
extern float DAT_00b22adc;         // start angle
extern float DAT_00b22b40;         // angle spread
extern const float DAT_00b0a1a0;   // sideways jitter

// TODO(layout): only the members this function uses
struct cSC4DisasterInstanceEarthquake
{
	char pad_0x00[0x28];
	Point2 epicentre;                 // +0x28, name inferred
	float maxX;                       // +0x30, city size - 1
	char pad_0x34[0x40 - 0x34];
	Point2 direction;                 // +0x40
	std::vector<Point2> left;
	std::vector<Point2> right;

	void ComputeFaultLine();
};

#pragma code_seg(".text$00576640")
void cSC4DisasterInstanceEarthquake::ComputeFaultLine()
{
	if (!DAT_00b22ad9)
	{
		DAT_00b22adc = (float)DAT_00b22ae8.RandomDoubleRangeUniform(0.0, 3.14159265f);
		DAT_00b22ad9 = true;
	}
	float startAngle = DAT_00b22adc;
	direction.SetAngle((float)DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b22b40, DAT_00b22b40) + startAngle);
	Point2 perp(-direction.y, direction.x);
	Point2 side = direction * ((maxX + 1.0f) * 0.33333334f);
	Point2 leftPoint = epicentre;
	Point2 rightPoint = leftPoint;
	left.push_back(epicentre);
	right.push_back(epicentre);
	float leftOffset = (float)DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b0a1a0, DAT_00b0a1a0);
	float rightOffset = -leftOffset;
	leftPoint -= side;
	rightPoint += side;
	left.push_back(perp * leftOffset + leftPoint);
	right.push_back(perp * rightOffset + rightPoint);
	leftOffset = (float)DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b0a1a0, DAT_00b0a1a0);
	rightOffset = (float)DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b0a1a0, DAT_00b0a1a0);
	leftPoint -= side;
	rightPoint += side;
	left.push_back(perp * leftOffset + leftPoint);
	right.push_back(perp * rightOffset + rightPoint);
	leftOffset = (float)DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b0a1a0, DAT_00b0a1a0);
	rightOffset = (float)DAT_00b22ae8.RandomDoubleRangeUniform(-DAT_00b0a1a0, DAT_00b0a1a0);
	leftPoint -= side;
	rightPoint += side;
	left.push_back(perp * leftOffset + leftPoint);
	right.push_back(perp * rightOffset + rightPoint);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00576640
