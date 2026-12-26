extern float DAT_00b23044;
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(DAT_00b23044), y(DAT_00b23044), z(DAT_00b23044) {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3 {
    cS3DVector3 rows[3];
    __forceinline cS3DMatrix3() {}
    void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
        SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
        SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
    }
    cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
};
struct cS3DTransform {
    unsigned char changeCount, changeFlags;
    cS3DMatrix3 rotation; cS3DVector3 position; float scale;
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
        changeFlags = 0;
        changeCount++;
    }
};
struct cIGZIStream
{
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0C();
    virtual void vfn_0x10();
    virtual void GetUint8(unsigned char *value);
    virtual void vfn_0x18();
    virtual void vfn_0x1C();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2C();
    virtual void GetFloat32(float *value);
};
void __cdecl FUN_005da650(cIGZIStream *stream, cS3DMatrix3 *matrix);
#pragma code_seg(".text$005DA710")
// Reads a transform: a byte of flags, then the rotation (4), position (1) and scale (2) it announces.
cIGZIStream *__cdecl FUN_005da710(cIGZIStream *stream, cS3DTransform *transform)
{
    unsigned char present;
    stream->GetUint8(&present);
    if (transform->changeFlags)
        transform->SetIdentity();
    if (present & 4)
    {
        cS3DMatrix3 rotation;
        FUN_005da650(stream, &rotation);
        transform->rotation = rotation;
        transform->changeFlags |= 4;
        transform->changeCount++;
    }
    if (present & 1)
    {
        cS3DVector3 position;
        stream->GetFloat32(&position.x);
        stream->GetFloat32(&position.y);
        stream->GetFloat32(&position.z);
        transform->position = position;
        transform->changeFlags |= 1;
        transform->changeCount++;
    }
    if (present & 2)
    {
        float scale;
        stream->GetFloat32(&scale);
        transform->scale = scale;
        if (scale == 1.0f)
            transform->changeFlags &= ~2;
        else
            transform->changeFlags |= 2;
        transform->changeCount++;
    }
    return stream;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
