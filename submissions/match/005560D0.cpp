// 005560D0: point where the cross line through a position meets a path segment (names inferred).
#include <math.h>
extern const float gOne;   // 0x00B0A088

// codegen-only: double parameters; with float ones cl reuses the differences already computed for the
// direction, the original computes them again. (free helper so all three axes read the same)
__forceinline bool AreNear(double a, double b) { return (float)fabs(a - b) < 0.0001f; }

struct cS3DVector2
{
	float x, y;
	cS3DVector2() {}
	cS3DVector2(float x_, float y_) : x(x_), y(y_) {}
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	bool IsNear(const cS3DVector3 &o) const { return AreNear(x, o.x) && AreNear(y, o.y) && AreNear(z, o.z); }
};

bool __cdecl Intersect2D(const cS3DVector2 &a, const cS3DVector2 &b, const cS3DVector2 &c, const cS3DVector2 &d, cS3DVector2 &out);   // 0x005D74D0
float __cdecl Distance2D(const cS3DVector2 &a, const cS3DVector2 &b);   // 0x005D6FC0

#pragma code_seg(".text$005560D0")
bool __stdcall GetPointOnSegment(const cS3DVector3 &position, const cS3DVector3 &start, const cS3DVector3 &end, cS3DVector3 &result)
{
	cS3DVector3 difference = end - start;
	if (!end.IsNear(start))
	{
		float scale = gOne / difference.Length();
		cS3DVector3 direction = difference * scale;
		cS3DVector2 left, right;
		float sideX = direction.z * 100.0f;
		left.x = position.x + sideX;
		float sideZ = direction.x * 100.0f;
		left.y = position.z - sideZ;
		right.x = position.x - sideX;
		right.y = position.z + sideZ;
		cS3DVector2 from(start.x, start.z);
		cS3DVector2 to(end.x, end.z);
		cS3DVector2 hit;
		if (Intersect2D(left, right, from, to, hit))
		{
			result.x = hit.x;
			result.z = hit.y;
			float length = Distance2D(from, to);
			float along = Distance2D(from, hit);
			float t = length > 1e-05f ? along / length : 0.0f;
			result.y = (end.y - start.y) * t + start.y;
			return true;
		}
		return false;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
