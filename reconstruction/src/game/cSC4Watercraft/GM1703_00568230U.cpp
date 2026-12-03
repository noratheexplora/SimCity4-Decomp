
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b0a18c_00568230;
struct V3_00568230 {
    float x, y, z;
    V3_00568230() {}
    V3_00568230(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_00568230(const V3_00568230& o) : x(o.x), y(o.y), z(o.z) {}
    V3_00568230& operator=(const V3_00568230& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_00568230 operator-(const V3_00568230& o) const { return V3_00568230(x - o.x, y - o.y, z - o.z); }
    V3_00568230 operator+(const V3_00568230& o) const { return V3_00568230(x + o.x, y + o.y, z + o.z); }
    V3_00568230 operator*(float f) const { return V3_00568230(x * f, y * f, z * f); }
    V3_00568230& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = DAT_00b0a18c_00568230 / Length(); x *= inv; y *= inv; z *= inv; }
    void Normalize2_00568230() { *this = *this * (1.0f / Length()); }
    V3_00568230 Normalized_00568230() const { float inv = 1.0f / Length(); return V3_00568230(x * inv, y * inv, z * inv); }
};
struct Obj_00568230 { unsigned char cnt; unsigned char fl; char pad[0x26]; V3_00568230 pos; };
struct G196W_00568230_00568230 {
    char pad[0x2dc]; float spd; char p1[0x2f4-0x2e0]; V3_00568230 pos; char p2[0x30c-0x300]; V3_00568230 dir; char p4[0x354-0x318]; float k;
    void Straight(float dt, Obj_00568230 *obj, V3_00568230 *out);
};
#pragma code_seg(".text$00568230")
void G196W_00568230_00568230::Straight(float dt, Obj_00568230 *obj, V3_00568230 *out)
{
    V3_00568230 n(dir.x, 0.0f, dir.z);
    n.Normalize();
    float dist = k * spd * dt;
    *out = n * dist + pos;
    obj->pos = *out;
    obj->fl |= 1;
    obj->cnt++;
}
#pragma code_seg()
