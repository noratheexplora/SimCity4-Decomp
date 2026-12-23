// SC4ViewUtilities::IsBoundingBoxInViewFrustum: tests the box corners nearest to and farthest from the
// planes of the view volume (left and right as lines in the ground plane, near and far as planes).
struct cS3DVector3
{
	float x, y, z;
	// (summed step by step: the original multiplies y first, then z, then x)
	float Dot(const cS3DVector3 &other) const
	{
		float sum = y * other.y;
		sum += z * other.z;
		sum += x * other.x;
		return sum;
	}
};
struct cS3DVector2
{
	float x, z;
	cS3DVector2() {}
	cS3DVector2(float x_, float z_) : x(x_), z(z_) {}
};
struct sPlane
{
	cS3DVector3 normal;
	float distance;
	float Distance(const cS3DVector3 &point) const { return normal.Dot(point) + distance; }
};
struct sGroundLine
{
	cS3DVector2 origin;
	cS3DVector2 direction;
	float Side(const cS3DVector2 &point) const
	{
		return (point.x - origin.x) * direction.z - (point.z - origin.z) * direction.x;
	}
};
class SC4ViewUtilities
{
public:
	bool IsBoundingBoxInViewFrustum(const cS3DVector3 &boxMin, const cS3DVector3 &boxMax) const;

private:
	char pad_0x000[0x180];
	sPlane farPlane;          // +0x180
	sPlane nearPlane;         // +0x190
	char pad_0x1a0[0x208 - 0x1a0];
	sGroundLine leftEdge;     // +0x208
	sGroundLine rightEdge;    // +0x218
};
#pragma code_seg(".text$007F6770")
bool SC4ViewUtilities::IsBoundingBoxInViewFrustum(const cS3DVector3 &boxMin, const cS3DVector3 &boxMax) const
{
	cS3DVector2 normal(-leftEdge.direction.z, leftEdge.direction.x);
	cS3DVector2 outer, inner;
	if (normal.x > 0.0f) { inner.x = boxMin.x; outer.x = boxMax.x; } else { inner.x = boxMax.x; outer.x = boxMin.x; }
	if (normal.z > 0.0f) { inner.z = boxMin.z; outer.z = boxMax.z; } else { inner.z = boxMax.z; outer.z = boxMin.z; }
	if (leftEdge.Side(outer) < 0.0f && rightEdge.Side(inner) > 0.0f)
	{
		cS3DVector3 high, low;
		if (farPlane.normal.x > 0.0f) { high.x = boxMin.x; low.x = boxMax.x; } else { high.x = boxMax.x; low.x = boxMin.x; }
		if (farPlane.normal.y > 0.0f) { high.y = boxMin.y; low.y = boxMax.y; } else { high.y = boxMax.y; low.y = boxMin.y; }
		if (farPlane.normal.z > 0.0f) { high.z = boxMin.z; low.z = boxMax.z; } else { high.z = boxMax.z; low.z = boxMin.z; }
		if (nearPlane.Distance(high) > 0.0f && farPlane.Distance(low) > 0.0f)
			return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
