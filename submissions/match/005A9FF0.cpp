// Splits a triangle at the middle of its longest edge until no edge is longer than maxLength, then adds the pieces as
// particles. Class and helper types as in 0x005A9820 (AddTriangle, which reads the three indices the same way).
#include <vector>
#include <math.h>

extern float DAT_00b22d40;                                     // fill value of an unset vector component (see 0x5A6340)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d40), y(DAT_00b22d40), z(DAT_00b22d40) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

struct cS3DVector2
{
	float x, y;

	cS3DVector2() : x(0.0f), y(0.0f) {}
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	cS3DVector2(const cS3DVector2 &o) : x(o.x), y(o.y) {}
	cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; y = o.y; return *this; }
};
inline cS3DVector2 operator+(const cS3DVector2 &a, const cS3DVector2 &b) { return cS3DVector2(a.x + b.x, a.y + b.y); }
inline cS3DVector2 operator*(const cS3DVector2 &v, float factor) { return cS3DVector2(v.x * factor, v.y * factor); }

class cSC4TriangleParticlesEffect
{
public:
	void AddTriangle(const cS3DVector3 *vertices, const cS3DVector2 *texCoords, const int *indices, unsigned char flag);   // 0x5A9820
	void SubdivideTriangle(std::vector<cS3DVector3> &vertices, std::vector<cS3DVector2> &texCoords, const int *indices, float maxLength, unsigned char flag);
};

#pragma code_seg(".text$005A9FF0")
void cSC4TriangleParticlesEffect::SubdivideTriangle(std::vector<cS3DVector3> &vertices, std::vector<cS3DVector2> &texCoords, const int *indices, float maxLength, unsigned char flag)
{
	int index0 = indices[0], index1 = indices[1], index2 = indices[2];
	float lengths[3];
	lengths[0] = (vertices[index1] - vertices[index0]).Length();
	lengths[1] = (vertices[index2] - vertices[index1]).Length();
	lengths[2] = (vertices[index0] - vertices[index2]).Length();
	int longest;
	if (lengths[0] > lengths[1])
		longest = lengths[0] > lengths[2] ? 0 : 2;
	else
		longest = lengths[1] > lengths[2] ? 1 : 2;
	if (lengths[longest] < maxLength)
	{
		AddTriangle(&vertices[0], &texCoords[0], indices, flag);
		return;
	}
	int first = indices[longest];
	int second = indices[(longest + 1) % 3];
	int third = indices[(longest + 2) % 3];
	int middle = vertices.size();
	vertices.push_back((vertices[first] + vertices[second]) * 0.5f);
	texCoords.push_back((texCoords[first] + texCoords[second]) * 0.5f);
	int half1[3] = { first, middle, third };
	int half2[3] = { middle, second, third };
	SubdivideTriangle(vertices, texCoords, half1, maxLength, flag);
	SubdivideTriangle(vertices, texCoords, half2, maxLength, flag);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
