// Fake perspective: scales and shifts an object by its depth, and lets it bounce off the camera (class and field names are inferred from use).
#include "cRZAutoRefCount.h"
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
// codegen-only: the __forceinline marks here; with plain inline each of these stays a call in this function (tested)
struct cS3DVector3
{
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3& operator=(const cS3DVector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline cS3DVector3& operator+=(const cS3DVector3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    __forceinline cS3DVector3& operator-=(const cS3DVector3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
};
__forceinline cS3DVector3 operator*(float s, const cS3DVector3& v) { return cS3DVector3(s * v.x, s * v.y, s * v.z); }
__forceinline cS3DVector3 operator*(const cS3DVector3& v, float s) { return cS3DVector3(v.x * s, v.y * s, v.z * s); }
inline cS3DVector3 operator+(const cS3DVector3& a, const cS3DVector3& b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3& a, const cS3DVector3& b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float Dot(const cS3DVector3& a, const cS3DVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct cCameraView { char p0[0x3c]; cS3DVector3 eye; char p48[0x54 - 0x48]; cS3DVector3 fwd; cS3DVector3 right; cS3DVector3 up; };
struct cPerspectiveSettings { char p0[0x20]; float minScale, scaleRange, nearDistance, bounceFactor, focalLength; };
struct cS3DTransform { unsigned char a, b; short pad; float m[9]; cS3DVector3 t; float s;
    __forceinline cS3DTransform() { a = 0; b = 0; m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f; m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f; m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f; s = 1.0f; } };
struct cISC4VisualEffect
{
	virtual bool QueryInterface(unsigned iid, void **object);
	virtual void AddRef();
	virtual void Release();
	virtual void Start(int mode);
	virtual void Stop(int mode);
	virtual bool IsActive();
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetTransform(cS3DTransform *transform);   // +0x20
};
struct cISC4VisualEffectsManager { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual bool CreateVisualEffect(const char *name, void **effect); };
struct cFollowedObject { char p0[0x1c]; cS3DVector3 vel; char p28[0x44 - 0x28]; cISC4VisualEffect* effect; };
extern cISC4VisualEffectsManager* DAT_00b43d1c;
struct cSC4FakePerspective { char p0[0x188]; int startMode; int stopMode; char p190[0x1e8 - 0x190]; cPerspectiveSettings* settings;
    bool ApplyFakePerspective(float bias, cCameraView* cam, cFollowedObject* object, cS3DVector3* pos, float* scale); };
#pragma code_seg(".text$005AD890")
bool cSC4FakePerspective::ApplyFakePerspective(float bias, cCameraView* cam, cFollowedObject* object, cS3DVector3* pos, float* scale)
{
    float depth = Dot(*pos, cam->fwd) + bias;
    float s = settings->focalLength / depth * *scale;
    *scale = s;
    cS3DVector3 d = *pos - cam->eye;
    float rx = Dot(d, cam->right);
    cS3DVector3 d2 = *pos - cam->eye;
    float ry = Dot(d2, cam->up);
    float t = (s - settings->minScale) / settings->scaleRange;
    if (t > 0.0f)
    {
        if (t > 1.0f)
        {
            t = 1.0f;
        }
        *pos += (s - 1.0f) * cam->right * t * rx;
        *pos += (*scale - 1.0f) * cam->up * t * ry;
    }
    if (depth < (float)fabs(*scale))
    {
        float v = Dot(cam->fwd, object->vel);
        if (depth > 0.0f && v < 0.0f && (float)fabs(rx) < settings->nearDistance && (float)fabs(ry) < settings->nearDistance)
        {
            object->vel -= 2.0f * v * cam->fwd;
            object->vel += settings->bounceFactor * cam->right * rx;
            object->vel += settings->bounceFactor * cam->up * ry;
            cRZAutoRefCount<cISC4VisualEffect> effect;
            cISC4VisualEffectsManager *effects = DAT_00b43d1c;
            if (effects->CreateVisualEffect("camera_collision", effect.AsPPVoid()))
            {
                cS3DTransform transform;
                transform.t = *pos;
                transform.b = 1;
                transform.a = 1;
                effect->SetTransform(&transform);
                effect->Start(startMode);
            }
        }
        else
        {
            if (object->effect && object->effect->IsActive())
            {
                object->effect->Stop(stopMode);
                cISC4VisualEffect* e = object->effect;
                if (e)
                {
                    object->effect = 0;
                    e->Release();
                }
            }
            return false;
        }
    }
    return true;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
