extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b0ec64_0080B910_0080B830;
struct V3_0080B830 {
    float x, y, z;
    V3_0080B830() {}
    V3_0080B830(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_0080B830(const V3_0080B830& o) : x(o.x), y(o.y), z(o.z) {}
    V3_0080B830& operator=(const V3_0080B830& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_0080B830 operator*(float f) const { return V3_0080B830(x * f, y * f, z * f); }
    V3_0080B830 Cross(const V3_0080B830& o) const { return V3_0080B830(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct M3_0080B830 {
    float m[3][3];
    void SetCol(int i, const V3_0080B830& v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
};
#pragma code_seg(".text$0080B830")
void __cdecl F0080B830_0080B830(const V3_0080B830* d, M3_0080B830* o)
{
    o->SetCol(2, *d);
    V3_0080B830 n(-d->z, 0.0f, d->x);
    float len = -n.Length();
    if (len < 0.0f)
    {
        V3_0080B830 u = n * (DAT_00b0ec64_0080B910_0080B830 / len);
        o->SetCol(0, u);
        o->SetCol(1, d->Cross(u));
    }
    else
    {
        o->SetCol(0, V3_0080B830(0.0f, 0.0f, 1.0f));
        o->SetCol(1, V3_0080B830(1.0f, 0.0f, 0.0f));
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
