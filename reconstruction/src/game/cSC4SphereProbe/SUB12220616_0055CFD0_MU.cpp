#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern float g_zero_b22978_0055CFD0;
extern const float g_one_b0a0e8_0055CFD0;
struct cS3DVector3_0055CFD0 {
    float x, y, z;
    cS3DVector3_0055CFD0() : x(g_zero_b22978_0055CFD0), y(g_zero_b22978_0055CFD0), z(g_zero_b22978_0055CFD0) {}
    cS3DVector3_0055CFD0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    cS3DVector3_0055CFD0(const cS3DVector3_0055CFD0 &o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3_0055CFD0 &operator=(const cS3DVector3_0055CFD0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline bool operator==(const cS3DVector3_0055CFD0 &o) const
    {
        return fabs(x - o.x) < 0.0001f && fabs(y - o.y) < 0.0001f && fabs(z - o.z) < 0.0001f;
    }
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    __forceinline void Scale(const float &s) { x *= s; y *= s; z *= s; }
    __forceinline float Dot(float o_x, float o_y, float o_z) const { return x * o_x + y * o_y + z * o_z; }
};
__forceinline cS3DVector3_0055CFD0 operator-(const cS3DVector3_0055CFD0 &a, const cS3DVector3_0055CFD0 &b) { return cS3DVector3_0055CFD0(a.x - b.x, a.y - b.y, a.z - b.z); }
class cSC4SphereProbe_0055CFD0 { // owner class unknown: ecx (this) is passed through to 0055BB10 unchanged
public:
    unsigned char IntersectSegmentSphere_0055CFD0(const cS3DVector3_0055CFD0 &start, const cS3DVector3_0055CFD0 &end, const cS3DVector3_0055CFD0 &center, // 0055BB10
        float radius, cS3DVector3_0055CFD0 &firstHit, cS3DVector3_0055CFD0 &secondHit);
    bool FindHitFacingCenter(const cS3DVector3_0055CFD0 &start, const cS3DVector3_0055CFD0 &end, const cS3DVector3_0055CFD0 &center,
        float radius, cS3DVector3_0055CFD0 &hit, float minCosine);
};
#pragma code_seg(".text$0055CFD0")
bool cSC4SphereProbe_0055CFD0::FindHitFacingCenter(const cS3DVector3_0055CFD0 &start, const cS3DVector3_0055CFD0 &end, const cS3DVector3_0055CFD0 &center, float radius, cS3DVector3_0055CFD0 &hit, float minCosine)
{
    bool found = false;
    if (!(start == end))
    {
        cS3DVector3_0055CFD0 secondHit;
        cS3DVector3_0055CFD0 direction = end - start;
        direction.Scale(g_one_b0a0e8_0055CFD0 / direction.Length());
        unsigned char hits = IntersectSegmentSphere_0055CFD0(start, end, center, radius, hit, secondHit);
        if (hits == 2)
        {
            cS3DVector3_0055CFD0 toCenter;
            toCenter = center - secondHit;
            float distance = toCenter.Length();
            if (distance > 1e-5f)
            {
                toCenter.Scale(g_one_b0a0e8_0055CFD0 / distance);
                if (direction.Dot(toCenter.x, toCenter.y, toCenter.z) >= minCosine)
                {
                    hit = secondHit;
                    found = true;
                }
            }
        }
        if (!found && hits >= 1)
        {
            cS3DVector3_0055CFD0 toCenter;
            toCenter = center - hit;
            float distance = toCenter.Length();
            if (distance > 1e-5f)
            {
                cS3DVector3_0055CFD0 c_175 = toCenter;
                toCenter.Scale(g_one_b0a0e8_0055CFD0 / distance);
                if (direction.Dot(toCenter.x, toCenter.y, toCenter.z) >= minCosine)
                {
                    found = true;
                }
            }
        }
    }
    return found;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
