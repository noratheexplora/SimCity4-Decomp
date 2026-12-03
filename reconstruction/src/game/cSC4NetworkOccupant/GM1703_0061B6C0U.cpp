
struct V3_0061B6C0 {
    float x, y, z;
    V3_0061B6C0() {}
    V3_0061B6C0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_0061B6C0& operator=(const V3_0061B6C0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct W_0061B6C0_0061B6C0 {
    char pad[0x9c]; float f9c, fa0, fa4; char p1[0x10]; float fb8; char p2[0x14]; float fd0; char p3[0x14]; float fe8;
    void F(float* o, float px, float pz);
};
#pragma code_seg(".text$0061B6C0")
void W_0061B6C0_0061B6C0::F(float* o, float px, float pz)
{
    float h[4]; h[0] = fa0; h[1] = fb8; h[3] = fd0; h[2] = fe8;
    if (px - f9c < pz - fa4) *(V3_0061B6C0*)o = V3_0061B6C0(h[0] - h[2], 16.0f, h[0] - h[1]);
    else *(V3_0061B6C0*)o = V3_0061B6C0(h[1] - h[3], 16.0f, h[2] - h[3]);
}
#pragma code_seg()
