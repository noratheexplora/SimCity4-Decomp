//@@block 0082F5D0
struct FVec_0082F5D0 {
    float *s, *e, *c;
    void Resize(unsigned n, const float &v);
    float* begin() { return s; }
    float& operator[](unsigned i) { return s[i]; }
    float* end() { return e; }
    unsigned size() const { return e - s; }
};
struct V2_0082F5D0 { float x, y; };
struct Mesh82F_0082F5D0 {
    virtual void v00_0082F5D0(); virtual void v01_0082F5D0(); virtual void v02_0082F5D0(); virtual void v03_0082F5D0(); virtual void v04_0082F5D0(); virtual void v05_0082F5D0(); virtual void v06_0082F5D0(); virtual void v07_0082F5D0();
    virtual void v08_0082F5D0(); virtual void v09_0082F5D0(); virtual void v0a_0082F5D0(); virtual void v0b_0082F5D0(); virtual void v0c_0082F5D0(); virtual void v0d_0082F5D0(); virtual void v0e_0082F5D0(); virtual void v0f_0082F5D0();
    virtual void v10_0082F5D0(); virtual void v11_0082F5D0(); virtual void v12_0082F5D0(); virtual void v13_0082F5D0(); virtual void v14_0082F5D0(); virtual void v15_0082F5D0(); virtual void v16_0082F5D0(); virtual void v17_0082F5D0();
    virtual void v18_0082F5D0(); virtual void v19_0082F5D0(); virtual void v1a_0082F5D0(); virtual void v1b_0082F5D0(); virtual void v1c_0082F5D0(); virtual void v1d_0082F5D0(); virtual void v1e_0082F5D0(); virtual void v1f_0082F5D0();
    virtual void v20_0082F5D0(); virtual void v21_0082F5D0(); virtual void v22_0082F5D0(); virtual void v23_0082F5D0(); virtual void v24_0082F5D0(); virtual void v25_0082F5D0(); virtual void v26_0082F5D0(); virtual void v27_0082F5D0();
    virtual void v28_0082F5D0(); virtual void v29_0082F5D0(); virtual void v2a_0082F5D0(); virtual void v2b_0082F5D0(); virtual void v2c_0082F5D0(); virtual void Draw_0082F5D0(int, float*, unsigned);
    char pad[0x9c];
    FVec_0082F5D0 tris;
    void SetQuads(const float* src, int n);
};
#pragma code_seg(".text$0082F5D0")
void Mesh82F_0082F5D0::SetQuads(const float* src, int n)
{
    int quads = n >> 2;
    FVec_0082F5D0& t = tris;
    t.Resize(quads * 12, 0.0f);
    float* d = t.s;
    for (int i = 0; i < quads; ++i) {
        d[0] = src[0]; d[1] = src[1]; d[2] = src[2]; d[3] = src[3]; d[4] = src[4]; d[5] = src[5];
        d[6] = src[0]; d[7] = src[1]; d[8] = src[4]; d[9] = src[5]; d[10] = src[6]; d[11] = src[7];
        src += 8;
        d += 12;
    }
    Draw_0082F5D0(6, &tris[0], tris.size() / 2);
}
// submitted: wave18-a; model claude-opus-5-5
