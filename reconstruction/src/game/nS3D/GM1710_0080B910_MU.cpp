extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b0ec64_0080B910;
struct V3_80B910_0080B910 {
    float x, y, z;
    V3_80B910_0080B910() {}
    V3_80B910_0080B910(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_80B910_0080B910(const V3_80B910_0080B910& o) : x(o.x), y(o.y), z(o.z) {}
    V3_80B910_0080B910& operator=(const V3_80B910_0080B910& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_80B910_0080B910 operator*(float f) const { return V3_80B910_0080B910(x * f, y * f, z * f); }
    V3_80B910_0080B910 Cross(const V3_80B910_0080B910& o) const { return V3_80B910_0080B910(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct M_80B910_0080B910 {
    float m[3][3];
    void SetCol(int i, const V3_80B910_0080B910& v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
};
#pragma code_seg(".text$0080B910")
void __cdecl F0080B910_0080B910(const V3_80B910_0080B910* d, M_80B910_0080B910* o)
{
    o->SetCol(0, *d);
    V3_80B910_0080B910 n(-d->z, 0.0f, d->x);
    float len = n.Length();
    if (len > 0.0f)
    {
        V3_80B910_0080B910 u = n * (DAT_00b0ec64_0080B910 / len);
        o->SetCol(2, u);
        o->SetCol(1, u.Cross(*d));
    }
    else
    {
        o->SetCol(1, V3_80B910_0080B910(0.0f, 0.0f, 1.0f));
        o->SetCol(2, V3_80B910_0080B910(1.0f, 0.0f, 0.0f));
    }
}
#pragma code_seg()
