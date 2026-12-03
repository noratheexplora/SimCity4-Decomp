//@@block 00567AB0
struct V3_00567AB0_00567AB0 {
    float x, y, z;
    V3_00567AB0_00567AB0() {}
    V3_00567AB0_00567AB0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_00567AB0_00567AB0 operator*(float s) const { return V3_00567AB0_00567AB0(x * s, y * s, z * s); }
    V3_00567AB0_00567AB0 operator+(const V3_00567AB0_00567AB0 &o) const { return V3_00567AB0_00567AB0(x + o.x, y + o.y, z + o.z); }
};
struct S_00567AB0_00567AB0 {
    virtual void s0_00567AB0(); virtual void s1(); virtual void s2(); virtual void s3_00567AB0(); virtual void s4_00567AB0(); virtual void s5_00567AB0(); virtual void s6_00567AB0(); virtual void s7_00567AB0(); virtual void s8_00567AB0(); virtual void s9_00567AB0(); virtual void s10_00567AB0(); virtual void s11_00567AB0(); virtual void s12_00567AB0(); virtual void s13_00567AB0(); virtual void s14_00567AB0(); virtual void s15_00567AB0(); virtual void s16_00567AB0();
    virtual float GetT();
    char pad[0x2f4 - 4];
    V3_00567AB0_00567AB0 pos;
    char pad2[0x30c - 0x300];
    V3_00567AB0_00567AB0 dir;
    V3_00567AB0_00567AB0 F();
};
#pragma code_seg(".text$00567AB0")
V3_00567AB0_00567AB0 S_00567AB0_00567AB0::F()
{
    return pos + dir * GetT();
}
#pragma code_seg()



