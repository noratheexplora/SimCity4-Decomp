//@@block 00535BF0
// default fill value of an unset vector component
extern float DAT_00b22898;

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(DAT_00b22898), y(DAT_00b22898), z(DAT_00b22898) {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3 {
    cS3DVector3 rows[3];
    // codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
    __forceinline cS3DMatrix3() {}
    void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
        SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
        SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
    }
};
struct cS3DTransform {
    unsigned char changeCount;
    unsigned char changeFlags;
    cS3DMatrix3 rotation;    // +0x04
    cS3DVector3 position;    // +0x28
    float scale;             // +0x34
    // codegen-only: __forceinline because plain inline leaves a call; the original expands it here
    __forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
        changeFlags = 0;
        changeCount = 0;
    }
};
// one dynamic-object instance of a helicopter: its position and two transforms
struct DYOBJ_INST
{
	int field_0x00[6];
	cS3DVector3 position;          // +0x18
	cS3DTransform transform;       // +0x24
	cS3DTransform field_0x5c;      // +0x5c
	DYOBJ_INST();
};
#pragma code_seg(".text$00535BF0")
DYOBJ_INST::DYOBJ_INST()
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00535BF0
