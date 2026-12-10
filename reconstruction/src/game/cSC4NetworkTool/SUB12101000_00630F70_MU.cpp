extern "C" double sqrt(double);
extern "C" double acos(double);
#pragma intrinsic(sqrt, acos)
extern const float DAT_00b0a18c_00630F70;
struct V3_00630F70 {
    float x, y, z;
    V3_00630F70() {}
    V3_00630F70(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_00630F70(const V3_00630F70& o) : x(o.x), y(o.y), z(o.z) {}
    V3_00630F70& operator=(const V3_00630F70& o) { x = o.x; y = o.y; z = o.z; return *this; }
#ifdef NRVO
    V3_00630F70 operator-(const V3_00630F70& o) const { V3_00630F70 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    V3_00630F70 operator*(float f) const { V3_00630F70 r; r.x = x * f; r.y = y * f; r.z = z * f; return r; }
#else
    V3_00630F70 operator-(const V3_00630F70& o) const { return V3_00630F70(x - o.x, y - o.y, z - o.z); }
    V3_00630F70 operator*(float f) const { return V3_00630F70(x * f, y * f, z * f); }
#endif
    V3_00630F70 operator+(const V3_00630F70& o) const { return V3_00630F70(x + o.x, y + o.y, z + o.z); }
    V3_00630F70& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
typedef V3_00630F70 G7V_00630F70;
extern const float DAT_00b0b55c_00630F70;
void G7Call_00630F70(int a, int b, int c, G7V_00630F70 *p, G7V_00630F70 *q, int d, int e);
#pragma code_seg(".text$00630F70")
void __cdecl G7Line_00630F70(int p1, int p2, int p3, G7V_00630F70 *a0, G7V_00630F70 *a1, G7V_00630F70 *b0, G7V_00630F70 *b1, int n, int p9, int p10)
{
    G7V_00630F70 d = *a1 - *a0;
    float inv = DAT_00b0b55c_00630F70 / (float)(n - 1);
    G7V_00630F70 s1 = d * inv;
    d = *b1 - *b0;
    d *= DAT_00b0b55c_00630F70 / (float)(n - 1);
    for (int i = 0; i < n; i++) {
        G7V_00630F70 pb = d * (float)i + *b0;
        G7V_00630F70 pa = s1 * (float)i + *a0;
        G7Call_00630F70(p1, p2, p3, &pa, &pb, p9, p10);
    }
}
#pragma code_seg()
// submitted: noratheexplora
