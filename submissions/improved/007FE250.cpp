#include <math.h>
extern float DAT_00b0e324;                                // 1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	float Length() const { return sqrtf(x * x + y * y + z * z); }
	cS3DVector3 Cross(const cS3DVector3 &b) const { return cS3DVector3(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x); }
};
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(float scale, const cS3DVector3 &v) { return cS3DVector3(scale * v.x, scale * v.y, scale * v.z); }
inline cS3DVector3 Normalized(const cS3DVector3 &v) { return (DAT_00b0e324 / v.Length()) * v; }

class cS3DCamera
{
public:
	int LookAt(const cS3DVector3 *target, const cS3DVector3 *up);
	void SetColumn(int i, const cS3DVector3 &v) { rotation[0][i] = v.x; rotation[1][i] = v.y; rotation[2][i] = v.z; }

	char pad_0x00[0x38];
	unsigned char changeCount, changeFlags;               // +0x38
	float rotation[3][3];                                 // +0x3c
	cS3DVector3 position;                                 // +0x60
};

// turns the camera towards the target; the columns are the right, up and backward axes
#pragma code_seg(".text$007FE250")
int cS3DCamera::LookAt(const cS3DVector3 *target, const cS3DVector3 *up)
{
	cS3DVector3 direction = Normalized(position - *target);
	cS3DVector3 right = Normalized(up->Cross(direction));
	cS3DVector3 newUp = direction.Cross(right);
	SetColumn(0, right);
	SetColumn(1, newUp);
	SetColumn(2, direction);
	changeFlags |= 4;
	changeCount += 2;
	return 2;                                             // eax holds 2 at the return
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007FE250
