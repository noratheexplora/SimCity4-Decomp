// Eye ray through a screen point: origin and unit direction (names inferred).
#include <math.h>
#pragma intrinsic(sqrt)
extern float DAT_00b4e658;
extern const float DAT_00b0e31c;   // 1.0f
struct cVector3 {
    float x, y, z;
    cVector3() { x = DAT_00b4e658; y = DAT_00b4e658; z = DAT_00b4e658; }
    cVector3(float a, float b, float c) { x = a; y = b; z = c; }
    cVector3 &operator=(const cVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    float Length() const { return (float)sqrt(z * z + y * y + x * x); }
    cVector3 operator/(float divisor) const { float inverse = DAT_00b0e31c / divisor; return cVector3(x * inverse, y * inverse, z * inverse); }
};
struct cVector2 { float x, y; };
struct cCamera { bool GetEyeRay_00800340(cVector2 *point, cVector3 *origin, cVector3 *direction); };
struct cCameraOwner {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual cCamera *GetCamera();    // +0x38
};
struct cRayUtil {
    int unknown_0x0; cCameraOwner *cameraOwner;
    bool GetRay(int screenX, int screenY, cVector3 *origin, cVector3 *direction);
};
#pragma code_seg(".text$007F9080")
bool cRayUtil::GetRay(int screenX, int screenY, cVector3 *origin, cVector3 *direction)
{
    if (cameraOwner) {
        cCamera *camera = cameraOwner->GetCamera();
        if (camera) {
            cVector3 rayOrigin, rayDirection;
            cVector2 point;
            point.x = (float)screenX; point.y = (float)screenY;
            if (camera->GetEyeRay_00800340(&point, &rayOrigin, &rayDirection)) {
                rayDirection = rayDirection / rayDirection.Length();
                *origin = rayOrigin;
                *direction = rayDirection;
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
