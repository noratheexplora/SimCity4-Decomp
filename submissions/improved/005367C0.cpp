#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_one_b09b34;    // 0x00B09B34 (1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct Rotor
{
	char pad_0x00[0x1c];
	cS3DVector3 up;             // +0x1c
};
struct FlightBody
{
	char pad_0x00[0xd0];
	cS3DVector3 velocity;       // +0xd0
};
struct cSC4Helicopter
{
	char pad_0x00[0x258];
	Rotor *rotor;               // +0x258
	float ComputeRotorDrag(FlightBody *body);
};
#pragma code_seg(".text$005367C0")
// drag of the rotor for the angle between its axis and the air flow, in three linear pieces
float cSC4Helicopter::ComputeRotorDrag(FlightBody *body)
{
	cS3DVector3 wind = -body->velocity;
	float length = wind.Length();
	if (length > 0.0f)
		wind *= g_one_b09b34 / length;
	float facing = (wind.x * rotor->up.x + wind.y * rotor->up.y + wind.z * rotor->up.z + 1.0f) * 0.5f;
	if (facing <= 0.45f)
	{
		float part = facing * 2.2222223f;
		return (part * 0.5f - 0.5f) * 0.015625f;
	}
	if (facing <= 0.7f)
	{
		float part = (facing - 0.45f) * 2.857143f;
		float drag = part * 0.2f;
		return drag * 0.015625f;
	}
	float part = (facing - 0.7f) * 3.3333333f;
	return (0.2f - part * 0.2f) * 0.015625f;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft computes y / length into an unused variable, so y of the normalised vector is never scaled
// improves: 005367C0
