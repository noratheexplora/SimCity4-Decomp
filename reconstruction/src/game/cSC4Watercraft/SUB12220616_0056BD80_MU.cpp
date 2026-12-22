// cSC4Watercraft_0056BD80: move a docked craft away from its dock (class shape inferred; offsets from the asm).
#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float g_zero_b22a80_0056BD80;          // 0x00B22A80
extern const float g_one_b0a18c_0056BD80;     // 0x00B0A18C (1.0f)
struct cS3DVector3_0056BD80
{
	float x, y, z;
	cS3DVector3_0056BD80() : x(g_zero_b22a80_0056BD80), y(g_zero_b22a80_0056BD80), z(g_zero_b22a80_0056BD80) {}
	cS3DVector3_0056BD80(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_0056BD80(const cS3DVector3_0056BD80 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_0056BD80 &operator=(const cS3DVector3_0056BD80 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// codegen-only: __forceinline (here and on Clamp_0056BD80), because with plain inline cl leaves calls that the original does not have
	__forceinline cS3DVector3_0056BD80 Normalized() const { float inv = g_one_b0a18c_0056BD80 / Length(); return cS3DVector3_0056BD80(x * inv, y * inv, z * inv); }
	__forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	__forceinline void Normalize() { *this *= g_one_b0a18c_0056BD80 / Length(); }
	__forceinline cS3DVector3_0056BD80 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	__forceinline cS3DVector3_0056BD80 &operator+=(const cS3DVector3_0056BD80 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	__forceinline cS3DVector3_0056BD80 operator-(const cS3DVector3_0056BD80 &o) const { return cS3DVector3_0056BD80(x - o.x, y - o.y, z - o.z); }
	__forceinline cS3DVector3_0056BD80 operator+(const cS3DVector3_0056BD80 &o) const { return cS3DVector3_0056BD80(x + o.x, y + o.y, z + o.z); }
	__forceinline cS3DVector3_0056BD80 operator*(float s) const { return cS3DVector3_0056BD80(x * s, y * s, z * s); }
};
template <class T> __forceinline T Clamp_0056BD80(T value, T low, T high) { return value < low ? low : (value > high ? high : value); }
struct cDockOccupant_0056BD80 { V4 V4 virtual void GetPosition(cS3DVector3_0056BD80 *position); };              // +0x20
struct cWaterRouter_0056BD80 { V4 V1 virtual int GetRegion(cS3DVector3_0056BD80 *position); };                  // +0x14
struct cCityServices_0056BD80 { V16 V16 V1 virtual cWaterRouter_0056BD80 *GetWaterRouter(); };                  // +0x84
struct cISC4WaterMap_0056BD80 { V4 V1 V1 V1 virtual bool CanMoveTo(cS3DVector3_0056BD80 position, int mode, int region); };   // +0x1c
struct cISTETerrain_0056BD80 { V16 V4 V4 V4 V1 virtual float GetSeaLevel(); };                         // +0x74
extern cCityServices_0056BD80 *g_b43cec_0056BD80;
extern cISC4WaterMap_0056BD80 *g_b43cf0_0056BD80;
extern cISTETerrain_0056BD80 *g_b43cf4_0056BD80;
inline cISC4WaterMap_0056BD80 *WaterMap_0056BD80() { return g_b43cf0_0056BD80; }
struct cSC4Watercraft_0056BD80
{
	V16
	virtual void SetPosition_0056BD80(const cS3DVector3_0056BD80 *position, void *orientation);                 // +0x40
	virtual float GetRadius_0056BD80();                                                               // +0x44
	V16 V16 V1 V1
	virtual void PlayAnim_0056BD80(int anim, int arg1, float duration, int loops, int arg4, int arg5, int arg6);  // +0xd0
	char pad_0x4[0x3c];
	cS3DVector3_0056BD80 position;            // +0x40
	char pad_0x4c[0xc];
	char orientation[0x2e8 - 0x58];  // +0x58
	cS3DVector3_0056BD80 renderPosition;      // +0x2e8
	cS3DVector3_0056BD80 targetPosition;      // +0x2f4
	cS3DVector3_0056BD80 renderHeading;       // +0x300
	cS3DVector3_0056BD80 targetHeading;       // +0x30c
	cDockOccupant_0056BD80 *dock;             // +0x318
	char pad_0x31c[0x340 - 0x31c];
	bool atDock;                     // +0x340
	char pad_0x341[0x3e0 - 0x341];
	float speed;                     // +0x3e0
	bool Engine_MovementPossible_0056BD80();  // 0x005698E0
	bool OnLand_0056BD80();                   // 0x00567DF0
	bool Undock(float dt);
};
#pragma code_seg(".text$0056BD80")
bool cSC4Watercraft_0056BD80::Undock(float dt)
{
    if (!Engine_MovementPossible_0056BD80())
    {
        return false;
    }
    int region;
    if (atDock && dock)
    {
        cS3DVector3_0056BD80 dockPosition;
        dock->GetPosition(&dockPosition);
        region = g_b43cec_0056BD80->GetWaterRouter()->GetRegion(&dockPosition);
    }
    if (!(WaterMap_0056BD80()->CanMoveTo(position, 2, region)) || !dock)
    {
        return false;
    }
    cS3DVector3_0056BD80 origin;
    dock->GetPosition(&origin);
    origin.y = g_b43cf4_0056BD80->GetSeaLevel();
    cS3DVector3_0056BD80 offset = position - origin;
    offset.y = 0;
    cS3DVector3_0056BD80 away = offset.Normalized();
    float distance = (position - origin).Length();
    float clearance = GetRadius_0056BD80() * 2.0f;
    cS3DVector3_0056BD80 target = away * clearance + origin;
    target.y = g_b43cf4_0056BD80->GetSeaLevel();
    if (OnLand_0056BD80())
    {
        PlayAnim_0056BD80(0x48, 0, -1.0f, 0, 0, 0, 0);
    }
    if (distance < clearance)
    {
        float maxStep = dt * speed;
        cS3DVector3_0056BD80 delta = target - position;
        delta.y = 0;
        float remaining = delta.Length();
        if (!(remaining < 1.0f))
        {
            float step = Clamp_0056BD80(remaining, 0.0f, maxStep);
            if (remaining != 0.0f)
            {
                delta.Normalize();
                delta *= step;
                position += delta;
                position.y = g_b43cf4_0056BD80->GetSeaLevel();
            }
            renderPosition = targetPosition;
            renderHeading = targetHeading;
            SetPosition_0056BD80(&position, orientation);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
