// cSC4RigidBodySimulator2D: helper of the box against box collision test 0x005BA2F0.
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
};
inline float Dot(const Vec2 &a, const Vec2 &b) { return a.x * b.x + a.y * b.y; }
struct Rotation2
{
	float c, s;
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
// submitted: noratheexplora; model Claude Opus 5.6
