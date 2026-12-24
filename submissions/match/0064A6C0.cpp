// Places two points between a start and an end point: each lies half the length, less or plus an offset, along the
// line and is lowered by a sag that grows with the length. Also returns a number of segments for the line.
#include <math.h>
#pragma intrinsic(sqrt)
typedef unsigned int uint32_t;

extern float DAT_00b0c0ac;             // 1.0f, numerator of the normalisation
extern unsigned long DAT_00b46740;     // smallest number of segments
extern float DAT_00b46744;             // length of one segment
extern float DAT_00b46748;             // sag, percent of the squared length
extern float DAT_00b4674c;             // largest sag
extern float DAT_00b46750;             // offset from the middle, percent of the length
extern float DAT_00b46754;             // largest offset

class cS3DVector3
{
public:
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
	float &operator[](int axis) { return (&x)[axis]; }
	float Length() const { return (float)sqrt(z * z + y * y + x * x); }
	void Normalize()
	{
		float scale = DAT_00b0c0ac / Length();
		x *= scale;
		y *= scale;
		z *= scale;
	}
	float x, y, z;
};

inline const float &Min(const float &a, const float &b) { return b < a ? b : a; }
inline const float &Max(const float &a, const float &b) { return a < b ? b : a; }

#pragma code_seg(".text$0064A6C0")
void __stdcall FUN_0064a6c0(cS3DVector3 start, cS3DVector3 end, cS3DVector3 *first, cS3DVector3 *second, uint32_t *segments)
{
	cS3DVector3 direction = end - start;
	float length = direction.Length();
	direction.Normalize();
	float offset = Min((DAT_00b46750 * 0.01f) * length, DAT_00b46754);
	float sag = Min(((DAT_00b46748 * 0.01f) * length) * length, DAT_00b4674c);
	float half = length * 0.5f;
	*first = direction * (half - offset) + start;
	(*first)[1] -= sag;   // through operator[]: the binary stores y and loads it again
	*second = direction * (half + offset) + start;
	(*second)[1] -= sag;
	*segments = (uint32_t)Max(length / DAT_00b46744, (float)DAT_00b46740);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
