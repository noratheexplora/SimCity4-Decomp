//@@block 006197F0
class C619 {
public:
    char pad[0x9c];
    float x0, h0, z0;
    char pad2[0xb8 - 0xa8];
    float hb;
    char pad3[0xd0 - 0xbc];
    float hd;
    char pad4[0xe8 - 0xd4];
    float he;
    float GetHeight(float x, float z);
};
#pragma code_seg(".text$006197F0")
float C619::GetHeight(float x, float z)
{
    float dx = x - x0;
    float dz = z - z0;
    float a = h0;
    float d = hd;
    if (dx <= dz) {
        float b = hb;
        return a + ((d - b) * dx + (b - a) * dz) * 0.0625f;
    }
    float e = he;
    return a + ((d - e) * dz + (e - a) * dx) * 0.0625f;
}
#pragma code_seg()


