// cSC4LightingManager::GetVertexColors (vtable 0x00ABB530, slot 27): lights a run of vertex normals with
// the six directional colors and writes them as BGRA
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 &operator-=(const cS3DVector3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(rows[0].x * v.x + rows[0].y * v.y + rows[0].z * v.z,
		                   rows[1].x * v.x + rows[1].y * v.y + rows[1].z * v.z,
		                   rows[2].x * v.x + rows[2].y * v.y + rows[2].z * v.z);
	}
};

inline unsigned char ColorToByte(float value)
{
	float biased = value + 49152.0f;
	unsigned int fixed = *reinterpret_cast<unsigned int *>(&biased) - 0x47400000;
	return static_cast<unsigned char>(fixed - (fixed >> 8));
}

#define SLOT(n) virtual void vfn_0x##n();   // slots are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cSC4LightingManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT(60) SLOT(64) SLOT(68)
	virtual void GetVertexColors(int count, const cS3DVector3 *normals, int normalStride,
		unsigned char *colors, int colorStride, const cS3DMatrix3 &rotation);   // +0x6c

private:
	char pad_0x004[0xe4 - 4];
	cS3DVector3 mAxisColors[6];   // +0xe4: +x, -x, +y, -y, +z, -z
};

#pragma code_seg(".text$007D7BF0")
void cSC4LightingManager::GetVertexColors(int count, const cS3DVector3 *normals, int normalStride,
	unsigned char *colors, int colorStride, const cS3DMatrix3 &rotation)
{
	for (int i = 0; i < count; ++i)
	{
		cS3DVector3 normal = rotation * *reinterpret_cast<const cS3DVector3 *>(reinterpret_cast<const char *>(normals) + i * normalStride);
		cS3DVector3 color;
		if (normal.x >= 0.0f)
			color = mAxisColors[0] * normal.x;
		else
			color = -mAxisColors[1] * normal.x;
		if (normal.y >= 0.0f)
			color += mAxisColors[2] * normal.y;
		else
			color -= mAxisColors[3] * normal.y;
		if (normal.z >= 0.0f)
			color += mAxisColors[4] * normal.z;
		else
			color -= mAxisColors[5] * normal.z;

		if (color.x > 1.0)
			color.x = 1.0f;
		if (color.y > 1.0)
			color.y = 1.0f;
		if (color.z > 1.0)
			color.z = 1.0f;

		unsigned char *pixel = colors + i * colorStride;
		pixel[2] = ColorToByte(color.x);
		pixel[1] = ColorToByte(color.y);
		pixel[0] = ColorToByte(color.z);
		pixel[3] = 255;
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007D7BF0
