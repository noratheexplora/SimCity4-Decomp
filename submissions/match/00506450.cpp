// flags: /O2 /G6 /GX /GR /MT
// Oriented box against oriented box, by separating axes; the result says whether the boxes overlap.
#include <math.h>
#pragma intrinsic(fabs)
struct Vec2
{
	float x, y;
	Vec2() {}
	Vec2(float x_, float y_) : x(x_), y(y_) {}
	Vec2(const Vec2 &o) : x(o.x), y(o.y) {}
	Vec2 &operator=(const Vec2 &o) { x = o.x; y = o.y; return *this; }
	Vec2 operator-(const Vec2 &o) const { return Vec2(x - o.x, y - o.y); }
	// a running sum, y before x: the original adds the products in this order (0x00506568, 0x005065AC)
	float Dot(const Vec2 &o) const { float sum = y * o.y; sum += x * o.x; return sum; }
};

struct Rotation2
{
	float c, s;
	Rotation2() {}
	Rotation2(float c_, float s_) : c(c_), s(s_) {}

	Rotation2 Inverse() const { Rotation2 r(c, -s); return r; }
	Rotation2 operator*(const Rotation2 &o) const;   // 0x00505240 (integrated)
	Vec2 AxisX() const { return Vec2(c, s); }
	Vec2 AxisY() const { return Vec2(-s, c); }
};
inline Vec2 operator*(const Rotation2 &r, const Vec2 &v) { return Vec2(r.c * v.x - r.s * v.y, r.s * v.x + r.c * v.y); }
struct OrientedBox2
{
	bool valid;
	Vec2 center;
	Vec2 extent;
	char pad_0x14[8];
	Rotation2 rotation;
	bool Intersects(const OrientedBox2 *other) const;
};
#pragma code_seg(".text$00506450")
bool OrientedBox2::Intersects(const OrientedBox2 *other) const
{
	if (!valid || !other->valid)
		return false;
	Vec2 offset = rotation.Inverse() * (other->center - center);
	Rotation2 turn = rotation.Inverse() * other->rotation;
	if (fabsf(offset.x) - (extent.x + fabsf(turn.c * other->extent.x) + fabsf(turn.AxisY().x * other->extent.y)) > 0.0f)
		return false;
	if (fabsf(offset.y) - (extent.y + fabsf(turn.s * other->extent.x) + fabsf(turn.c * other->extent.y)) > 0.0f)
		return false;
	if (fabsf(turn.AxisX().Dot(offset)) - (other->extent.x + fabsf(turn.c) * extent.x + fabsf(turn.s) * extent.y) > 0.0f)
		return false;
	if (fabsf(turn.AxisY().Dot(offset)) - (other->extent.y + fabsf(turn.AxisY().x) * extent.x + fabsf(turn.c) * extent.y) > 0.0f)
		return false;
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
