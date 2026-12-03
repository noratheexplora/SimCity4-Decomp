//@@block 005EDC60
struct V5EDC_005EDC60 { float x, y, z; V5EDC_005EDC60& operator=(const V5EDC_005EDC60& o) { x = o.x; y = o.y; z = o.z; return *this; } void operator*=(float f) { x *= f; y *= f; z *= f; } };
struct Pt5EDC_005EDC60 { float x, y, z, a, b; };
extern "C" void* FUN_005e55e0_005EDC60(unsigned);
extern float DAT_00b0a8d8_005EDC60;
struct Burnt5EDC_005EDC60 {
    char pad0[0x3c];
    V5EDC_005EDC60 p;
    float x2;
    float pad4c;
    float z2;
    char pad54[0xb8 - 0x54];
    Pt5EDC_005EDC60* quad;
    char padbc[0xc4 - 0xbc];
    V5EDC_005EDC60 s;
    void Rebuild();
};
#pragma code_seg(".text$005EDC60")
void Burnt5EDC_005EDC60::Rebuild()
{
    if (!quad)
        quad = (Pt5EDC_005EDC60*)FUN_005e55e0_005EDC60(0x50);
    if (quad)
    {
        quad[0].y = p.y + 0.1f;
        quad[1].y = p.y + 0.1f;
        quad[2].y = p.y + 0.1f;
        quad[3].y = p.y + 0.1f;
        quad[0].x = p.x;
        quad[0].z = p.z;
        quad[1].x = x2;
        quad[1].z = p.z;
        quad[2].x = x2;
        quad[2].z = z2;
        quad[3].x = p.x;
        quad[3].z = z2;
    }
    s = p;
    float f = DAT_00b0a8d8_005EDC60 * 0.0625f;
    s *= f;
}
#pragma code_seg()

