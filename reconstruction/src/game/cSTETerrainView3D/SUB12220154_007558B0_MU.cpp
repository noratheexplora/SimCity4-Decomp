struct Vec3_007558B0
{
    float x, y, z;
    Vec3_007558B0() {}
    Vec3_007558B0(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct TerrainVertex_007558B0
{
    float x, y, z;
    unsigned char r, g, b, a;
    float u, v;
};
class LightTransform_007558B0   // TODO(layout): the interface behind 0xb43ddc is not known
{
public:
    virtual void vfn_0x00_007558B0(); virtual void vfn_0x04_007558B0(); virtual void vfn_0x08_007558B0(); virtual void vfn_0x0c_007558B0();
    virtual void vfn_0x10_007558B0(); virtual void vfn_0x14_007558B0(); virtual void vfn_0x18_007558B0(); virtual void vfn_0x1c_007558B0();
    virtual void vfn_0x20_007558B0(); virtual void vfn_0x24_007558B0(); virtual void vfn_0x28_007558B0(); virtual void vfn_0x2c_007558B0();
    virtual void vfn_0x30_007558B0(); virtual void vfn_0x34_007558B0(); virtual void vfn_0x38_007558B0(); virtual void vfn_0x3c_007558B0();
    virtual void vfn_0x40_007558B0(); virtual void vfn_0x44_007558B0(); virtual void vfn_0x48_007558B0(); virtual void vfn_0x4c_007558B0();
    virtual void vfn_0x50_007558B0(); virtual void vfn_0x54_007558B0(); virtual void vfn_0x58_007558B0();
    virtual Vec3_007558B0 *Transform(Vec3_007558B0 *result, const Vec3_007558B0 *direction);   // +0x5c
};
extern LightTransform_007558B0 *DAT_00b43ddc_007558B0;
extern Vec3_007558B0 DAT_00b0d720_007558B0;                    // light direction
extern int DAT_00b4c74c_007558B0;                     // columns of the skirts 0 and 2
extern int DAT_00b4c750_007558B0;                     // columns of the skirts 1 and 3
extern TerrainVertex_007558B0 *DAT_00b4c760[4][3];    // skirt vertices, three rows for each side
#pragma code_seg(".text$007558B0")
void DoLighting_007558B0_007558B0()
{
    static Vec3_007558B0 sideNormal[4] = {
        Vec3_007558B0(0.0f, 0.0f, 1.0f),
        Vec3_007558B0(1.0f, 0.0f, 0.0f),
        Vec3_007558B0(0.0f, 0.0f, -1.0f),
        Vec3_007558B0(-1.0f, 0.0f, 0.0f)
    };
    LightTransform_007558B0 *transform = DAT_00b43ddc_007558B0;
    for (int side = 0; side < 4; side++)
    {
        Vec3_007558B0 result;
        const Vec3_007558B0 &normal = *transform->Transform(&result, &sideNormal[side]);
        float biased = DAT_00b0d720_007558B0.x * normal.x + (DAT_00b0d720_007558B0.z * normal.z + DAT_00b0d720_007558B0.y * normal.y) + 49152.0f;
        unsigned int bits = reinterpret_cast<unsigned int &>(biased) + 0xb8c00000;
        unsigned char luminance = (unsigned char)bits - (unsigned char)(bits >> 8);
        float low = luminance * 0.7f;
        if (low > 254.0f)
            low = 254.0f;
        float high = low + low;
        if (high > 254.0f)
            high = 254.0f;
        float slope = (high - low) * (1.0f / 70.0f);
        unsigned char highByte = (unsigned char)high;
        unsigned char lowByte = (unsigned char)low;
        int count = (side & 1) ? DAT_00b4c750_007558B0 : DAT_00b4c74c_007558B0;
        for (int i = 0; i < count; i++)
        {
            for (int row = 0; row < 3; row++)
            {
                unsigned char shade;
                if (DAT_00b4c760[side][row][i].y >= 70.0f)
                    shade = highByte;
                else
                    shade = (unsigned char)(slope * DAT_00b4c760[side][row][i].y + low);
                DAT_00b4c760[side][row][i].r = shade;
                DAT_00b4c760[side][row][i].g = shade;
                DAT_00b4c760[side][row][i].b = shade;
            }
            for (int row = 0; row < 2; row++)
            {
                DAT_00b4c760[side][row][count + i].r = DAT_00b4c760[side][row + 1][i].b;
                DAT_00b4c760[side][row][count + i].g = DAT_00b4c760[side][row][count + i].r;
                DAT_00b4c760[side][row][count + i].b = DAT_00b4c760[side][row][count + i].g;
            }
            DAT_00b4c760[side][2][count + i].r = lowByte;
            DAT_00b4c760[side][2][count + i].g = lowByte;
            DAT_00b4c760[side][2][count + i].b = lowByte;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
