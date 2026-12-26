// cSC4Helicopter: air drag on a body. Each axis of the body gets its own coefficient, depending on the speed and the height.
#include <math.h>
#pragma intrinsic(fabs)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
struct cS3DMatrix3
{
	float m[3][3];
};
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;           // +0x04
	cS3DVector3 position;           // +0x28
	float scale;                    // +0x34
};
// same members as in 00538860
struct cHelicopterPlace
{
	char pad_0x00[0x24];
	cS3DTransform body;             // +0x24
};
struct cHelicopterBody
{
	char pad_0x000[0x94];
	cHelicopterPlace *place;        // +0x94
	char pad_0x098[0xcc - 0x98];
	float forwardSpeed;             // +0xcc
	char pad_0x0d0[0x10c - 0xd0];
	float pitch;                    // +0x10c, in tenths of a degree
	char pad_0x110[0x1cc - 0x110];
	int mode;                       // +0x1cc
};
class cSC4Helicopter
{
public:
	void GetDrag(float power, cHelicopterBody *state, cS3DVector3 *drag, float height);
};

#pragma code_seg(".text$00534AB0")
void cSC4Helicopter::GetDrag(float power, cHelicopterBody *state, cS3DVector3 *drag, float height)
{
	const cS3DMatrix3 &rotation = state->place->body.rotation;
	cS3DVector3 side, up, front;
	side.x = fabsf(rotation.m[0][0]);
	side.y = fabsf(rotation.m[1][0]);
	side.z = fabsf(rotation.m[2][0]);
	up.x = fabsf(rotation.m[0][1]);
	up.y = fabsf(rotation.m[1][1]);
	up.z = fabsf(rotation.m[2][1]);
	front.x = fabsf(rotation.m[0][2]);
	front.y = fabsf(rotation.m[1][2]);
	front.z = fabsf(rotation.m[2][2]);
	float ground = 0.0f;
	if (height < 100.0f)
		ground = (100.0f - height) * 0.01f;
	// Both parameters are reused for the factors. The binary keeps each factor on the x87 stack over its last product here and in the
	// nose-down step below; cl does that for a parameter, while a local or a temporary is consumed by the last product.
	height = (ground * 0.001f + 0.005f) * power + (ground * 0.005f + 0.004f);
	side *= height;
	height = (ground * 0.0009f + 0.0005f) * power + (ground * 0.0003f + 0.0001f);
	front *= height;
	power = (ground * 0.001f + 0.04f) * power + (ground * 0.01f + 0.003f);
	up.x = up.x * power * 0.25f;
	up.z = up.z * power * 0.25f;
	up.y = up.y * power;
	if (state->mode == 0 && state->pitch < 0.0f && state->forwardSpeed > 5.0f)
	{
		// Nose down: more drag on the up axis. The binary negates, then multiplies by 1/900 and by 14.
		power = -state->pitch;
		power /= 900.0f;
		power *= 14.0f;
		float extraX = up.x * power;
		up.x += extraX;
		float extraY = up.y * power * 2.0f;
		up.y += extraY;
		float extraZ = up.z * power;
		up.z += extraZ;
	}
	drag->x = front.x + up.x + side.x;
	drag->y = front.y + up.y + side.y;
	drag->z = front.z + up.z + side.z;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
