// Finds the point half way along a path of points.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)
typedef unsigned int uint32_t;

extern float DAT_00b09fe8;   // 1.0f, numerator of the normalisation

class cS3DVector3
{
public:
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
	float Length() const { return (float)sqrt(z * z + y * y + x * x); }
	cS3DVector3 Normalized() const { return *this * (DAT_00b09fe8 / Length()); }
	float x, y, z;
};

class cSC4PathInfo
{
public:
	bool GetPathMidpoint(const std::vector<cS3DVector3> *points, cS3DVector3 *midpoint);
};
#pragma code_seg(".text$0053D890")
bool cSC4PathInfo::GetPathMidpoint(const std::vector<cS3DVector3> *points, cS3DVector3 *midpoint)
{
	bool found = false;
	if (points)
	{
		float total = 0.0f;
		uint32_t count = points->size();
		if (count != 0)
		{
			cS3DVector3 previous = (*points)[0];
			for (uint32_t i = 1; i < count; ++i)
			{
				total += ((*points)[i] - previous).Length();
				previous = (*points)[i];
			}
			float half = total * 0.5f;
			float travelled = 0.0f;
			previous = (*points)[0];
			for (uint32_t i = 1; i < count; ++i)
			{
				cS3DVector3 delta = (*points)[i] - previous;
				float length = delta.Length();
				if (length + travelled >= half)
				{
					found = true;
					cS3DVector3 direction = delta.Normalized();
					*midpoint = previous + direction * (half - travelled);
				}
				else
				{
					previous = (*points)[i];
					travelled = length + travelled;
				}
			}
		}
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0053D890
