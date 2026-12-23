#include <math.h>
#pragma intrinsic(sqrt)

extern float gUnsetComponent_00B22978_0055C350;   // default fill value of an unset vector component

struct cS3DVector3_0055C350
{
	float x, y, z;
	cS3DVector3_0055C350() : x(gUnsetComponent_00B22978_0055C350), y(gUnsetComponent_00B22978_0055C350), z(gUnsetComponent_00B22978_0055C350) {}
	cS3DVector3_0055C350(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_0055C350(const cS3DVector3_0055C350 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3_0055C350 &operator=(const cS3DVector3_0055C350 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
inline cS3DVector3_0055C350 operator-(const cS3DVector3_0055C350 &a, const cS3DVector3_0055C350 &b) { return cS3DVector3_0055C350(a.x - b.x, a.y - b.y, a.z - b.z); }
class cSC4Vehicle_0055C350
{
public:
	// 0x55BB10: number of crossing points of the segment with the circle around center (0 to 2)
	unsigned char Check2DIntersection(const cS3DVector3_0055C350 &from, const cS3DVector3_0055C350 &to, const cS3DVector3_0055C350 &center,
		float radius, cS3DVector3_0055C350 &first, cS3DVector3_0055C350 &second);
	void Check2DIntersection(float x1, float z1, float x2, float z2, const cS3DVector3_0055C350 &center, float radius,
		cS3DVector3_0055C350 &nearest, float &nearestDistance);
};
#pragma code_seg(".text$0055C350")
void cSC4Vehicle_0055C350::Check2DIntersection(float x1, float z1, float x2, float z2, const cS3DVector3_0055C350 &center,
	float radius, cS3DVector3_0055C350 &nearest, float &nearestDistance)
{
	cS3DVector3_0055C350 from(x1, center.y, z1);
	cS3DVector3_0055C350 to(x2, center.y, z2);
	cS3DVector3_0055C350 first, second;
	unsigned char count = Check2DIntersection(from, to, center, radius, first, second);
	if (count == 2)
	{
		float distance = (second - center).Length();
		if (distance < nearestDistance)
		{
			nearestDistance = distance;
			nearest = second;
		}
	}
	else if (count < 1)
		return;
	float distance = (first - center).Length();
	if (distance < nearestDistance)
	{
		nearestDistance = distance;
		nearest = first;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
