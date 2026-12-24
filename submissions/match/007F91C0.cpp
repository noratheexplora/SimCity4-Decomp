#include <vector>

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3();                                   // 0x00409670
	cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float s) { return cS3DVector3(a.x * s, a.y * s, a.z * s); }

struct cS3DMatrix3
{
	float m[3][3];
};
inline cS3DVector3 operator*(const cS3DMatrix3 &r, const cS3DVector3 &v)
{
	return cS3DVector3(
		r.m[0][0] * v.x + r.m[0][1] * v.y + r.m[0][2] * v.z,
		r.m[1][0] * v.x + r.m[1][1] * v.y + r.m[1][2] * v.z,
		r.m[2][0] * v.x + r.m[2][1] * v.y + r.m[2][2] * v.z);
}
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;                       // +0x01, 1 translation, 2 scale, 4 rotation
	cS3DMatrix3 rotation;                            // +0x04
	cS3DVector3 position;                            // +0x28
	float scale;                                     // +0x34
};
struct cPickRay
{
	cS3DVector3 origin;
	cS3DVector3 direction;                           // +0x0c
	char pad_0x18[0x28 - 0x18];
	float distance;                                  // +0x28
};
struct cMeshHeader
{
	char pad_0x00[6];
	unsigned short triangleCount;                    // +0x06
};
struct cPrimitiveGroup                               // 0x0c bytes
{
	int field_0x00, field_0x04, field_0x08;
};
struct cPrimitiveList
{
	int field_0x00;
	std::vector<cPrimitiveGroup> groups;             // +0x04
};
struct cMesh
{
	cMeshHeader *header;
	int field_0x04;
	cPrimitiveList *primitives;                      // +0x08
};
// Walks over the triangles of one group of a mesh.
class cTriangleIterator                              // 0x2c bytes
{
public:
	cTriangleIterator();                             // 0x0080AE60
	~cTriangleIterator();                            // 0x0080AE70
	void Set(cMesh *mesh, unsigned int group);       // 0x0080B320
	bool GetNext(cS3DVector3 *triangle);             // 0x0080B3B0
private:
	int fields[11];
};
bool IntersectRayTriangle(const float *origin, const float *direction, const float *a, const float *b, const float *c, float *hit);   // 0x005D6FF0
float GetDistance(const float *a, const float *b);   // 0x005D7660

// Tests the ray against the triangles of a mesh, which are moved by the transform; true at the first one that is nearer.
#pragma code_seg(".text$007F91C0")
bool IntersectRayMesh(cPickRay *ray, cMesh *mesh, const cS3DTransform *transform)
{
	if (mesh->header && mesh->header->triangleCount > 0)
	{
		cTriangleIterator triangles;
		cS3DVector3 corners[3];
		cS3DVector3 moved[3];
		for (unsigned int group = 0; group < mesh->primitives->groups.size(); ++group)
		{
			triangles.Set(mesh, group);
			while (triangles.GetNext(corners))
			{
				int i;
				switch (transform->changeFlags)
				{
				case 0:
					for (i = 0; i < 3; ++i)
						moved[i] = corners[i];
					break;
				case 1:
					for (i = 0; i < 3; ++i)
						moved[i] = corners[i] + transform->position;
					break;
				case 2:
					for (i = 0; i < 3; ++i)
						moved[i] = corners[i] * transform->scale;
					break;
				case 4:
					for (i = 0; i < 3; ++i)
						moved[i] = transform->rotation * corners[i];
					break;
				case 5:
					for (i = 0; i < 3; ++i)
						moved[i] = transform->rotation * corners[i] + transform->position;
					break;
				case 3:
					for (i = 0; i < 3; ++i)
						moved[i] = corners[i] * transform->scale + transform->position;
					break;
				default:
					for (i = 0; i < 3; ++i)
						moved[i] = transform->rotation * corners[i] * transform->scale + transform->position;
					break;
				}
				float hit[3];
				if (IntersectRayTriangle(&ray->origin.x, &ray->direction.x, &moved[0].x, &moved[1].x, &moved[2].x, hit))
				{
					float distance = GetDistance(&ray->origin.x, hit);
					if (distance < ray->distance)
					{
						ray->distance = distance;
						return true;
					}
				}
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
