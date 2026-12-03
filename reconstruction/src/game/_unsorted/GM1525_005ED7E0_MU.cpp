//@@block 005ED7E0
struct V3_5ED7E0_005ED7E0 {
    float x, y, z;
    V3_5ED7E0_005ED7E0() {}
    V3_5ED7E0_005ED7E0(float a, float b, float c) { x = a; y = b; z = c; }
    V3_5ED7E0_005ED7E0 &operator=(const V3_5ED7E0_005ED7E0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct C_5ED7E0_005ED7E0 {
    char pad[0x40];
    V3_5ED7E0_005ED7E0 mn, mx;
    char pad2[0x70 - 0x58];
    V3_5ED7E0_005ED7E0 c;
    float w;
    void Set(const V3_5ED7E0_005ED7E0 &p, float width);
};
#pragma code_seg(".text$005ED7E0")
void C_5ED7E0_005ED7E0::Set(const V3_5ED7E0_005ED7E0 &p, float width)
{
    w = width;
    c = p;
    float h = width * 0.5f;
    mn = V3_5ED7E0_005ED7E0(-h, -0.1f, -h);
    mx = V3_5ED7E0_005ED7E0(h, 0.1f, h);
}
#pragma code_seg()



