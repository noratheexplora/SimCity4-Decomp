// cSC4Helicopter: horizontal movement of the flight model (class shapes inferred; offsets from the asm).
#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern float g_zero_b22898;         // 0x00B22898
extern const float g_one_b09b34;    // 0x00B09B34 (1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(g_zero_b22898), y(g_zero_b22898), z(g_zero_b22898) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	// codegen-only: __forceinline (plain inline tested: cl calls it)
	__forceinline void ClampLength(float maximum);
};
inline float LengthSquared(float x, float y, float z) { return x * x + y * y + z * z; }
inline float Length(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
inline float Length(float x, float z) { return (float)sqrt(x * x + z * z); }
// codegen-only: __forceinline (plain inline tested: cl calls it, the binary expands it at both places)
__forceinline void Normalize(float &x, float &y, float &z)
{
	if (Length(x, y, z) > 0.0f)
	{
		float inverse = g_one_b09b34 / Length(x, y, z);
		x *= inverse;
		y *= inverse;
		z *= inverse;
	}
}
void cS3DVector3::ClampLength(float maximum)
{
	float squared = LengthSquared(x, y, z);
	if (squared > 0.0f)
		*this *= maximum / (float)sqrt(squared);
}
struct Matrix3
{
	float m[3][3];
	// codegen-only: __forceinline (plain inline tested: cl calls it)
	__forceinline cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(m[0][0] * v.x + m[0][1] * v.y + m[0][2] * v.z,
		                   m[1][0] * v.x + m[1][1] * v.y + m[1][2] * v.z,
		                   m[2][0] * v.x + m[2][1] * v.y + m[2][2] * v.z);
	}
};
inline const float &Max(const float &a, const float &b) { return a < b ? b : a; }
struct FlightParameters
{
	char pad_0x0[0x64];
	float sideDamping;      // +0x64
	float maxSpeed;         // +0x68
	float forceScale;       // +0x6c
};
struct FlightPose
{
	char pad_0x0[0x18];
	cS3DVector3 position;   // +0x18
	char pad_0x24[4];
	Matrix3 rotation;       // +0x28
};
struct Rotor
{
	char pad_0x0[0x1c];
	cS3DVector3 up;         // +0x1c
	float lift;             // +0x28
	int control;            // +0x2c
	float drag;             // +0x30
	cS3DVector3 force;      // +0x34
};
struct FlightBody
{
	FlightParameters *parameters;   // +0x0
	int state;                      // +0x4
	char pad_0x8[0x94 - 0x8];
	FlightPose *pose;               // +0x94
	char pad_0x98[0xc8 - 0x98];
	float mass;                     // +0xc8
	float forwardSpeed;             // +0xcc
	cS3DVector3 velocity;           // +0xd0
	float field_0xdc;
	float airSpeed;                 // +0xe0
	char pad_0xe4[0xf0 - 0xe4];
	cS3DVector3 heading;            // +0xf0
	float field_0xfc;
	int slowTimer;                  // +0x100
	char pad_0x104[0x10c - 0x104];
	float cruiseSpeed;              // +0x10c
	float field_0x110;
	float field_0x114, field_0x118, field_0x11c;
	char pad_0x120[0x128 - 0x120];
	float speed;                    // +0x128
	float acceleration;             // +0x12c
	float stepX, stepZ;             // +0x130
	char pad_0x138[0x154 - 0x138];
	float groundAltitude;           // +0x154
	char pad_0x158[0x1cc - 0x158];
	int mode;                       // +0x1cc
};
struct cSC4Helicopter
{
	char pad_0x0[0x58];
	cS3DVector3 heading;            // +0x58
	char pad_0x64[0x258 - 0x64];
	Rotor *rotor;                   // +0x258
	void ComputeControlForce(int control, FlightBody *body, cS3DVector3 *force, float speed);   // 0x00534AB0
	float ComputeRotorDrag(FlightBody *body);                                                  // 0x005367C0
	void Integrate(cS3DVector3 *force, float *mass, float dt, cS3DVector3 *drag, float *airSpeed);   // 0x00534C90
	void MoveXZReal(FlightBody *body, float dt);
};
// Matched body (submissions/match/005367C0.cpp). It stands above its caller: the original keeps a value in edx over the call.
#pragma code_seg(".text$005367C0")
float cSC4Helicopter::ComputeRotorDrag(FlightBody *body)
{
	cS3DVector3 wind = -body->velocity;
	float length = wind.Length();
	if (length > 0.0f)
		wind *= g_one_b09b34 / length;
	float facing = (wind[0] * rotor->up[0] + wind[1] * rotor->up[1] + wind[2] * rotor->up[2] + 1.0f) * 0.5f;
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
#pragma code_seg(".text$00539000")
void cSC4Helicopter::MoveXZReal(FlightBody *body, float dt)
{
	float oldSpeed = body->speed;
	FlightParameters *parameters = body->parameters;
	cS3DVector3 force;
	if (body->state == 6)
	{
		body->stepX = 0.0f;
		body->stepZ = 0.0f;
		return;
	}
	if (body->state == 5)
		return;
	cS3DVector3 forward = body->heading = heading;
	Normalize(body->heading[0], body->heading[1], body->heading[2]);
	rotor->up = body->pose->rotation * cS3DVector3(0.0f, 1.0f, 0.0f);
	Normalize(rotor->up[0], rotor->up[1], rotor->up[2]);
	float upY = rotor->up[1];
	float upX = rotor->up[0];
	float upZ = rotor->up[2];
	if (body->mode == 1 && body->speed < 120.0f)
	{
		float speedShare = body->speed * 0.008333334f;
		float liftShare = speedShare * 0.65f + 0.35f;
		rotor->force[1] = liftShare * (upY * rotor->lift);
		rotor->force[0] = liftShare * (upX * rotor->lift);
		rotor->force[2] = liftShare * (upZ * rotor->lift);
	}
	else
	{
		rotor->force[1] = upY * rotor->lift;
		rotor->force[0] = upX * rotor->lift;
		rotor->force[2] = upZ * rotor->lift;
	}
	rotor->force[0] += rotor->force[0] * ((float)fabs(forward[0]) * (1.0f - parameters->sideDamping));
	rotor->force[2] += rotor->force[2] * ((float)fabs(forward[2]) * (1.0f - parameters->sideDamping));
	rotor->force[1] -= body->mass * 32.0f;
	float altitude = Max(0.0f, body->pose->position[1] - body->groundAltitude);
	if (altitude < 100.0f)
	{
		float groundEffect = (100.0f - altitude) * 0.01f;
		rotor->force[1] += groundEffect * (body->mass * 8.0f);
	}
	ComputeControlForce(rotor->control, body, &force, body->speed);
	force *= parameters->forceScale;
	float drag = ComputeRotorDrag(body);
	drag *= body->airSpeed * body->airSpeed * body->mass;
	rotor->force[1] += upY * drag;
	rotor->force[0] += upX * drag;
	rotor->force[2] += upZ * drag;
	Integrate(&rotor->force, &body->mass, dt, &force, &body->airSpeed);
	float directionX = body->velocity[0];
	float directionZ = body->velocity[2];
	body->speed = Length(directionX, directionZ);
	if (body->speed > 0.0f)
	{
		float inverse = g_one_b09b34 / Length(directionX, directionZ);
		directionX *= inverse;
		directionZ *= inverse;
	}
	if (body->slowTimer > 0)
	{
		body->slowTimer = (int)((float)body->slowTimer - dt);
		body->speed = body->cruiseSpeed * 0.125f;
	}
	body->acceleration = body->speed - oldSpeed;
	body->forwardSpeed = (directionX * body->heading[0] + directionZ * body->heading[2]) * body->speed;
	rotor->drag = body->forwardSpeed * 0.0002f;
	rotor->drag = rotor->drag + (rotor->drag * body->forwardSpeed);
	if (rotor->drag > 1.0f)
		rotor->drag = 1.0f;
	if (Length(body->velocity[0], body->velocity[1], body->velocity[2]) > parameters->maxSpeed)
		body->velocity.ClampLength(parameters->maxSpeed);
	body->stepX = dt * body->velocity[0];
	body->stepZ = dt * body->velocity[2];
	if (body->state == 0)
	{
		body->speed = 0.0f;
		body->field_0x114 = 0.0f;
		body->field_0x118 = 0.0f;
		body->field_0x11c = 0.0f;
		body->stepX = 0.0f;
		body->stepZ = 0.0f;
	}
	body->pose->position[2] += body->stepZ;
	body->pose->position[0] += body->stepX;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
