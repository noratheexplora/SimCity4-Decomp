// cSC43DRender, vtable 00ABAB60 slot 63: finds where a view ray meets the terrain. When the ray itself hits nothing, the part of it
// above sea level is folded onto the four side planes of the city and every piece is tested.
// (Class name from the vtable tables; member, method and parameter names follow the use in this function.)
#include <vector>

extern const float DAT_00b0dc20;      // default fourth component of a vector

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
};
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float factor) { return cS3DVector3(a.x * factor, a.y * factor, a.z * factor); }
struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() {}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4(const cS3DVector3 &v, float aw = DAT_00b0dc20) : x(v.x), y(v.y), z(v.z), w(aw) {}
	cS3DVector4(const cS3DVector4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	cS3DVector4 &operator=(const cS3DVector3 &v) { x = v.x; y = v.y; z = v.z; w = DAT_00b0dc20; return *this; }
	cS3DVector4 &operator-=(const cS3DVector4 &o) { x -= o.x; y -= o.y; z -= o.z; w -= o.w; return *this; }
	cS3DVector4 operator+(const cS3DVector4 &o) const { return cS3DVector4(x + o.x, y + o.y, z + o.z, w + o.w); }
	cS3DVector4 operator-(const cS3DVector4 &o) const { return cS3DVector4(x - o.x, y - o.y, z - o.z, w - o.w); }
	cS3DVector4 operator*(float factor) const { return cS3DVector4(x * factor, y * factor, z * factor, w * factor); }
	float Dot(const cS3DVector4 &o) const { return x * o.x + y * o.y + z * o.z + w * o.w; }
	const cS3DVector3 &AsVector3() const { return *reinterpret_cast<const cS3DVector3 *>(this); }
};
struct cPlane
{
	float a, b, c, d;
	cS3DVector4 GetNormal() const { return cS3DVector4(a, b, c, 0.0f); }
	float Distance(const cS3DVector4 &p) const { return a * p.x + b * p.y + c * p.z + d * p.w; }
};

#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cTerrain
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual int GetCellCountX();                               // +0x1c
	virtual int GetCellCountZ();                               // +0x20
};
class cSC43DRender
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT(0xf0)
	virtual bool PickTerrain(const cS3DVector3 &origin, const cS3DVector3 &direction, cS3DVector3 &hit, bool extend, int options);   // +0xf4
	SLOT(0xf8)
	virtual bool PickTerrainAround(const cS3DVector3 &origin, const cS3DVector3 &direction, cS3DVector3 &hit, int options);         // +0xfc

	char pad_0x004[0x19c - 0x4];
	cTerrain *mTerrain;               // +0x19c
};

// Every use of origin and direction as a whole vector works on a copy of the parameter (the copies share one stack slot in the binary).
#pragma code_seg(".text$007C7E20")
bool cSC43DRender::PickTerrainAround(const cS3DVector3 &origin, const cS3DVector3 &direction, cS3DVector3 &hit, int options)
{
	if (!mTerrain)
		return false;
	if (PickTerrain(origin, direction, hit, false, options))
		return true;
	if (direction.y > -0.00001)
		return false;

	std::vector<cS3DVector4> points(2);
	// The listing shows the copies of origin and direction in the second line. The copy in the first line is inferred:
	// without it 33 rows differ.
	points[0] = cS3DVector3(origin);
	points[1] = cS3DVector3(origin) - cS3DVector3(direction) * (origin.y / direction.y);

	float width = mTerrain->GetCellCountX() * 16;
	float depth = mTerrain->GetCellCountZ() * 16;
	cPlane planes[4] =
	{
		{ 1.0f, 0.0f, 0.0f, -0.01f },
		{ 0.0f, 0.0f, 1.0f, -0.01f },
		{ -1.0f, 0.0f, 0.0f, width - 0.01f },
		{ 0.0f, 0.0f, -1.0f, depth - 0.01f }
	};
	for (int side = 0; side < 4; ++side)
	{
		const cPlane &plane = planes[side];
		cS3DVector4 normal = plane.GetNormal();
		for (unsigned int i = 0; i < points.size() - 1; ++i)
		{
			cS3DVector4 from = points[i];
			cS3DVector4 to = points[i + 1];
			float fromDistance = plane.Distance(from);
			float toDistance = plane.Distance(to);
			if (fromDistance < 0.0f)
			{
				points[i] = from - normal * (normal.Dot(from) + plane.d);
				if (toDistance > 0.0f)
				{
					float part = fromDistance / (fromDistance - toDistance);
					points.insert(points.begin() + (i + 1), from * (1.0f - part) + to * part);
					break;
				}
			}
			else if (toDistance < 0.0f)
			{
				float part = fromDistance / (fromDistance - toDistance);
				points.insert(points.begin() + (i + 1), from * (1.0f - part) + to * part);
				++i;
			}
		}
		if (plane.Distance(points.back()) < 0.0f)
			points.back() -= normal * (normal.Dot(points.back()) + plane.d);
	}

	bool found = false;
	unsigned int piece = 0;
	unsigned int count = points.size() - 2;
	for (; piece < count; ++piece)
	{
		cS3DVector4 way = points[piece + 1] - points[piece];
		if (PickTerrain(points[piece].AsVector3(), way.AsVector3(), hit, false, options))
		{
			cS3DVector3 start = points[piece].AsVector3();
			cS3DVector3 end = points[piece + 1].AsVector3();
			cS3DVector3 place = hit;
			if ((place - end).Dot(end - start) <= 0.0f)
			{
				found = true;
				break;
			}
		}
	}
	if (!found)
	{
		cS3DVector4 way = points[piece + 1] - points[piece];
		found = PickTerrain(points[piece].AsVector3(), way.AsVector3(), hit, true, options);
	}
	if (found)
	{
		// back from the folded ray to the ray itself, at the height of the hit
		float distance = (hit.y - origin.y) / direction.y;
		hit.x = direction.x * distance + origin.x;
		hit.z = direction.z * distance + origin.z;
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
