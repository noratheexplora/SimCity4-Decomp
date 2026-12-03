// 00534C90: drag/acceleration step on a body velocity. Recipe FP1 (by-value V3 operators).
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct V3_534C90_00534C90 {
    float x, y, z;
    V3_534C90_00534C90() {}
    V3_534C90_00534C90(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_534C90_00534C90(const V3_534C90_00534C90& o) : x(o.x), y(o.y), z(o.z) {}
    V3_534C90_00534C90& operator=(const V3_534C90_00534C90& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_534C90_00534C90 operator-(const V3_534C90_00534C90& o) const { return V3_534C90_00534C90(x - o.x, y - o.y, z - o.z); }
    V3_534C90_00534C90 operator*(float f) const { return V3_534C90_00534C90(x * f, y * f, z * f); }
    V3_534C90_00534C90 operator*(const V3_534C90_00534C90& o) const { return V3_534C90_00534C90(x * o.x, y * o.y, z * o.z); }
    V3_534C90_00534C90& operator+=(const V3_534C90_00534C90& o) { x += o.x; y += o.y; z += o.z; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct Body_534C90_00534C90 { float mass; float pad; V3_534C90_00534C90 vel; };
#pragma code_seg(".text$00534C90")
void __stdcall FUN_00534c90_00534C90(float *p1, float *p2, float sc, float *p4, float *p5)
{
    float len = ((Body_534C90_00534C90*)p2)->vel.Length();
    V3_534C90_00534C90 drag = ((Body_534C90_00534C90*)p2)->vel * *(V3_534C90_00534C90*)p4 * (len * 0.2f);
    V3_534C90_00534C90 f = *(V3_534C90_00534C90*)p1 - drag;
    V3_534C90_00534C90 a = f * (1.0f / ((Body_534C90_00534C90*)p2)->mass);
    ((Body_534C90_00534C90*)p2)->vel += a * sc;
    *p5 = len;
}
#pragma code_seg()
