extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b0ec64_0080BAD0;
struct V3_80BAD0_0080BAD0 {
    float x, y, z;
    V3_80BAD0_0080BAD0() {}
    V3_80BAD0_0080BAD0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_80BAD0_0080BAD0(const V3_80BAD0_0080BAD0& o) : x(o.x), y(o.y), z(o.z) {}
    V3_80BAD0_0080BAD0& operator=(const V3_80BAD0_0080BAD0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_80BAD0_0080BAD0 operator*(float f) const { return V3_80BAD0_0080BAD0(x * f, y * f, z * f); }
    V3_80BAD0_0080BAD0 Cross(const V3_80BAD0_0080BAD0& o) const { return V3_80BAD0_0080BAD0(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct M_80BAD0_0080BAD0 {
    V3_80BAD0_0080BAD0 r[3];
};
#pragma code_seg(".text$0080BAD0")
void __cdecl F0080BAD0_0080BAD0(const V3_80BAD0_0080BAD0* d, M_80BAD0_0080BAD0* o)
{
    o->r[0] = *d;
    V3_80BAD0_0080BAD0 n(-d->z, 0.0f, d->x);
    float len = n.Length();
    if (len > 0.0f)
    {
        V3_80BAD0_0080BAD0 u = n * (DAT_00b0ec64_0080BAD0 / len);
        o->r[2] = u;
        o->r[1] = u.Cross(*d);
    }
    else
    {
        o->r[1] = V3_80BAD0_0080BAD0(0.0f, 0.0f, 1.0f);
        o->r[2] = V3_80BAD0_0080BAD0(1.0f, 0.0f, 0.0f);
    }
}
#pragma code_seg()
