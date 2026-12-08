//@@block 00738A50
struct Mat {
    float m[16];
    __forceinline Mat(float g) {
        m[1] = g; m[4] = g; m[7] = g; m[10] = g; m[13] = g;
        m[0] = g; m[2] = g; m[3] = g; m[5] = g; m[6] = g; m[8] = g; m[9] = g; m[11] = g; m[12] = g; m[14] = g; m[15] = g;
    }
};
struct M16 { float m[16]; };
struct V4c { float x, y, z, w; V4c(); };
extern float g_b4b3c8;
struct Opt { char pad[0x13c]; char b13c; char p1[0x15c - 0x13d]; char b15c; char p2[0x17c - 0x15d]; char b17c; char p3[0x39c - 0x17d]; char b39c; };
struct OptH { char pad[0xc]; Opt* o; };
struct DC {
    char pad[0x30]; void* f30; char p1[4]; OptH* f38; char p2[0xbc - 0x3c]; int fbc;
    void ResetMV(); void GetMV(Mat* m); void ClearTexTransform(int); void SetDepthOffset(int);
};
struct VB { void Release(); };
VB* __cdecl GetVBExt(void* p);
struct UVec {
    unsigned* b; unsigned* e; unsigned* c;
    __forceinline UVec() { b = 0; e = 0; c = 0; }
    ~UVec();
    void clear();
    void push_back(const unsigned& v);
};
struct Item { int id; char rest[0xb0]; };
struct OM {
    char pad[0x15]; char b15; char p1[2]; int f18; char p2[4]; char b20; char p3[0x94 - 0x21];
    VB* f94; Item* ib; Item* ie;
    void Collect(UVec* v);
    void DrawDecals(Mat* m, DC* dc, UVec* v);
    void DrawShadows(Mat* m, DC* dc, UVec* v);
    void DrawShadowsRough(Mat* m, DC* dc, UVec* v);
    void Render(DC* dc);
};
#define A(i) m.m[i]
#define CP(i) *(int*)&m.m[i] = *(int*)&r.m[i];
#pragma code_seg(".text$00738A50")
void OM::Render(DC* dc) {
    if (b15 && dc->f38->o->b39c) return;
    Mat m(g_b4b3c8);
    dc->ResetMV();
    dc->GetMV(&m);
    float s0 = A(15) * A(10) - A(14) * A(11);
    float pa4 = A(14) * A(7);
    float p50 = A(15) * A(6);
    float s1 = pa4 - p50;
    float s2 = A(11) * A(6) - A(10) * A(7);
    float a0 = A(13) * s2 + A(9) * s1 + A(5) * s0;
    float a1 = -(A(12) * s2 + A(8) * s1 + A(4) * s0);
    float u0 = A(15) * A(9) - A(13) * A(11);
    float p68 = A(13) * A(7);
    float p90 = A(15) * A(5);
    float u1 = p68 - p90;
    float u2 = A(11) * A(5) - A(9) * A(7);
    float a2 = A(12) * u2 + A(8) * u1 + A(4) * u0;
    float v0 = A(14) * A(9) - A(13) * A(10);
    float pa0 = A(13) * A(6);
    float pa8 = A(14) * A(5);
    float v1 = pa0 - pa8;
    float v2 = A(10) * A(5) - A(9) * A(6);
    float a3 = -(A(12) * v2 + A(8) * v1 + A(4) * v0);
    float p0 = A(14) * A(3) - A(15) * A(2);
    float p98 = A(11) * A(2);
    float p7c = A(10) * A(3);
    float p1 = p98 - p7c;
    float b0 = A(13) * p1 + A(9) * p0 + A(1) * s0;
    float b1 = -(A(12) * p1 + A(8) * p0 + A(0) * s0);
    float q0 = A(13) * A(3) - A(15) * A(1);
    float p78 = A(11) * A(1);
    float p94 = A(9) * A(3);
    float q1 = p78 - p94;
    float b2 = A(12) * q1 + A(8) * q0 + A(0) * u0;
    float r0 = A(13) * A(2) - A(14) * A(1);
    float p64 = A(10) * A(1);
    float p9c = A(9) * A(2);
    float r1 = p64 - p9c;
    float b3 = -(A(12) * r1 + A(8) * r0 + A(0) * v0);
    float B0 = -b0, B1 = -b1, B2 = -b2, B3 = -b3;
    float ns1 = p50 - pa4;
    float e0 = A(7) * A(2) - A(6) * A(3);
    float c0 = ns1 * A(1) + A(13) * e0 + A(5) * p0;
    float c1 = -(ns1 * A(0) + A(12) * e0 + A(4) * p0);
    float nu1 = p90 - p68;
    float e1 = A(7) * A(1) - A(5) * A(3);
    float c2 = nu1 * A(0) + A(12) * e1 + A(4) * q0;
    float nv1 = pa8 - pa0;
    float e2 = A(6) * A(1) - A(5) * A(2);
    float c3 = -(A(12) * e2 + A(4) * r0 + A(0) * nv1);
    float np1 = p7c - p98;
    float d0 = A(9) * e0 + A(5) * np1 + A(1) * s2;
    float d1 = -(A(8) * e0 + A(4) * np1 + A(0) * s2);
    float nq1 = p94 - p78;
    float d2 = A(8) * e1 + A(4) * nq1 + A(0) * u2;
    float nr1 = p9c - p64;
    float d3 = -(A(8) * e2 + A(4) * nr1 + A(0) * v2);
    float D0 = -d0, D1 = -d1, D2 = -d2, D3 = -d3;
    float det = A(1) * a1 + A(2) * a2 + A(3) * a3 + a0 * A(0);
    float k = 1.0f / det;
    M16 r;
    r.m[0] = k * a0;
    V4c junk[4];
    r.m[1] = B0 * k; r.m[2] = c0 * k; r.m[3] = D0 * k;
    r.m[4] = a1 * k; r.m[5] = B1 * k; r.m[6] = c1 * k; r.m[7] = D1 * k;
    r.m[8] = a2 * k; r.m[9] = B2 * k; r.m[10] = c2 * k; r.m[11] = D2 * k;
    r.m[12] = a3 * k; r.m[13] = B3 * k; r.m[14] = c3 * k; r.m[15] = D3 * k;
    CP(0) CP(1) CP(2) CP(3) CP(4) CP(5) CP(6) CP(7)
    CP(8) CP(9) CP(10) CP(11) CP(12) CP(13) CP(14) CP(15)
    int depth = dc->fbc;
    static UVec s_vec;
    if (!b15 && b20) {
        Collect(&s_vec);
    } else {
        s_vec.clear();
        for (unsigned i = 0; i < (unsigned)(ie - ib); i++) {
            if (ib[i].id == -1) {
                unsigned t = i;
                s_vec.push_back(t);
            }
        }
    }
    f94 = GetVBExt(dc->f30);
    if (s_vec.b != s_vec.e) {
        if (dc->f38->o->b15c)
            DrawDecals(&m, dc, &s_vec);
        if (s_vec.b != s_vec.e) {
            Opt* o = dc->f38->o;
            if (o->b13c) {
                if (f18 > 2 && o->b17c)
                    DrawShadows(&m, dc, &s_vec);
                else
                    DrawShadowsRough(&m, dc, &s_vec);
            }
        }
    }
    dc->ClearTexTransform(0);
    dc->SetDepthOffset(depth);
    if (f94) {
        f94->Release();
        f94 = 0;
    }
}
#pragma code_seg()



