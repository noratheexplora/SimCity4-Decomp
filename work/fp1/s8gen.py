import sys
PRE = r'''
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 operator-(const V3& o) const { return V3(x - o.x, y - o.y, z - o.z); }
    V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
    V3 operator*(float f) const { return V3(x * f, y * f, z * f); }
    V3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
    void Normalize2() { *this = *this * (1.0f / Length()); }
    V3 Normalized() const { float inv = 1.0f / Length(); return V3(x * inv, y * inv, z * inv); }
};
struct Obj { unsigned char cnt; unsigned char fl; char pad[0x26]; V3 pos; };
struct G196W_00568230 {
    char pad[0x2dc]; float spd; char p1[0x2f4-0x2e0]; V3 pos; char p2[0x30c-0x300]; V3 dir; char p4[0x354-0x318]; float k;
    void Straight(float dt, Obj *obj, V3 *out);
};
#pragma code_seg(".text$00568230")
void G196W_00568230::Straight(float dt, Obj *obj, V3 *out)
{
    %(BODY)s
    obj->pos = *out;
    obj->fl |= 1;
    obj->cnt++;
}
#pragma code_seg()
'''
V = {}
V['a'] = '''V3 n(dir.x, 0.0f, dir.z);
    n.Normalize();
    float dist = k * spd * dt;
    *out = n * dist + pos;'''
V['b'] = V['a'].replace('Normalize()', 'Normalize2()')
V['c'] = '''V3 n = V3(dir.x, 0.0f, dir.z).Normalized();
    float dist = k * spd * dt;
    *out = n * dist + pos;'''
V['d'] = V['a'].replace('float dist = k * spd * dt;\n    *out = n * dist + pos;', 'V3 s = n * (k * spd * dt);\n    *out = s + pos;')
V['e'] = V['b'].replace('float dist = k * spd * dt;\n    *out = n * dist + pos;', 'V3 s = n * (k * spd * dt);\n    *out = s + pos;')
V['f'] = V['c'].replace('float dist = k * spd * dt;\n    *out = n * dist + pos;', 'V3 s = n * (k * spd * dt);\n    *out = s + pos;')
for k in (sys.argv[1:] or V):
    open('dec/gm1703_t_s8%s.cpp' % k, 'w').write(PRE % dict(BODY=V[k]))
