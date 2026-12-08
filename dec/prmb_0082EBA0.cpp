//@@block 0082EBA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1  V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V2_82EBA0 { float x, y; };
struct FVec_82EBA0 {
    float* b; float* e; float* c;
    void resize(unsigned int n, const float& x);
};
struct TS_0082EBA0 {
    V16 V16 V4 V4 V4 V1 V1 virtual void DrawPrims(char prim, float* p, unsigned int n);
    char pad4[0xa0 - 4];
    FVec_82EBA0 verts;
    void FUN_0082eba0(V2_82EBA0* pts, int n);
};
#pragma code_seg(".text$0082EBA0")
void TS_0082EBA0::FUN_0082eba0(V2_82EBA0* pts, int n)
{
    float zero = 0.0;
    verts.resize(n * 8, zero);
    float* c_1 = verts.b;
    float* c_218 = *(float* volatile*)&verts.e;
    float* o = c_1;
    for (int i = 0; i < n; i++)
    {
        V2_82EBA0 p = *++pts;
        float l = p.x - 0.5f;
        float t = p.y - 0.5f;
        float r = p.x + 0.5f;
        float b = p.y + 0.5f;
        float* c_156 = o;
        c_156[0] = l;
        o[1] = t;
        float* c_197 = o;
        c_197[2] = r;
        o[3] = t;
        o[4] = r;
        o[7] = b;
        o[5] = b;
        o[6] = l;
        o += 12;
    }
    float* c_217 = c_218;
    float* c_5729 = c_1;
    float* c_5728 = *(float* volatile*)&c_1;
    DrawPrims(7, c_5728, (unsigned int)(c_217 - c_5728) >> 1);
}
#pragma code_seg()
