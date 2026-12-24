// cSC4RigidBodySimulator2D: box against box collision test (separating axes, then the nearest contact).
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
};
inline float Dot(Vec2 a, Vec2 b) { return a.x * b.x + a.y * b.y; }
inline float DotReference(const Vec2 &a, const Vec2 &b) { return a.x * b.x + a.y * b.y; }
struct Rotation2
{
	float c, s;
	Rotation2() {}
	Rotation2(float c_, float s_) { c = c_; s = s_; }
	Rotation2 &operator=(const Rotation2 &o) { c = o.c; s = o.s; return *this; }
	Rotation2 Inverse() const { Rotation2 r; r.c = c; r.s = -s; return r; }
	Rotation2 &operator*=(const Rotation2 &o)
	{
		float sine = s * o.c + c * o.s;
		c = c * o.c - s * o.s;
		s = sine;
		return *this;
	}
	Vec2 AxisX() const { Vec2 r; r.x = c; r.y = s; return r; }
	Vec2 AxisY() const { Vec2 r; r.x = -s; r.y = c; return r; }
};
inline Rotation2 operator*(Rotation2 a, const Rotation2 &b) { return a *= b; }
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
Vec2 FindDeepestCorner(const Body2 *body, const Vec2 &axis, const Body2 *other);   // 0x005BA080
Vec2 RelativeVelocity(const Body2 *a, const Body2 *b, const Vec2 &point);          // 0x005BA180
#pragma code_seg(".text$005BA2F0")
bool __cdecl TestForCollision(const Body2 *a, const Body2 *b, Vec2 *normal, Vec2 *point)
{
	float deltaX = b->position.x - a->position.x;
	float deltaY = b->position.y - a->position.y;
	Rotation2 inverse;
	inverse = a->rotation.Inverse();
	Vec2 offset;
	offset.x = inverse.c * deltaX - inverse.s * deltaY;
	offset.y = deltaY * inverse.c + inverse.s * deltaX;
	Rotation2 turn = a->rotation.Inverse() * b->rotation;
	float minusSine = -turn.s;
	if (fabs(offset.x) - (fabs(minusSine * b->halfSize.y) + (float)fabs(turn.c * b->halfSize.x) + a->halfSize.x) > 0.0f)
		return false;
	if (fabs(offset.y) - (fabs(turn.s * b->halfSize.x) + (float)fabs(turn.c * b->halfSize.y) + a->halfSize.y) > 0.0f)
		return false;
	if (fabs(turn.c * offset.x + turn.s * offset.y) - (fabs(turn.s) * a->halfSize.y + (float)fabs(turn.c) * a->halfSize.x + b->halfSize.x) > 0.0f)
		return false;
	if (fabs(minusSine * offset.x + turn.c * offset.y) - (fabs(minusSine) * a->halfSize.x + (float)fabs(turn.c) * a->halfSize.y + b->halfSize.y) > 0.0f)
		return false;
	Vec2 corner0 = FindDeepestCorner(a, a->rotation.AxisX(), b);
	Vec2 corner1 = FindDeepestCorner(a, a->rotation.AxisY(), b);
	Vec2 corner2 = FindDeepestCorner(b, b->rotation.AxisX(), a);
	Vec2 corner3 = FindDeepestCorner(b, b->rotation.AxisY(), a);
	float nearest = 1e37f;
	if (fabs(Dot(corner0 - a->position, a->rotation.AxisY())) <= a->halfSize.y)
	{
		float depth = Dot(corner0 - a->position, a->rotation.AxisX());
		Vec2 axis = a->rotation.AxisX();
		if (DotReference(axis, RelativeVelocity(a, b, corner0)) * depth <= 0.0f)
		{
			*point = corner0;
			*normal = a->rotation.AxisX();
			nearest = (float)fabs(depth);
		}
	}
	if (fabs(Dot(corner1 - a->position, a->rotation.AxisX())) <= a->halfSize.x)
	{
		float depth = Dot(corner1 - a->position, a->rotation.AxisY());
		Vec2 axis = a->rotation.AxisY();
		if (DotReference(axis, RelativeVelocity(a, b, corner1)) * depth <= 0.0f)
		{
			float distance = (float)fabs(depth);
			if (distance < nearest)
			{
				nearest = distance;
				*point = corner1;
				*normal = a->rotation.AxisY();
			}
		}
	}
	if (fabs(Dot(corner2 - b->position, b->rotation.AxisY())) <= b->halfSize.y)
	{
		float depth = Dot(corner2 - b->position, b->rotation.AxisX());
		Vec2 axis = b->rotation.AxisX();
		if (DotReference(axis, RelativeVelocity(a, b, corner2)) * depth >= 0.0f)
		{
			float distance = (float)fabs(depth);
			if (distance < nearest)
			{
				nearest = distance;
				*point = corner2;
				*normal = b->rotation.AxisX();
			}
		}
	}
	if (fabs(Dot(corner3 - b->position, b->rotation.AxisX())) <= b->halfSize.x)
	{
		float depth = Dot(corner3 - b->position, b->rotation.AxisY());
		Vec2 axis = b->rotation.AxisY();
		if (DotReference(axis, RelativeVelocity(a, b, corner3)) * depth >= 0.0f)
		{
			float distance = (float)fabs(depth);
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
// improves: 005BA2F0
