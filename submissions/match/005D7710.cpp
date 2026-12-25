// Replaces the merged near draft dec/sub12221900_005D7710_nm.cpp (PR 91, improved there since).
// RotateAbout: turns a point about an origin in the plane of the two other axes.
#include <math.h>
#pragma intrinsic(sin, cos)
struct cS3DVector3
{
	float x, y, z;
	float operator[](int index) const { return (&x)[index]; }
	float &operator[](int index) { return (&x)[index]; }
};
struct Vec2
{
	float x, y;
	Vec2(float x_, float y_) : x(x_), y(y_) {}
	void Rotate(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		float oldX = x;
		x = cosine * x - sine * y;
		y = oldX * sine + cosine * y;
	}
};
#pragma code_seg(".text$005D7710")
void RotateAbout(const cS3DVector3 &origin, const cS3DVector3 &point, float angle, int axis, cS3DVector3 *result)
{
	int first, second = 2;
	if (axis == 0)
		first = 1;
	else
	{
		if (axis != 1)
			second = 1;
		first = 0;
	}
	Vec2 delta(point[first] - origin[first], point[second] - origin[second]);
	delta.Rotate(angle);
	delta.x += origin[first];
	delta.y += origin[second];
	(*result)[first] = delta.x;
	(*result)[second] = delta.y;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
