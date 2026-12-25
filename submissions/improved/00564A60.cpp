// 0x00564A60: the turn cursor (left, right, straight) for the end of a path. Class, member and parameter names are inferred.
#include <vector>
extern const float DAT_00a81054;                      // 0.0f

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3(const cS3DVector3& o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3& operator=(const cS3DVector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    cS3DVector3 operator-(const cS3DVector3& o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
};
typedef std::vector<cS3DVector3> cPathPoints;
extern cS3DVector3 sExitDirections[][4];
struct cPathCursor {
    char pad[0x2c]; int bm2c, bm30, bm34, bm38, bm3c, bm40;
    int GetPathBitmap(unsigned char a, unsigned char b, int c, cPathPoints *path, char alt);
};
#pragma code_seg(".text$00564A60")
int cPathCursor::GetPathBitmap(unsigned char a, unsigned char b, int c, cPathPoints *path, char alt)
{
    unsigned n = path->size();
    unsigned i;
    if (n > 3)
    {
        i = n - 3;
    }
    else
    {
        i = 0;
    }
    cS3DVector3 last = path->back();
    cS3DVector3 prev = (*path)[i];
    cS3DVector3 d(last.x - prev.x, DAT_00a81054, last.z - prev.z);
    if (d.Length() < 0.25f)
    {
        prev = (*path)[0];
        d = cS3DVector3(last.x - prev.x, DAT_00a81054, last.z - prev.z);
    }
    d.Normalize();
    const cS3DVector3& t = sExitDirections[a][b];
    float cr = d.x * t.z - d.z * t.x;
    if (cr < -0.25f)
    {
        return alt ? bm38 : bm34;
    }
    if (cr > 0.25f)
    {
        return alt ? bm30 : bm2c;
    }
    return alt ? bm40 : bm3c;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the y component comes from the float constant 0x00A81054 (fld); the draft declared it as int (fild)
// improves: 00564A60
