// cSC4LightingManager::CalcShadowProjection: finds the texture matrix that carries the texture coordinates of a flat
// decal along the direction of the shadows. The points are projected onto the plane across that direction, an affine
// map from the plane to the texture coordinates is fitted by least squares, and the result is written as a 4x4 matrix.
union tUnsetComponent
{
	int bits;
	float value;
};
extern tUnsetComponent DAT_00b4e334;    // fill value of an unset vector component
inline float UnsetValue()
{
	union { int bits; float value; } unset;
	unset.bits = DAT_00b4e334.bits;
	return unset.value;
}

template <class T> inline void Swap(T &a, T &b) { T t = a; a = b; b = t; }

struct cS3DVector2
{
	float x, y;
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b4e334.value), y(DAT_00b4e334.value), z(DAT_00b4e334.value) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	explicit cS3DVector3(const float &value) : x(value), y(value), z(value) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	cS3DMatrix3() {}
	// codegen-only: __forceinline, tested alone as a plain function: 0.593 instead of 0.525
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	// codegen-only: __forceinline, tested alone as a plain function: 0.786 instead of 0.525
	__forceinline cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	cS3DMatrix3 &operator+=(const cS3DMatrix3 &o) { rows[0] += o.rows[0]; rows[1] += o.rows[1]; rows[2] += o.rows[2]; return *this; }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void Transpose()
	{
		Swap(rows[0][1], rows[1][0]);
		Swap(rows[0][2], rows[2][0]);
		Swap(rows[1][2], rows[2][1]);
	}
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(rows[0].x * v.x + rows[0].y * v.y + rows[0].z * v.z,
		                   rows[1].x * v.x + rows[1].y * v.y + rows[1].z * v.z,
		                   rows[2].x * v.x + rows[2].y * v.y + rows[2].z * v.z);
	}
	// codegen-only: __forceinline, tested alone as a plain function: 0.685 instead of 0.525
	__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &o) const
	{
		return cS3DMatrix3(
			cS3DVector3(rows[0].x * o.rows[0].x + rows[0].y * o.rows[1].x + rows[0].z * o.rows[2].x,
			            rows[0].x * o.rows[0].y + rows[0].y * o.rows[1].y + rows[0].z * o.rows[2].y,
			            rows[0].x * o.rows[0].z + rows[0].y * o.rows[1].z + rows[0].z * o.rows[2].z),
			cS3DVector3(rows[1].x * o.rows[0].x + rows[1].y * o.rows[1].x + rows[1].z * o.rows[2].x,
			            rows[1].x * o.rows[0].y + rows[1].y * o.rows[1].y + rows[1].z * o.rows[2].y,
			            rows[1].x * o.rows[0].z + rows[1].y * o.rows[1].z + rows[1].z * o.rows[2].z),
			cS3DVector3(rows[2].x * o.rows[0].x + rows[2].y * o.rows[1].x + rows[2].z * o.rows[2].x,
			            rows[2].x * o.rows[0].y + rows[2].y * o.rows[1].y + rows[2].z * o.rows[2].y,
			            rows[2].x * o.rows[0].z + rows[2].y * o.rows[1].z + rows[2].z * o.rows[2].z));
	}
};
// codegen-only: __forceinline, tested alone as a plain function: 0.791 instead of 0.525
__forceinline cS3DMatrix3 OuterProduct(const cS3DVector3 &a, const cS3DVector3 &b)
{
	cS3DMatrix3 result;
	result.rows[0] = b * a.x;
	result.rows[1] = b * a.y;
	result.rows[2] = b * a.z;
	return result;
}
struct cS3DTransform
{
	enum { kHasPosition = 1, kHasScale = 2, kHasRotation = 4 };
	unsigned char changeCount;
	unsigned char flags;
	cS3DMatrix3 rotation; // +0x04
	cS3DVector3 position; // +0x28
	float scale;          // +0x34
	cS3DTransform() : changeCount(0), flags(0), scale(1.0f) {}
	// codegen-only: __forceinline, tested alone as a plain function: 0.679 instead of 0.525
	__forceinline cS3DTransform(const cS3DTransform &o)
		: rotation(o.rotation), position(o.position), scale(o.scale)
	{
		flags = o.flags; // the binary copies it after the scale
		changeCount = o.changeCount;
	}
	// codegen-only: __forceinline, tested alone as a plain function: 0.781 instead of 0.525
	__forceinline void Invert()
	{
		position = -position;
		if (flags & kHasRotation)
		{
			rotation.Transpose();
			position = rotation * position;
		}
		if (flags & kHasScale)
		{
			scale = 1.0f / scale;
			position *= scale;
		}
	}
	void SetRotation(const cS3DMatrix3 &r) { rotation = r; flags |= kHasRotation; }
	void SetPosition(const cS3DVector3 &p) { position = p; flags |= kHasPosition; }
	// Puts the other transform in front of this one.
	// codegen-only: __forceinline, tested alone as a plain function: 0.711 instead of 0.525
	__forceinline cS3DTransform &operator*=(const cS3DTransform &o)
	{
		if (o.flags)
		{
			position = rotation * o.position * scale + position;
			rotation = rotation * o.rotation;
			scale *= o.scale;
			flags |= o.flags;
		}
		return *this;
	}
	// Writes the transform as a 4x4 matrix for row vectors.
	// codegen-only: __forceinline, tested alone as a plain function: 0.663 instead of 0.525
	__forceinline void GetMatrix4(float *out) const
	{
		if (flags & kHasScale)
		{
			*out++ = rotation.rows[0].x * scale;
			*out++ = rotation.rows[1].x * scale;
			*out++ = rotation.rows[2].x * scale;
			*out++ = 0.0f;
			*out++ = rotation.rows[0].y * scale;
			*out++ = rotation.rows[1].y * scale;
			*out++ = rotation.rows[2].y * scale;
			*out++ = 0.0f;
			*out++ = rotation.rows[0].z * scale;
			*out++ = rotation.rows[1].z * scale;
			*out++ = rotation.rows[2].z * scale;
		}
		else
		{
			*out++ = rotation.rows[0].x;
			*out++ = rotation.rows[1].x;
			*out++ = rotation.rows[2].x;
			*out++ = 0.0f;
			*out++ = rotation.rows[0].y;
			*out++ = rotation.rows[1].y;
			*out++ = rotation.rows[2].y;
			*out++ = 0.0f;
			*out++ = rotation.rows[0].z;
			*out++ = rotation.rows[1].z;
			*out++ = rotation.rows[2].z;
		}
		*out++ = 0.0f;
		*out++ = position.x;
		*out++ = position.y;
		*out++ = position.z;
		*out++ = 1.0f;
	}
};
void MakeBasisFromDirection(const cS3DVector3 *direction, cS3DMatrix3 *basis);   // 0x0080B9F0

#define SLOT(n) virtual void vfn_0x##n();   // slots without a use here are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cSC4LightingManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30)
	virtual cS3DVector3 GetShadowDirection();                                   // +0x34
	SLOT(38) SLOT(3c) SLOT(40)
	virtual bool CalcShadowProjection(unsigned int count, const cS3DVector3 *points, const cS3DVector2 *texCoords, const cS3DTransform &transform, float *matrix); // +0x44
};
#pragma code_seg(".text$007D8C80")
bool cSC4LightingManager::CalcShadowProjection(unsigned int count, const cS3DVector3 *points, const cS3DVector2 *texCoords, const cS3DTransform &transform, float *matrix)
{
	cS3DTransform toLocal(transform);
	toLocal.Invert();

	cS3DMatrix3 basis;
	cS3DVector3 direction = -GetShadowDirection();
	direction = toLocal.rotation * direction;
	MakeBasisFromDirection(&direction, &basis);

	cS3DMatrix3 sums;
	sums.SetColumn(0, cS3DVector3(UnsetValue()));
	sums.SetColumn(1, cS3DVector3(UnsetValue()));
	sums.SetColumn(2, cS3DVector3(UnsetValue()));
	cS3DVector3 sumU;
	cS3DVector3 sumV;
	for (unsigned int i = 0; i < count; ++i)
	{
		cS3DVector3 point(basis.rows[0].Dot(points[i]), basis.rows[1].Dot(points[i]), 1.0f);
		sums += OuterProduct(point, point);
		sumU += point * texCoords[i].x;
		sumV += point * texCoords[i].y;
	}
	cS3DVector3 column0 = sums.rows[1].Cross(sums.rows[2]);
	cS3DVector3 column1 = sums.rows[2].Cross(sums.rows[0]);
	cS3DVector3 column2 = sums.rows[0].Cross(sums.rows[1]);
	float determinant = sums.rows[0].Dot(column0);
	if (determinant < 0.01)
		return false;
	float factor = 1.0f / determinant;
	sums.rows[0] = cS3DVector3(column0.x * factor, column1.x * factor, column2.x * factor);
	sums.rows[1] = cS3DVector3(column0.y * factor, column1.y * factor, column2.y * factor);
	sums.rows[2] = cS3DVector3(column0.z * factor, column1.z * factor, column2.z * factor);
	cS3DVector3 u = sums * sumU;
	cS3DVector3 v = sums * sumV;

	cS3DTransform projection;
	projection.SetRotation(cS3DMatrix3(basis.rows[0] * u.x + basis.rows[1] * u.y,
	                                   basis.rows[0] * v.x + basis.rows[1] * v.y,
	                                   cS3DVector3(0.0f, 0.0f, 1.0f)));
	projection.SetPosition(cS3DVector3(u.z, v.z, 0.0f));
	projection *= toLocal;
	projection.GetMatrix4(matrix);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: recorded draft is raw decompiler output with a wrong signature (int *__fastcall with 7 parameters); the original is bool cSC4LightingManager::CalcShadowProjection(count, points, texCoords, transform, matrix), __thiscall with ret 0x14
// improves: 007D8C80
