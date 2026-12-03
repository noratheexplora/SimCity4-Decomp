// 00649BA0: out[i] = corner copy; out[i] += GetPos_00649BA0() (by-value accessor = FP1 temp per +=); named index base b = k*4.
struct V3_649_00649BA0 {
    float x, y, z;
    V3_649_00649BA0() {}
    V3_649_00649BA0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_649_00649BA0(const V3_649_00649BA0& o) : x(o.x), y(o.y), z(o.z) {}
    V3_649_00649BA0& operator=(const V3_649_00649BA0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_649_00649BA0& operator+=(const V3_649_00649BA0& o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct Quad_649_00649BA0 { V3_649_00649BA0 v[4]; };
struct Obj_649_00649BA0 {
    char pad[0xa0]; V3_649_00649BA0 pos; char pad2[0xe4 - 0xac]; V3_649_00649BA0 *quads;
    V3_649_00649BA0 GetPos_00649BA0() const { return pos; }
    bool GetCorners(unsigned char idx, V3_649_00649BA0 *out);
};
#pragma code_seg(".text$00649BA0")
bool Obj_649_00649BA0::GetCorners(unsigned char idx, V3_649_00649BA0 *out)
{
    unsigned char k = idx % 4; int b = k * 4;
    out[0] = quads[b + 0];
    out[0] += GetPos_00649BA0();
    out[1] = quads[b + 1];
    out[1] += GetPos_00649BA0();
    out[2] = quads[b + 2];
    out[2] += GetPos_00649BA0();
    out[3] = quads[b + 3];
    out[3] += GetPos_00649BA0();
    return true;
}
#pragma code_seg()
