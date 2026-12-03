import sys
PRE = r'''
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern const float g30a_one;
extern const float DAT_00a81054;
inline float Zero() { return DAT_00a81054; }
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 operator-(const V3& o) const { return V3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = g30a_one / Length(); x *= inv; y *= inv; z *= inv; }
};
struct Vec { V3* b; V3* e; unsigned size() const { return e - b; } V3& back() { return e[-1]; } V3& operator[](unsigned i) { return b[i]; } };
extern V3 g30a_dirs[][4];
struct G30a_T {
    char pad[0x2c]; int bm2c, bm30, bm34, bm38, bm3c, bm40;
    int GetPathBitmap(unsigned char a, unsigned char b, int c, Vec* path, char alt);
};
#pragma code_seg(".text$00564A60")
int G30a_T::GetPathBitmap(unsigned char a, unsigned char b, int c, Vec* path, char alt)
{
    %(BODY)s
    const V3& t = g30a_dirs[a][b];
    float cr = d.x * t.z - d.z * t.x;
    if (cr < -0.25f) return alt ? bm38 : bm34;
    if (cr > 0.25f) return alt ? bm30 : bm2c;
    return alt ? bm40 : bm3c;
}
#pragma code_seg()
'''
V = {}
V['a'] = '''unsigned n = path->size();
    unsigned i = n > 3 ? n - 3 : 0;
    V3 last = path->back();
    V3 prev = (*path)[i];
    float dy = 0.0f;
    V3 d(last.x - prev.x, dy, last.z - prev.z);
    if (d.Length() < 0.25f) { prev = (*path)[0]; d = V3(last.x - prev.x, dy, last.z - prev.z); }
    d.Normalize();'''
V['b'] = V['a'].replace("prev = (*path)[0]; d = V3(", "V3 first = (*path)[0]; d = V3(").replace("d = V3(last.x - prev.x, dy, last.z - prev.z); }", "d = V3(last.x - first.x, dy, last.z - first.z); }")
V['c'] = V['a'].replace("float dy = 0.0f;\n", "").replace("dy,", "0.0f,")
V['d'] = V['a'].replace("unsigned n = path->size();\n    unsigned i = n > 3 ? n - 3 : 0;", "unsigned i; if (path->size() > 3) i = path->size() - 3; else i = 0;")
V['e'] = V['b'].replace("unsigned n = path->size();\n    unsigned i = n > 3 ? n - 3 : 0;", "unsigned i; if (path->size() > 3) i = path->size() - 3; else i = 0;")
V['f'] = V['a'].replace("float dy = 0.0f;","float dy = DAT_00a81054;").replace("unsigned i = n > 3 ? n - 3 : 0;","unsigned i; if (n > 3) i = n - 3; else i = 0;")
V['g'] = V['b'].replace("float dy = 0.0f;","float dy = DAT_00a81054;")
V['h'] = V['f'].replace('float dy = DAT_00a81054;','').replace('dy,','DAT_00a81054,')
V['i'] = V['f'].replace("float dy = DAT_00a81054;","float dy = Zero();")
V['j'] = V['f'].replace("float dy = DAT_00a81054;","float dy = last.y * DAT_00a81054;")
V['k'] = V['f'].replace("float dy = DAT_00a81054;","float dy = (float)(double)DAT_00a81054;")
V['l'] = V['f'].replace("float dy = DAT_00a81054;","float dy = 0.0f;").replace("V3 d(last.x - prev.x, dy, last.z - prev.z);","V3 d(last.x - prev.x, dy, last.z - prev.z); float len = (float)sqrt(d.z * d.z + dy * dy + d.x * d.x);").replace("d.Length() < 0.25f","len < 0.25f")
for k in (sys.argv[1:] or V):
    open('dec/gm1703_t_g4%s.cpp' % k, 'w').write(PRE % dict(BODY=V[k]))
