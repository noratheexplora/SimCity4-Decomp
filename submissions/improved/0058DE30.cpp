struct cS3DVector2 { float x, y; };
struct cS3DVector3 { float x, y, z; cS3DVector3() {} cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {} };
class cISTETerrain
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual float GetAltitude(float x, float z); // +0x34, two floats (class tables)
};
extern cISTETerrain *DAT_00b43cf8;
class cSC4EffectsManager
{
public:
    cS3DVector3 SurfacePointTo3D(const cS3DVector2 &point);
};
#pragma code_seg(".text$0058DE30")
cS3DVector3 cSC4EffectsManager::SurfacePointTo3D(const cS3DVector2 &point)
{
    cS3DVector3 result;
    result.x = point.x;
    result.z = point.y;
    float x = point.x, z = point.y;
    result.y = DAT_00b43cf8->GetAltitude(x, z);
    return cS3DVector3(result.x, result.y, result.z);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0058DE30
