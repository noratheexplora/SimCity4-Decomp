// cSC4Tank::DoPlayerDriveTick: with neither drive key down, the turn keys rotate the tank on the spot (member names inferred).
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
extern const float g_one_b0a078;     // 0x00B0A078 (1.0f)
extern const float kNoInput;         // 0x00A952E0 (-1.0f)
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o[0]), y(o[1]), z(o[2]) {}
	cS3DVector3 &operator=(const cS3DVector3 &o)
	{
		for (int i = 0; i < 3; ++i)
			(*this)[i] = o[i];
		return *this;
	}
	float Length() const { return (float)sqrt(x * x + (y * y + z * z)); }
	cS3DVector3 Normalized() const { float inv = g_one_b0a078 / Length(); return cS3DVector3(x * inv, y * inv, z * inv); }

	cS3DVector3 &operator*=(float s)
	{
		for (int i = 0; i < 3; ++i)
			(*this)[i] *= s;
		return *this;
	}
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o[0], y - o[1], z - o[2]); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o[0], y + o[1], z + o[2]); }
	// codegen-only: __forceinline (here and below), because with plain inline cl leaves calls that the original does not have
	__forceinline cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	__forceinline cS3DVector3 operator/(float s) const { float inv = g_one_b0a078 / s; return cS3DVector3(x * inv, y * inv, z * inv); }
};
// a running sum in the order z, x, y, as the original adds the products (0x0054AE92, 0x0054AEA4)
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b)
{
	float sum = a[2] * b[2];
	sum += a[0] * b[0];
	sum += a[1] * b[1];
	return sum;
}
inline float DotM(const cS3DVector3 &a, const cS3DVector3 &b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
__forceinline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0]);
}
struct cS3DMatrix3
{
	float m[3][3];
	cS3DMatrix3() {}
	__forceinline cS3DMatrix3(const cS3DVector3 &r0, const cS3DVector3 &r1, const cS3DVector3 &r2)
	{
		m[0][0] = r0[0]; m[0][1] = r0[1]; m[0][2] = r0[2];
		m[1][0] = r1[0]; m[1][1] = r1[1]; m[1][2] = r1[2];
		m[2][0] = r2[0]; m[2][1] = r2[1]; m[2][2] = r2[2];
	}
	cS3DVector3 Row(int i) const { return cS3DVector3(m[i][0], m[i][1], m[i][2]); }
	cS3DVector3 Column(int i) const { return cS3DVector3(m[0][i], m[1][i], m[2][i]); }
	// the same body as in the matched 00569E70 and 005CBE10
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		float yy = 2.0f * (q.y * q.y);
		float xx = 2.0f * (q.x * q.x);
		float zz = 2.0f * (q.z * q.z);
		m[2][2] = 1.0f - xx - yy;
		m[1][1] = 1.0f - xx - zz;
		m[0][0] = 1.0f - yy - zz;
		float xz = 2.0f * (q.z * q.x);
		float xy = 2.0f * (q.y * q.x);
		float xw = 2.0f * (q.x * w);
		float yz = 2.0f * (q.z * q.y);
		float yw = 2.0f * (q.y * w);
		float zw = 2.0f * (q.z * w);
		m[0][1] = xy + zw;
		m[0][2] = xz - yw;
		m[1][0] = xy - zw;
		m[1][2] = yz + xw;
		m[2][0] = yw + xz;
		m[2][1] = yz - xw;
	}
	__forceinline void SetAxisAngle(const cS3DVector3 &axis, float half)
	{
		cS3DVector3 q(axis.Normalized());
		float sine = sin(half);
		q *= sine;
		SetRotation(q, (float)cos(half));
	}
};
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(cS3DVector3(DotM(a.Row(0), b.Column(0)), DotM(a.Row(0), b.Column(1)), DotM(a.Row(0), b.Column(2))),
	                   cS3DVector3(DotM(a.Row(1), b.Column(0)), DotM(a.Row(1), b.Column(1)), DotM(a.Row(1), b.Column(2))),
	                   cS3DVector3(DotM(a.Row(2), b.Column(0)), DotM(a.Row(2), b.Column(1)), DotM(a.Row(2), b.Column(2))));
}
__forceinline cS3DVector3 operator*(const cS3DMatrix3 &r, const cS3DVector3 &v)
{
	return cS3DVector3(Dot(r.Row(0), v), Dot(r.Row(1), v), Dot(r.Row(2), v));
}
struct tAutomataStatePlayerDrive
{
	char pad_0x00[0x38];
	cS3DVector3 direction;           // +0x38
	cS3DVector3 rearPosition;        // +0x44
	cS3DVector3 targetDirection;     // +0x50
	char pad_0x5c[0x7c - 0x5c];
	float forward;                   // +0x7c
	float backward;                  // +0x80
	float turnLeft;                  // +0x84
	float turnRight;                 // +0x88
	char pad_0x8c[0x228 - 0x8c];
	bool field_0x228;
};
struct tPlayerDriveParams { char pad_0x00[0x58]; float turnAngle; };                 // +0x58
struct cISC4AutomataGroup { tPlayerDriveParams *GetPlayerDriveParams(); };                            // 0x46B4A0
struct cISC4AEMSEvents
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool StartSound(int event);                                               // +0x14
	virtual bool EndSound(int event);                                                // +0x18
};
cISC4AEMSEvents *GetAEMSEvents_00602640();                                                    // 0x602640
class cSC4Tank                                                          // vtable 0x00A9B9B8
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void MoveTo(const float *newPosition, const float *newDirection);   // +0x40
	virtual float GetRadius() const;                                              // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual tAutomataStatePlayerDrive *GetState();                                  // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual cISC4AutomataGroup *GetAutomataGroup() const;                                      // +0x10c
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
	virtual void FinishMove(bool, bool);
	virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8();
	virtual bool DoPlayerDriveTick(float elapsed);                                // +0x1cc
	bool Vehicle_DoPlayerDriveTick(float elapsed);                                // 0x005603F0, cSC4Vehicle::DoPlayerDriveTick

	char pad_0x04[0x40 - 0x04];
	cS3DVector3 position;            // +0x40
	char pad_0x4c[0x58 - 0x4c];
	cS3DVector3 direction;           // +0x58
	char pad_0x64[0x1ec - 0x64];
	int field_0x1ec;
	char pad_0x1f0[0x264 - 0x1f0];
	cS3DVector3 frontPosition;       // +0x264
};
#pragma code_seg(".text$0054AAE0")
bool cSC4Tank::DoPlayerDriveTick(float elapsed)
{
	bool result = Vehicle_DoPlayerDriveTick(elapsed);
	tAutomataStatePlayerDrive *state = GetState();
	if (state)
	{
		if (state->forward == kNoInput && state->backward == kNoInput)
		{
			if (state->forward != kNoInput && state->backward != kNoInput)
			{
				if (state->turnLeft != kNoInput)
					state->turnLeft = 0;
				if (state->turnRight != kNoInput)
					state->turnRight = 0;
			}
			else
			{
				if (field_0x1ec && !state->field_0x228)
					return result;
				cISC4AutomataGroup *group = GetAutomataGroup();
				tPlayerDriveParams *params = group ? group->GetPlayerDriveParams() : 0;
				if (!params)
					return false;
				float angle = params->turnAngle;
				cS3DVector3 &heading = direction;
				cS3DVector3 right(-heading[2], 0.0f, heading[0]);
				cS3DVector3 axis = Cross(right, heading);
				if (state->turnLeft != kNoInput)
				{
					angle *= state->turnLeft;
					state->turnLeft = 0;
				}
				else if (state->turnRight != kNoInput)
				{
					angle *= state->turnRight;
					state->turnRight = 0;
					angle *= -1.0f;
				}
				else
					goto stop;
				GetAEMSEvents_00602640()->StartSound(0x13);
				cS3DMatrix3 identity(cS3DVector3(1.0f, 0.0f, 0.0f), cS3DVector3(0.0f, 1.0f, 0.0f), cS3DVector3(0.0f, 0.0f, 1.0f));
				cS3DMatrix3 rotation;
				rotation.SetAxisAngle(axis, angle * -0.5f);
				heading = identity * rotation * heading;
				frontPosition = position + heading * GetRadius() / 2.0f;
				state->rearPosition = position - heading * GetRadius() / 2.0f;
				state->direction = heading;
				state->targetDirection = heading;
				MoveTo(&position.x, &heading.x);
				FinishMove(false, true);
				return result;
			}
		}
stop:
		GetAEMSEvents_00602640()->EndSound(0x13);
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0054AAE0
