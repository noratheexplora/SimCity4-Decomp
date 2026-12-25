#include <math.h>
extern const float g_one_b09b34;    // 0x00B09B34 (1.0f)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator/=(float divisor)
	{
		float inverse = g_one_b09b34 / divisor;
		x *= inverse;
		y *= inverse;
		z *= inverse;
		return *this;
	}
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Normalize() { *this /= Length(); }
	float Dot(const cS3DVector3 &other) const { return x * other.x + y * other.y + z * other.z; }
};
struct FlightPose
{
	char pad_0x00[0x28];
	float rotation[3][3];              // +0x28
};
struct FlightBody
{
	char pad_0x00[0x94];
	FlightPose *pose;                  // +0x94
	char pad_0x98[0xd0 - 0x98];
	cS3DVector3 velocity;              // +0xd0
};
#pragma code_seg(".text$00536650")
void __stdcall CalcFlightForces(FlightBody *body, float *forces)
{
	const float (&rotation)[3][3] = body->pose->rotation;
	cS3DVector3 right(rotation[0][0], rotation[1][0], rotation[2][0]);
	cS3DVector3 forward(rotation[0][2], rotation[1][2], rotation[2][2]);
	cS3DVector3 direction = body->velocity;
	float speed = direction.Length();
	if (speed > 0.0f)
		direction.Normalize();
	float along = direction.Dot(forward);
	float across = along >= 0.0f ? 1.0f - along : along + 1.0f;
	if (across == 0.0f)
		forces[1] = 0.0f;
	float side = direction.Dot(right);
	if (side == 0.0f)
		forces[1] = 0.0f;
	else
	{
		float turn = across * (speed * (speed * 0.1f));
		forces[1] = side > 0.0f ? turn : -turn;
	}
	forces[0] = -(along * (speed * (speed * 0.011f)));
	forces[2] = -(side * (speed * (speed * 0.009f))) - forces[0] * 0.5f;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
