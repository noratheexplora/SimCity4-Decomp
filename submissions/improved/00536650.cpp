#include <math.h>
extern const float g_one_b09b34;    // 0x00B09B34 (1.0f)

struct cS3DVector3 { float x, y, z;
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }

    float Normalize()
    {
        float length = Length();
        if (length > 0.0f)
            *this *= g_one_b09b34 / length;
        return length;
    }
};
struct Matrix3 { float m[3][3]; };
struct FlightPose { char pad_0x00[0x28]; Matrix3 rotation; };
struct Veh536 { char pad_0x00[0x94]; FlightPose *pose; char pad_0x98[0xd0 - 0x98]; cS3DVector3 velocity; };
#pragma code_seg(".text$00536650")
void __stdcall CalcForces536(Veh536 *body, float *out)
{
    const Matrix3 &rotation = body->pose->rotation;
    cS3DVector3 right(rotation.m[0][0], rotation.m[1][0], rotation.m[2][0]);
    cS3DVector3 forward(rotation.m[0][2], rotation.m[1][2], rotation.m[2][2]);
    cS3DVector3 v = body->velocity;
    float speed = v.Normalize();
    float dot = v.Dot(forward);
    float f;
    f = dot >= 0.0f ? 1.0f - dot : dot + 1.0f;
    if (f == 0.0f)
        out[1] = 0.0f;
    float side = v.Dot(right);
    if (side == 0.0f)
        out[1] = 0.0f;
    else
    {
        float r = (speed * 0.1f) * speed * f;
        if (!(side > 0.0f))
            r = -r;
        out[1] = r;
    }
    out[0] = -((speed * 0.011f) * speed * dot);
    out[2] = -((speed * 0.009f) * speed * side) - out[0] * 0.5f;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00536650
