// cSC4Helicopter: work the controls so that the helicopter flies along a vector (class shapes inferred; offsets from the asm).
#include <math.h>
#pragma intrinsic(sqrt, sin, cos, fabs)
extern float g_zero_b22898;         // 0x00B22898
extern const float g_one_b09b34;    // 0x00B09B34 (1.0f)
inline float Length(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
// codegen-only: __forceinline only where a plain inline function stays a call (each tested alone in this source); the original expands them
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() : x(g_zero_b22898), y(g_zero_b22898), z(g_zero_b22898) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	// a loop over the components, as in the matched 00535560 of the same class
	cS3DVector3 &operator*=(float s) { for (int i = 0; i < 3; ++i) (*this)[i] *= s; return *this; }
	float Dot(const cS3DVector3 &o) const { return x * o[0] + y * o[1] + z * o[2]; }
	cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o[2] - z * o[1], z * o[0] - x * o[2], x * o[1] - y * o[0]); }
	float Length() const { return (float)sqrt(x * x + (y * y + z * z)); }
	void Normalize()
	{
		float inverse = g_one_b09b34 / Length();
		x *= inverse;
		y *= inverse;
		z *= inverse;
	}
	// makes a unit vector and returns the old length
	__forceinline float NormalizeLength()
	{
		float length = Length();
		if (length > 0.0f)
		{
			float inverse = g_one_b09b34 / length;
			x *= inverse;
			y *= inverse;
			z *= inverse;
		}
		return length;
	}
};
inline float ToRadians(float tenths) { return (float)(tenths * 0.0017453292f); }
// layout as in the matched 00535560
struct cS3DQuaternion
{
	cS3DVector3 axis;
	float w;
	// turn around an axis
	void SetRotation(const cS3DVector3 &a, float angle)
	{
		double half = angle * 0.5f;
		float sine = (float)sin(half);
		float cosine = (float)cos(half);
		w = cosine;
		axis = a;
		axis *= sine;
	}
	void Normalize()
	{
		float inverse = 1.0f / (float)sqrt(axis.x * axis.x + (axis.y * axis.y + (axis.z * axis.z + w * w)));
		w *= inverse;
		axis *= inverse;
	}
};
struct Matrix3
{
	float m[9];
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		cS3DVector3 result;
		result[0] = m[0] * v[0] + (m[1] * v[1] + m[2] * v[2]);
		result[1] = m[3] * v[0] + (m[4] * v[1] + m[5] * v[2]);
		result[2] = m[6] * v[0] + (m[7] * v[1] + m[8] * v[2]);
		return result;
	}
	cS3DVector3 TransposedMultiply(const cS3DVector3 &v) const
	{
		return cS3DVector3(m[0] * v[0] + m[3] * v[1] + m[6] * v[2],
		                   m[1] * v[0] + m[4] * v[1] + m[7] * v[2],
		                   m[2] * v[0] + m[5] * v[1] + m[8] * v[2]);
	}
	// doubled products as in the matched 005CBE10 and 00569E70
	__forceinline void SetRotation(const cS3DQuaternion &q)
	{
		float xx = 2.0f * (q.axis.x * q.axis.x);
		float xy = 2.0f * (q.axis.y * q.axis.x);
		float xz = 2.0f * (q.axis.z * q.axis.x);
		float xw = 2.0f * (q.w * q.axis.x);
		float yy = 2.0f * (q.axis.y * q.axis.y);
		float yz = 2.0f * (q.axis.z * q.axis.y);
		float yw = 2.0f * (q.axis.y * q.w);
		float zz = 2.0f * (q.axis.z * q.axis.z);
		float zw = 2.0f * (q.w * q.axis.z);
		m[0] = 1.0f - (yy + zz); m[1] = xy - zw; m[2] = xz + yw;
		m[3] = xy + zw; m[4] = 1.0f - (xx + zz); m[5] = yz - xw;
		m[6] = xz - yw; m[7] = yz + xw; m[8] = 1.0f - (xx + yy);
	}
};
struct cS3DTransform
{
	unsigned char serial;     // +0x0, change counter
	unsigned char flags;      // +0x1: 1 = moved, 2 = scaled, 4 = rotated
	Matrix3 rotation;         // +0x4
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	cS3DTransform() : position(0.0f, 0.0f, 0.0f)
	{
		rotation.m[0] = 1.0f; rotation.m[3] = 0.0f; rotation.m[6] = 0.0f;
		rotation.m[1] = 0.0f; rotation.m[4] = 1.0f; rotation.m[7] = 0.0f;
		rotation.m[2] = 0.0f; rotation.m[5] = 0.0f; rotation.m[8] = 1.0f;
		scale = 1.0f;
		position[0] = 0.0f; position[1] = 0.0f; position[2] = 0.0f;
		flags = 0;
		serial = 0;
	}
	__forceinline void SetRotation(const cS3DQuaternion &q) { rotation.SetRotation(q); flags |= 4; }
	cS3DVector3 Rotate(const cS3DVector3 &v) const { return rotation * v; }
	__forceinline cS3DVector3 InverseRotate(const cS3DVector3 &v) const { return rotation.TransposedMultiply(v) * (g_one_b09b34 / scale); }
};
struct FlightPose
{
	char pad_0x0[0x24];
	cS3DTransform transform;  // +0x24
};
struct FlightParameters
{
	char pad_0x0[0xc];
	float maxPitchRate;       // +0xc
	char pad_0x10[4];
	float maxRollRate;        // +0x14
	char pad_0x18[4];
	float rollFactor;         // +0x1c
	char pad_0x20[4];
	float pitchFactor;        // +0x24
};
struct FlightBody
{
	FlightParameters *parameters;   // +0x0
	int state;                      // +0x4
	char pad_0x8[0x94 - 0x8];
	FlightPose *pose;               // +0x94
	char pad_0x98[0xd0 - 0x98];
	cS3DVector3 velocity;           // +0xd0
	char pad_0xdc[0xe8 - 0xdc];
	float heading;                  // +0xe8, degrees * 10
	char pad_0xec[0x104 - 0xec];
	float pitchRate;                // +0x104
	char pad_0x108[4];
	float rollRate;                 // +0x10c
	char pad_0x110[0x1c8 - 0x110];
	float rollScale;                // +0x1c8
};
struct Rotor
{
	float pitch;                    // +0x0
	float collective;               // +0x4
	char pad_0x8[4];
	float yaw;                      // +0xc
};
inline float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
// Moves a control towards its target by at most "limit" (0x004FD600; the binary expands it at three of the six calls below).
#pragma code_seg(".text$004FD600")
static void StepTowards(float *control, float target, float limit)
{
	float low = -limit;
	float change = target - *control;
	float step;
	if (change < low)
		step = low;
	else if (change > limit)
		step = limit;
	else
		step = change;
	*control += step;
}
#pragma code_seg()
struct cSC4Helicopter
{
	char pad_0x0[0x58];
	cS3DVector3 direction;      // +0x58
	char pad_0x64[0x254 - 0x64];
	FlightBody *body;           // +0x254
	Rotor *rotor;               // +0x258
	__forceinline void ApplyControls(float pitch, float collective);
	void AI_FollowVector(const cS3DVector3 &toGoal, float time, float dt);
};
void cSC4Helicopter::ApplyControls(float pitch, float collective)
{
	FlightParameters *parameters = body->parameters;
	body->rollRate = Clamp(body->rollScale * parameters->rollFactor * collective * 0.025f, -parameters->maxRollRate, parameters->maxRollRate);
	body->pitchRate = Clamp(pitch * parameters->pitchFactor * 0.025f, -parameters->maxPitchRate, parameters->maxPitchRate);
}
#pragma code_seg(".text$005368B0")
void cSC4Helicopter::AI_FollowVector(const cS3DVector3 &toGoal, float time, float dt)
{
	float pitch = 0.0f;
	float collective = 0.0f;
	float yaw = 0.0f;
	float distance = Length(toGoal[0], toGoal[1], toGoal[2]);
	if (distance > 0.0f)
	{
		cS3DVector3 goal(toGoal[0], 0.0f, toGoal[2]);
		FlightBody *state = body;
		goal.Normalize();
		cS3DQuaternion turn;
		turn.SetRotation(cS3DVector3(0.0f, 1.0f, 0.0f), ToRadians(state->heading) * 0.5f);
		turn.Normalize();
		cS3DTransform transform;
		transform.SetRotation(turn);
		cS3DVector3 forward = direction;
		forward = transform.rotation * forward;
		forward *= transform.scale;
		forward[1] = 0.0f;
		forward.Normalize();
		float cosine = forward.Dot(goal);
		cS3DVector3 side = forward.Cross(goal);
		float sine = side.Length();
		cS3DVector3 motion = state->velocity * 0.3f;
		motion[1] = 0.0f;
		float speed = motion.NormalizeLength();
		float forwardSpeed = motion.Dot(forward) * speed;
		if ((float)fabs(motion.Dot(goal)) < 0.4f && speed > 2.0f)
		{
			cS3DVector3 drift = state->velocity * 0.3f;
			drift[1] = 0.0f;
			drift = state->pose->transform.InverseRotate(drift);
			pitch = rotor->pitch;
			StepTowards(&pitch, drift[0] * 10.0f, dt * 100.0f);
			collective = -rotor->collective;
			StepTowards(&collective, drift[2] * -10.0f, dt * 100.0f);
			yaw = rotor->yaw;
			StepTowards(&yaw, drift[0] * -1.0f, dt * 100.0f);
			rotor->pitch = pitch;
			rotor->collective = -collective;
			rotor->yaw = yaw;
			ApplyControls(pitch, collective);
			return;
		}
		if (side[1] > 0.0f)
		{
			if (cosine > 0.0f)
			{
				pitch = sine * -10.0f;
				yaw = sine * 20.0f;
			}
			else
			{
				pitch = -10.0f;
				yaw = 20.0f;
			}
		}
		else
		{
			if (cosine > 0.0f)
			{
				pitch = sine * 10.0f;
				yaw = sine * -20.0f;
			}
			else
			{
				pitch = 10.0f;
				yaw = -20.0f;
			}
		}
		if (cosine > 0.0f || speed < 5.0f)
		{
			collective = Clamp((distance / time - forwardSpeed) * 0.2f - rotor->collective, forwardSpeed * -10.0f, (1.0f - sine) * 50.0f);
			collective = Clamp(collective, -100.0f, 100.0f);
		}
		else if (forwardSpeed > 5.0f)
			collective = Clamp(forwardSpeed * -10.0f, -100.0f, 100.0f);
	}
	float newPitch = rotor->pitch;
	StepTowards(&newPitch, pitch, dt * 100.0f);
	float newCollective = -rotor->collective;
	StepTowards(&newCollective, collective, dt * 100.0f);
	float newYaw = rotor->yaw;
	StepTowards(&newYaw, yaw, dt * 100.0f);
	rotor->pitch = newPitch;
	rotor->collective = -newCollective;
	rotor->yaw = Clamp(newYaw, -100.0f, 100.0f);
	ApplyControls(newPitch, newCollective);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005368B0
// needs-merge-with: src/game/cSC4Airplane/SUB12220154_004FD600_MU.cpp
