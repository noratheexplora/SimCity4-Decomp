// cSC4RigidBodySimulator2D: box against box collision test (separating axes, then the nearest contact).
// The two callees are above the caller because the original compiler saw their bodies.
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
	Vec2 operator-() const { return Vec2(-x, -y); }
	Vec2 operator+(const Vec2 &o) const { return Vec2(x + o.x, y + o.y); }
	Vec2 operator*(float f) const { return Vec2(x * f, y * f); }
	// A running sum with x first, for the two axis tests at 0x005BA421 and 0x005BA461; with the function below in its place the
	// products at 0x005BA421 change places (tested).
	float Dot(Vec2 o) const { float sum = x * o.x; sum += y * o.y; return sum; }
	Vec2 Perp() const { return Vec2(-y, x); }
};
// the text of the matched 0x005BA080
inline float Dot(const Vec2 &a, const Vec2 &b) { return a.x * b.x + a.y * b.y; }
struct Rotation2
{
	float c, s;
	Rotation2() {}
	Rotation2(float c_, float s_) : c(c_), s(s_) {}
	Rotation2 Inverse() const { Rotation2 r(c, -s); return r; }
	Rotation2 operator*(const Rotation2 &o) const
	{
		Rotation2 r(*this);
		float sine = r.s * o.c + r.c * o.s;
		r.c = r.c * o.c - r.s * o.s;
		r.s = sine;
		return r;
	}
	Vec2 AxisX() const { Vec2 r; r.x = c; r.y = s; return r; }
	Vec2 AxisY() const { Vec2 r; r.x = -s; r.y = c; return r; }
};
struct Body2
{
	Vec2 position;          // +0x0
	Vec2 velocity;          // +0x8
	char pad_0x10[0xc];
	float spin;             // +0x1c
	Vec2 halfSize;          // +0x20
	char pad_0x28[0x6c - 0x28];
	Rotation2 rotation;     // +0x6c
};
inline Vec2 operator*(const Rotation2 &r, const Vec2 &v) { return Vec2(r.c * v.x - r.s * v.y, r.s * v.x + r.c * v.y); }
// The corner of other that lies deepest in body along axis.
#pragma code_seg(".text$005BA080")
Vec2 FindDeepestCorner(const Body2 *body, const Vec2 &axis, const Body2 *other)
{
	float distance = Dot(other->position - body->position, axis);
	float width = other->halfSize.x;
	Vec2 across = other->rotation.AxisX() * width;
	float height = other->halfSize.y;
	Vec2 along = other->rotation.AxisY() * height;
	if (Dot(across, axis) * distance > 0.0f)
		across = -across;
	if (Dot(along, axis) * distance > 0.0f)
		along = -along;
	Vec2 corner = across + other->position + along;
	return corner;
}
#pragma code_seg()

// The velocity of b against a at a point both bodies touch.
#pragma code_seg(".text$005BA180")
Vec2 GetRelativeVelocityAtPoint(const Body2 *a, const Body2 *b, const Vec2 &point)
{
	Vec2 armA = point - a->position;
	Vec2 armB = point - b->position;
	Vec2 velocityA = a->velocity + armA.Perp() * a->spin;
	Vec2 velocityB = b->velocity + armB.Perp() * b->spin;
	Vec2 velocity = velocityB - velocityA;
	return velocity;
}
#pragma code_seg()

#pragma code_seg(".text$005BA2F0")
bool __cdecl TestForCollision(const Body2 *a, const Body2 *b, Vec2 *normal, Vec2 *point)
{
	Vec2 offset = a->rotation.Inverse() * (b->position - a->position);
	Rotation2 turn = a->rotation.Inverse() * b->rotation;
	if (fabsf(offset.x) - (a->halfSize.x + fabsf(turn.c * b->halfSize.x) + fabsf(turn.AxisY().x * b->halfSize.y)) > 0.0f)
		return false;
	if (fabsf(offset.y) - (a->halfSize.y + fabsf(turn.s * b->halfSize.x) + fabsf(turn.c * b->halfSize.y)) > 0.0f)
		return false;
	if (fabsf(turn.AxisX().Dot(offset)) - (b->halfSize.x + fabsf(turn.c) * a->halfSize.x + fabsf(turn.s) * a->halfSize.y) > 0.0f)
		return false;
	if (fabsf(turn.AxisY().Dot(offset)) - (b->halfSize.y + fabsf(turn.AxisY().x) * a->halfSize.x + fabsf(turn.c) * a->halfSize.y) > 0.0f)
		return false;
	Vec2 corner0 = FindDeepestCorner(a, a->rotation.AxisX(), b);
	Vec2 corner1 = FindDeepestCorner(a, a->rotation.AxisY(), b);
	Vec2 corner2 = FindDeepestCorner(b, b->rotation.AxisX(), a);
	Vec2 corner3 = FindDeepestCorner(b, b->rotation.AxisY(), a);
	float nearest = 1e37f;
	if (fabsf(Dot(corner0 - a->position, a->rotation.AxisY())) <= a->halfSize.y)
	{
		float depth = Dot(corner0 - a->position, a->rotation.AxisX());
		if (Dot(a->rotation.AxisX(), GetRelativeVelocityAtPoint(a, b, corner0)) * depth <= 0.0f)
		{
			*point = corner0;
			*normal = a->rotation.AxisX();
			nearest = fabsf(depth);
		}
	}
	if (fabsf(Dot(corner1 - a->position, a->rotation.AxisX())) <= a->halfSize.x)
	{
		float depth = Dot(corner1 - a->position, a->rotation.AxisY());
		if (Dot(a->rotation.AxisY(), GetRelativeVelocityAtPoint(a, b, corner1)) * depth <= 0.0f)
		{
			float distance = fabsf(depth);
			if (distance < nearest)
			{
				nearest = distance;
				*point = corner1;
				*normal = a->rotation.AxisY();
			}
		}
	}
	if (fabsf(Dot(corner2 - b->position, b->rotation.AxisY())) <= b->halfSize.y)
	{
		float depth = Dot(corner2 - b->position, b->rotation.AxisX());
		if (Dot(b->rotation.AxisX(), GetRelativeVelocityAtPoint(a, b, corner2)) * depth >= 0.0f)
		{
			float distance = fabsf(depth);
			if (distance < nearest)
			{
				nearest = distance;
				*point = corner2;
				*normal = b->rotation.AxisX();
			}
		}
	}
	if (fabsf(Dot(corner3 - b->position, b->rotation.AxisX())) <= b->halfSize.x)
	{
		float depth = Dot(corner3 - b->position, b->rotation.AxisY());
		if (Dot(b->rotation.AxisY(), GetRelativeVelocityAtPoint(a, b, corner3)) * depth >= 0.0f)
		{
			float distance = fabsf(depth);
			if (distance < nearest)
			{
				nearest = distance;
				*point = corner3;
				*normal = b->rotation.AxisY();
			}
		}
	}
	return nearest < 1e35;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4RigidBodySimulator2D/GM1720_005BA180_MU.cpp
// merge-vas: 005BA080 005BA2F0
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4RigidBodySimulator2D/GM1720_005BA180_MU.cpp
// merge-vas: 005BA080 005BA2F0
