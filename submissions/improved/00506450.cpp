// flags: /O2 /G6 /GX /GR /MT
#include <math.h>

struct Point2 {
    float x, y;
    Point2(float px, float py) : x(px), y(py) {}
};

struct Rotation2 {
    float c, s;
    Rotation2(float cosine, float sine) : c(cosine), s(sine) {}
    Rotation2 Inverse() const { Rotation2 result(c, -s); return result; }
    Point2 operator*(const Point2 &v) const { return Point2(c * v.x - s * v.y, c * v.y + s * v.x); }
    Rotation2 operator*(const Rotation2 &other) const;
    Point2 AxisX() const { return Point2(c, s); }
    Point2 AxisY() const { return Point2(-s, c); }
};

struct OrientedBox2 {
    bool valid;
    Point2 center;
    Point2 extent;
    char pad_0x14[8];
    Rotation2 rotation;
    bool Intersects(const OrientedBox2 *other) const;
};

inline float Dot(const Point2 &a, const Point2 &b) { return a.x * b.x + a.y * b.y; }
inline float Radius(const Point2 &axis, const Point2 &extent) { return fabsf(axis.x) * extent.x + fabsf(axis.y) * extent.y; }
inline float AbsDot(const Point2 &a, const Point2 &b) { return fabsf(a.x * b.x) + fabsf(a.y * b.y); }
#pragma code_seg(".text$00506450")
bool OrientedBox2::Intersects(const OrientedBox2 *other) const
{
    if (!valid || !other->valid)
        return false;
    Point2 delta(other->center.x - center.x, other->center.y - center.y);
    Point2 local = rotation.Inverse() * delta;
    Rotation2 relative = rotation.Inverse() * other->rotation;
    if (fabsf(local.x) - (AbsDot(Point2(relative.c, -relative.s), other->extent) + extent.x) > 0.0f)
        return false;
    if (fabsf(local.y) - (AbsDot(Point2(relative.s, relative.c), other->extent) + extent.y) > 0.0f)
        return false;
    if (fabsf(Dot(relative.AxisX(), local)) - (Radius(relative.AxisX(), extent) + other->extent.x) > 0.0f)
        return false;
    if (fabsf(Dot(relative.AxisY(), local)) - (Radius(relative.AxisY(), extent) + other->extent.y) > 0.0f)
        return false;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00506450
