//@@block 00505A40
struct V3_505A40_00505A40 {
    float x, y, z;
    V3_505A40_00505A40() {}
    V3_505A40_00505A40(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_505A40_00505A40 &operator=(const V3_505A40_00505A40 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_505A40_00505A40 operator*(float s) const { return V3_505A40_00505A40(x * s, y * s, z * s); }
    V3_505A40_00505A40 &operator-=(const V3_505A40_00505A40 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
};
struct S_505A40_00505A40 {
    char pad[0x40];
    V3_505A40_00505A40 pos;
    char pad2[0x58 - 0x4c];
    V3_505A40_00505A40 dir;
    char pad3[0x7c - 0x64];
    float s;
    void F(V3_505A40_00505A40 &out);
};
#pragma code_seg(".text$00505A40")
void S_505A40_00505A40::F(V3_505A40_00505A40 &out)
{
    out = pos;
    out -= dir * s;

}
#pragma code_seg()



