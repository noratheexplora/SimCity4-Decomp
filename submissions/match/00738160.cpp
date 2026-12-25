#include <vector>
// TODO(layout): overlay group (0x30 bytes) and overlay entry (0xb4 bytes)
struct cS3DVector4
{
    float x, y, z, w;
    cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix4
{
    cS3DVector4 rows[4];
    // v = (u scale, v scale, u scale of z, v offset); the stores are in the order of the binary
    void SetScaleAndOffset(const cS3DVector4 &v)
    {
        rows[0][1] = 0.0f; rows[0][0] = v.x; rows[0][2] = 0.0f; rows[0][3] = 0.0f;
        rows[1][0] = 0.0f; rows[1][1] = v.y; rows[1][2] = 0.0f; rows[1][3] = 0.0f;
        rows[2][1] = 0.0f; rows[2][0] = v.z; rows[2][2] = 1.0f; rows[2][3] = 0.0f;
        rows[3][1] = v.w; rows[3][0] = 0.0f; rows[3][2] = 0.0f; rows[3][3] = 1.0f;
    }
};
struct OverlayGroup73 { char pad_0x0[0x2c]; int overlayId; };
struct Overlay73
{
    int pad_0x0;
    unsigned flags;
    char pad_0x8[0x1c - 0x8];
    cS3DMatrix4 transform;
    char pad_0x5c[0xb4 - 0x5c];
};
struct OM73
{
    char pad_0x0[0x15];
    bool suspended;
    char pad_0x16[0x98 - 0x16];
    std::vector<Overlay73> overlays;
    char pad_0xa4[0xac - 0xa4];
    std::vector<OverlayGroup73> groups;
    void Refresh(int id);
    void SetHeightMapParams(int id, float scale, float offset);
};
#pragma code_seg(".text$00738160")
void OM73::SetHeightMapParams(int id, float scale, float offset)
{
    if (id == -1)
        return;
    if (id & 0x80000000)
        id = groups[id & 0x7fffffff].overlayId;
    float inv = 1.0f / scale;
    cS3DVector4 v(inv, -inv, inv, inv * offset + 1.0f);
    overlays[id].flags |= 0x20;
    overlays[id].transform.SetScaleAndOffset(v);
    if (!suspended)
        Refresh(id);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
