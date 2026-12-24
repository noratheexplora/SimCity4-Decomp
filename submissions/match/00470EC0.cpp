#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern float DAT_00b21640;                            // 0.0f
extern float DAT_00b21660;
extern const float DAT_00b07fb8;                      // 1.0f
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b21640), y(DAT_00b21640), z(DAT_00b21640) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
	void Normalize()
	{
		float inv = DAT_00b07fb8 / Length();
		x *= inv;
		y *= inv;
		z *= inv;
	}
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
};
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
extern const cS3DVector3 DAT_00b07fbc;                // the up vector
float TwiceArea(const cS3DVector3 *a, const cS3DVector3 *b, const cS3DVector3 *c);   // 0x005D75D0
struct cS3DTransform;

// same members as in 00471CF0
struct tMeshTriangle
{
	bool isFacingReference;                     // normal against a constant direction
	float cumulativeArea;                       // +0x04, including the triangles before it
	const cS3DTransform *transform;             // +0x08
	const cS3DVector3 *corner0;                 // +0x0c
	const cS3DVector3 *corner1;                 // +0x10
	const cS3DVector3 *corner2;                 // +0x14
	cS3DVector3 normal;                         // +0x18
	unsigned int side;                          // +0x24, 0 to 3

	tMeshTriangle(float areaBefore, const cS3DTransform *transform, const cS3DVector3 *corner0,
	              const cS3DVector3 *corner1, const cS3DVector3 *corner2);
	cS3DVector3 GetNormal() const { return normal; }
};
#pragma code_seg(".text$00470EC0")
tMeshTriangle::tMeshTriangle(float areaBefore, const cS3DTransform *transform_, const cS3DVector3 *corner0_,
	const cS3DVector3 *corner1_, const cS3DVector3 *corner2_)
	: transform(transform_), corner0(corner0_), corner1(corner1_), corner2(corner2_)
{
	cumulativeArea = TwiceArea(corner0, corner1, corner2) + areaBefore;
	normal = Cross(*corner1 - *corner0, *corner2 - *corner0);
	normal.Normalize();
	isFacingReference = normal.Dot(DAT_00b07fbc) > DAT_00b21660;
	// by index, as operator[] of this class is declared in other matched files: the binary reads normal again after each store
	side = fabsf(normal[0]) < fabsf(normal[2]) ? 1 : 0;
	side += normal[0] < normal[2] ? 2 : 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
