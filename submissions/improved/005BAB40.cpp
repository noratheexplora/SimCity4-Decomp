//@@block 005BAB40
#include <math.h>
#include <vector>
#pragma intrinsic(fabs)

struct Vec2
{
	float x, y;
	Vec2() : x(0.0f), y(0.0f) {}
	Vec2(float ax, float ay) : x(ax), y(ay) {}
	Vec2(const Vec2 &o) : x(o.x), y(o.y) {}
	Vec2 &operator=(const Vec2 &o) { x = o.x; y = o.y; return *this; }
	Vec2 operator-(const Vec2 &o) const { return Vec2(x - o.x, y - o.y); }
};
struct Vec3
{
	float x, y, z;
	Vec3() {}
	Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
// Body of the 2D simulator, laid out as in TestForCollision 0x005BA2F0.
struct Body2
{
	Vec2 position;         // +0x00
	Vec2 velocity;         // +0x08
	float height;          // +0x10, centre of the body
	char pad_0x14[0xc];
	Vec2 halfSize;         // +0x20
	float halfHeight;      // +0x28
	char pad_0x2c[0x1c];
	Vec3 contactPoint;     // +0x48
	Vec2 contactNormal;    // +0x54
	int contactCount;      // +0x5c
	Vec2 halfExtent;       // +0x60, of the axis-aligned bounds
	char pad_0x68[0x10];
	int id;                // +0x78

	float Bottom() const { return height - halfHeight; }
	float Top() const { return height + halfHeight; }
};
class cSC4RigidBodySimulator2D;
bool CanCollide(cSC4RigidBodySimulator2D *simulator, int idA, int idB);                          // 0x005BA010
bool TestForCollision(const Body2 *a, const Body2 *b, Vec2 *normal, Vec2 *point);                // 0x005BA2F0
void ResolveCollision(Body2 *a, Body2 *b, const Vec2 *normal, const Vec2 *point, Vec2 *impulse);   // 0x005BA890
inline const float &Max(const float &a, const float &b) { return a < b ? b : a; }
inline const float &Min(const float &a, const float &b) { return b < a ? b : a; }

#pragma code_seg(".text$005BAB40")
void __stdcall CheckAgainstInfiniteMassObjects(cSC4RigidBodySimulator2D *simulator, Body2 *body, const std::vector<Body2 *> &objects)
{
	for (std::vector<Body2 *>::const_iterator it = objects.begin(), end = objects.end(); it != end; ++it)
	{
		Body2 *object = *it;
		Vec2 delta = object->position - body->position;
		if (fabs(delta.x) <= object->halfExtent.x + body->halfExtent.x
			&& fabs(delta.y) <= object->halfExtent.y + body->halfExtent.y
			&& fabs(body->height - object->height) <= object->halfHeight + body->halfHeight
			&& CanCollide(simulator, body->id, object->id))
		{
			Vec2 normal, point;
			if (TestForCollision(body, object, &normal, &point))
			{
				Vec2 impulse;
				ResolveCollision(body, object, &normal, &point, &impulse);
				float height = (Max(body->Bottom(), object->Bottom()) + Min(body->Top(), object->Top())) * 0.5f;
				++body->contactCount;
				++object->contactCount;
				object->contactPoint = Vec3(point.x, height, point.y);
				body->contactPoint = object->contactPoint;
				object->contactNormal = normal;
				body->contactNormal = object->contactNormal;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005BAB40
