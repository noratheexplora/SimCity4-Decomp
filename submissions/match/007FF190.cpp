struct cS3DVector3
{
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3
{
    cS3DVector3 rows[3];
    void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
        SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
        SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
    }
};
struct cS3DTransform
{
    unsigned char changeCount;
    unsigned char changeFlags;
    cS3DMatrix3 rotation;
    cS3DVector3 position;
    float scale;
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
        changeFlags = 0;
        changeCount++;
    }
};
struct cSC43DRender
{
    char pad_0x00[0x28];
    cS3DTransform modelTransform; // +0x28
    cS3DTransform viewTransform;  // +0x60
    unsigned int changeCount;     // +0x98
};
#pragma code_seg(".text$007FF190")
void __fastcall FUN_007ff190(cSC43DRender *render)
{
    if (render->modelTransform.changeFlags)
        render->modelTransform.SetIdentity();
    if (render->viewTransform.changeFlags)
        render->viewTransform.SetIdentity();
    render->changeCount = render->modelTransform.changeCount;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
