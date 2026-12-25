#include <vector>
#include <math.h>
#pragma intrinsic(sin, sqrt)
struct cS3DVector3 { float x, y, z; };
struct cS3DVector2 { float x, y; };
extern float *DAT_00b4d560;     // offset of each point from the curve
extern float *DAT_00b4d56c;     // width at each point
extern float DAT_00b0d7c8;
class cSTEWaterRipple
{
public:
	void ComputeSplinePoints(const std::vector<cS3DVector2> &points, int i, float t);
private:
	char pad_0x00[0x40];
	int mIndex;               // +0x40
	int pad_0x44;
	cS3DVector3 mLeft;        // +0x48
	char pad_0x54[0xc];
	cS3DVector3 mRight;       // +0x60
	char pad_0x6c[0x18];
	float mAmplitude;         // +0x84
	float mPhase;             // +0x88
};
#pragma code_seg(".text$0075FC40")
void cSTEWaterRipple::ComputeSplinePoints(const std::vector<cS3DVector2> &points, int i, float t)
{
	float b0 = (((3.0f - t) * t - 3.0f) * t + 1.0f) * (1.0f / 6.0f);
	float b1 = ((3.0f * t - 6.0f) * t * t + 4.0f) * (1.0f / 6.0f);
	float b2 = (((3.0f - 3.0f * t) * t + 3.0f) * t + 1.0f) * (1.0f / 6.0f);
	float b3 = t * t * t * (1.0f / 6.0f);
	float d0 = ((2.0f - t) * t - 1.0f) * 0.5f;
	float d1 = (3.0f * t - 4.0f) * t * 0.5f;
	float d2 = ((2.0f - 3.0f * t) * t + 1.0f) * 0.5f;
	float d3 = t * t * 0.5f;
	float x = b0 * points[i].x + b1 * points[i + 1].x + b2 * points[i + 2].x + b3 * points[i + 3].x;
	float y = b0 * points[i].y + b1 * points[i + 1].y + b2 * points[i + 2].y + b3 * points[i + 3].y;
	float dx = d0 * points[i].x + d1 * points[i + 1].x + d2 * points[i + 2].x + d3 * points[i + 3].x;
	float dy = d0 * points[i].y + d1 * points[i + 1].y + d2 * points[i + 2].y + d3 * points[i + 3].y;
	float scale = DAT_00b0d7c8 / (float)sqrt(dx * dx + dy * dy);
	dx *= scale;
	dy *= scale;
	float offset = (float)sin(mPhase) * mAmplitude + DAT_00b4d560[mIndex];
	mPhase += 0.1f;
	mLeft.x = x + offset * dy;
	mLeft.z = y - offset * dx;
	mRight.x = x - dy * DAT_00b4d56c[mIndex];
	mRight.z = y + dx * DAT_00b4d56c[mIndex];
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the fourth slope weight reads the constant 2.0 as a double; the binary reads the float at 0xA8825C
// improves: 0075FC40
