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
};
struct P7D {
    char pad[0x10];
    float w;
    void F(V3 *a, V3 *b, V3 *o1, V3 *o2);
};
#pragma code_seg(".text$007DCE60")
void P7D::F(V3 *a, V3 *b, V3 *o1, V3 *o2)
{
    %(BODY)s
}
#pragma code_seg()
'''
V = {}
T = '''*o1 = r + *a;
    *o2 = *a - r;'''
V['a'] = '''V3 n(b->z - a->z, 0.0f, -(b->x - a->x));
    n.Normalize();
    V3 r = n * w;
    ''' + T
V['b'] = V['a'].replace('Normalize()', 'Normalize2()')
V['c'] = V['a'].replace('n.Normalize();', 'n = n * (1.0f / n.Length());')
V['d'] = V['a'].replace('n.Normalize();', 'n *= 1.0f / n.Length();')
V['e'] = '''V3 d = *b - *a;
    V3 n(d.z, 0.0f, -d.x);
    n.Normalize2();
    V3 r = n * w;
    ''' + T
V['f'] = V['e'].replace('Normalize2()', 'Normalize()')
V['g'] = '''float dx = b->x - a->x; float dz = b->z - a->z;
    V3 n(dz, 0.0f, -dx);
    n.Normalize2();
    V3 r = n * w;
    ''' + T
V['h'] = V['g'].replace('Normalize2()', 'Normalize()')
V['i'] = V['f'].replace('n.Normalize();','n *= 1.0f / n.Length();')
V['j'] = V['f'].replace('V3 r = n * w;','float ww = w; V3 r = n * ww;')
V['k'] = V['f'].replace('V3 r = n * w;','V3 r(n); r *= w;')
V['l'] = V['f'].replace('n.Normalize();','float inv = 1.0f / n.Length(); n.x *= inv; n.y *= inv; n.z *= inv;')
V['m'] = V['f'].replace('V3 r = n * w;','V3 r; r = n * w;')
V['n'] = V['f'].replace('V3 r = n * w;','').replace('r + *a','n * w + *a').replace('*a - r','*a - n * w')
for k in (sys.argv[1:] or V):
    open('dec/gm1703_t_dc%s.cpp' % k, 'w').write(PRE % dict(BODY=V[k]))
