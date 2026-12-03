import sys
PRE = r'''
struct B404 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void f(float* a, float* b); };
template<class T> inline void Swap(T& a, T& b) { T t = a; a = b; b = t; }
struct M3;
struct V3 {
    float x, y, z;
    V3() {}
    %(V3CTOR)s
    %(V3EXTRA)s
};
struct M3 {
    float m[9];
    void Transpose() { Swap(m[1], m[3]); Swap(m[2], m[6]); Swap(m[5], m[7]); }
    %(M3MUL)s
};
struct Xf {
    char b0; unsigned char fl; short pad; M3 m; V3 t; float s;
    __forceinline Xf(const Xf& o) { m.m[0]=o.m.m[0]; m.m[1]=o.m.m[1]; m.m[2]=o.m.m[2]; m.m[3]=o.m.m[3]; m.m[4]=o.m.m[4]; m.m[5]=o.m.m[5]; m.m[6]=o.m.m[6]; m.m[7]=o.m.m[7]; m.m[8]=o.m.m[8]; t.x=o.t.x; t.y=o.t.y; t.z=o.t.z; s=o.s; %(FLPOS)s }
    %(XFEXTRA)s
};
extern void __cdecl G404(Xf* t, float* p);
struct M404 { void F(float* p); };
#pragma code_seg(".text$0061B1D0")
void M404::F(float* p)
{
    char* base = (char*)this;
    ((B404*)(base - 0x178))->f(p, p + 3);
    Xf o(*(Xf*)(base - 0x118));
    %(BODY)s
    if (o.fl & 2) {
        o.s = 1.0f / o.s;
        o.t.x = o.t.x * o.s;
        o.t.y = o.t.y * o.s;
        o.t.z = o.t.z * o.s;
    }
    o.b0 = 1;
    G404(&o, p);
}
#pragma code_seg()
'''
CT_VAL = "V3(float a, float b, float c) : x(a), y(b), z(c) {}"
CT_REF = "V3(const float& a, const float& b, const float& c) : x(a), y(b), z(c) {}"
MUL = '''V3 operator*(const V3& v) const {
        return V3(m[2]*v.z + m[1]*v.y + m[0]*v.x, m[5]*v.z + m[4]*v.y + m[3]*v.x, m[8]*v.z + m[7]*v.y + m[6]*v.x); }'''
MULR = MUL.replace('m[2]*v.z','v.z*m[2]').replace('m[1]*v.y','v.y*m[1]').replace('m[0]*v.x','v.x*m[0]').replace('m[5]*v.z','v.z*m[5]').replace('m[4]*v.y','v.y*m[4]').replace('m[3]*v.x','v.x*m[3]').replace('m[8]*v.z','v.z*m[8]').replace('m[7]*v.y','v.y*m[7]').replace('m[6]*v.x','v.x*m[6]')
NEG = "V3 operator-() const { return V3(-x, -y, -z); }"
ASG = "V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }"
V = {}
V['a'] = dict(V3CTOR=CT_VAL, V3EXTRA=NEG, M3MUL=MULR, BODY='''o.t = -o.t;
    if (o.fl & 4) { o.m.Transpose(); o.t = o.m * o.t; }''')
V['b'] = dict(V3CTOR=CT_VAL, V3EXTRA=NEG+ASG, M3MUL=MULR, BODY=V['a']['BODY'])
V['c'] = dict(V3CTOR=CT_REF, V3EXTRA=NEG, M3MUL=MULR, BODY=V['a']['BODY'])
V['d'] = dict(V3CTOR=CT_REF, V3EXTRA=NEG+ASG, M3MUL=MULR, BODY=V['a']['BODY'])
SC = '''float nx = -o.t.x; float ny = -o.t.y; float nz = -o.t.z;
    o.t.x = nx; o.t.y = ny; o.t.z = nz;
    if (o.fl & 4) { o.m.Transpose();
        float r0 = nz*o.m.m[2] + ny*o.m.m[1] + nx*o.m.m[0];
        float r1 = nz*o.m.m[5] + ny*o.m.m[4] + nx*o.m.m[3];
        float r2 = nz*o.m.m[8] + ny*o.m.m[7] + nx*o.m.m[6];
        o.t.x = r0; o.t.y = r1; o.t.z = r2; }'''
V['e'] = dict(V3CTOR=CT_VAL, V3EXTRA=NEG, M3MUL=MULR, BODY=SC)
V['f'] = dict(V3CTOR=CT_VAL, V3EXTRA=NEG+ASG, M3MUL=MULR, BODY='''V3 n = -o.t; o.t = n;
    if (o.fl & 4) { o.m.Transpose(); o.t = o.m * n; }''')
V['g'] = dict(V3CTOR=CT_VAL, V3EXTRA=NEG+ASG, M3MUL=MULR, BODY='''V3 n = -o.t; o.t = n;
    if (o.fl & 4) { o.m.Transpose(); n = o.m * n; o.t = n; }''')
V['h'] = dict(V3CTOR=CT_VAL, V3EXTRA=NEG+ASG+" void Set(float a, float b, float c) { x=a; y=b; z=c; }", M3MUL=MULR, BODY='''o.t.Set(-o.t.x, -o.t.y, -o.t.z);
    if (o.fl & 4) { o.m.Transpose(); o.t = o.m * o.t; }''')
V['i'] = dict(V['b'], M3MUL=MUL)
V['j'] = dict(V['b'], M3MUL=MUL.replace('m[0]*v.x','v.x*m[0]').replace('m[3]*v.x','v.x*m[3]').replace('m[6]*v.x','v.x*m[6]'))
NAT='''V3 operator*(const V3& v) const {
        return V3(m[0]*v.x + m[1]*v.y + m[2]*v.z, m[3]*v.x + m[4]*v.y + m[5]*v.z, m[6]*v.x + m[7]*v.y + m[8]*v.z); }'''
V['k'] = dict(V['b'], M3MUL=NAT)
V['l'] = dict(V['b'], M3MUL=NAT.replace('m[0]*v.x','v.x*m[0]').replace('m[3]*v.x','v.x*m[3]').replace('m[6]*v.x','v.x*m[6]').replace('m[1]*v.y','v.y*m[1]').replace('m[4]*v.y','v.y*m[4]').replace('m[7]*v.y','v.y*m[7]').replace('m[2]*v.z','v.z*m[2]').replace('m[5]*v.z','v.z*m[5]').replace('m[8]*v.z','v.z*m[8]'))
V['m'] = dict(V['b'], M3MUL=NAT.replace('const V3& v','V3 v'))
V['n'] = dict(V['b'], M3MUL=MUL.replace('const V3& v','V3 v'))
FR='''};
inline V3 operator*(const V3& v, const M3& a) {
        return V3(a.m[0]*v.x + a.m[1]*v.y + a.m[2]*v.z, a.m[3]*v.x + a.m[4]*v.y + a.m[5]*v.z, a.m[6]*v.x + a.m[7]*v.y + a.m[8]*v.z); }
struct Dummy1 {'''
B2='''o.t = -o.t;
    if (o.fl & 4) { o.m.Transpose(); o.t = o.t * o.m; }'''
V['o'] = dict(V['b'], M3MUL=FR, BODY=B2)
V['p'] = dict(V['b'], M3MUL=FR.replace('const V3& v, const M3& a','const M3& a, const V3& v'))
V['q'] = dict(V['b'], M3MUL=FR.replace('a.m[0]*v.x','v.x*a.m[0]').replace('a.m[3]*v.x','v.x*a.m[3]').replace('a.m[6]*v.x','v.x*a.m[6]').replace('a.m[1]*v.y','v.y*a.m[1]').replace('a.m[4]*v.y','v.y*a.m[4]').replace('a.m[7]*v.y','v.y*a.m[7]').replace('a.m[2]*v.z','v.z*a.m[2]').replace('a.m[5]*v.z','v.z*a.m[5]').replace('a.m[8]*v.z','v.z*a.m[8]'), BODY=B2)
NEG2 = "V3 operator-() const { V3 r; r.x = -x; r.y = -y; r.z = -z; return r; }"
V['r'] = dict(V['b'], V3EXTRA=NEG2+ASG)
MUL2 = '''V3 operator*(const V3& v) const { V3 r;
        r.x = m[0]*v.x + m[1]*v.y + m[2]*v.z; r.y = m[3]*v.x + m[4]*v.y + m[5]*v.z; r.z = m[6]*v.x + m[7]*v.y + m[8]*v.z; return r; }'''
V['s'] = dict(V['b'], M3MUL=MUL2)
V['t'] = dict(V['b'], V3EXTRA=NEG2+ASG, M3MUL=MUL2)
V['u'] = dict(V['b'], V3CTOR=CT_VAL+" V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}")
DOT='''};
inline float Dot(const V3& a, const V3& b) { return a.x*b.x + a.y*b.y + a.z*b.z; }
inline V3 operator*(const M3& a, const V3& v) {
        return V3(Dot(*(const V3*)&a.m[0], v), Dot(*(const V3*)&a.m[3], v), Dot(*(const V3*)&a.m[6], v)); }
struct Dummy1 {'''
V['v'] = dict(V['b'], M3MUL=DOT)
V['w'] = dict(V['b'], M3MUL=DOT.replace("Dot(*(const V3*)&a.m[0], v), Dot(*(const V3*)&a.m[3], v), Dot(*(const V3*)&a.m[6], v)","Dot(v, *(const V3*)&a.m[0]), Dot(v, *(const V3*)&a.m[3]), Dot(v, *(const V3*)&a.m[6])"))
V['x'] = dict(V['b'], M3MUL=DOT.replace("a.x*b.x + a.y*b.y + a.z*b.z","a.z*b.z + a.y*b.y + a.x*b.x"))
INV='''void Invert() { t = -t; if (fl & 4) { m.Transpose(); t = m * t; } }'''
V['y'] = dict(V['b'], XFEXTRA=INV, BODY="o.Invert();")
INV2='''void Invert() { V3 n = -t; t = n; if (fl & 4) { m.Transpose(); t = m * n; } }'''
V['z'] = dict(V['b'], XFEXTRA=INV2, BODY="o.Invert();")
V['aa'] = dict(V['b'], BODY='''V3 n = -o.t; if (o.fl & 4) { o.m.Transpose(); n = o.m * n; } o.t = n;''')
V['ab'] = dict(V['b'], BODY='''o.t = V3(-o.t.x, -o.t.y, -o.t.z);
    if (o.fl & 4) { o.m.Transpose(); o.t = o.m * o.t; }''')
P1='''V3 operator*(const V3& v) const {
        return V3(m[0]*v.x + (m[1]*v.y + m[2]*v.z), m[3]*v.x + (m[4]*v.y + m[5]*v.z), m[6]*v.x + (m[7]*v.y + m[8]*v.z)); }'''
V['ac'] = dict(V['b'], M3MUL=P1)
P3='''V3 operator*(const V3& v) const {
        return V3(v.x*m[0] + (v.y*m[1] + v.z*m[2]), v.x*m[3] + (v.y*m[4] + v.z*m[5]), v.x*m[6] + (v.y*m[7] + v.z*m[8])); }'''
V['ad'] = dict(V['b'], M3MUL=P3)
P4='''V3 operator*(const V3& v) const {
        return V3(m[0]*v.x + m[3]*v.y + m[6]*v.z, m[1]*v.x + m[4]*v.y + m[7]*v.z, m[2]*v.x + m[5]*v.y + m[8]*v.z); }'''
V['ae'] = dict(V['b'], M3MUL=P4, BODY='''o.t = -o.t;
    if (o.fl & 4) { o.t = o.m * o.t; o.m.Transpose(); }''')
MEM='''};
inline V3 V3::operator*(const M3& a) const {
        return V3(a.m[0]*x + a.m[1]*y + a.m[2]*z, a.m[3]*x + a.m[4]*y + a.m[5]*z, a.m[6]*x + a.m[7]*y + a.m[8]*z); }
struct Dummy1 {'''
V['af'] = dict(V['b'], V3EXTRA=NEG+ASG+" V3 operator*(const M3& a) const;", M3MUL=MEM, BODY=B2)
V['ag'] = dict(V['b'], V3EXTRA=NEG+ASG+" V3 operator*(const M3& a) const;", M3MUL=MEM.replace('a.m[0]*x','x*a.m[0]').replace('a.m[3]*x','x*a.m[3]').replace('a.m[6]*x','x*a.m[6]').replace('a.m[1]*y','y*a.m[1]').replace('a.m[4]*y','y*a.m[4]').replace('a.m[7]*y','y*a.m[7]').replace('a.m[2]*z','z*a.m[2]').replace('a.m[5]*z','z*a.m[5]').replace('a.m[8]*z','z*a.m[8]'), BODY=B2)
V['ah'] = dict(V['b'], BODY='''o.t = -o.t;
    if (o.fl & 4) { o.m.Transpose(); V3 r = o.m * o.t; o.t = r; }''')
V['ai'] = dict(V['b'], V3EXTRA=NEG+ASG+" V3 operator*(const M3& a) const; V3& operator*=(const M3& a) { *this = *this * a; return *this; }", M3MUL=MEM, BODY='''o.t = -o.t;
    if (o.fl & 4) { o.m.Transpose(); o.t *= o.m; }''')
for k in V: V[k].setdefault('XFEXTRA','')
for k in V: V[k].setdefault('FLPOS','fl=o.fl;')
for k in (sys.argv[1:] or V):
    open('dec/gm1703_t_xg%s.cpp' % k, 'w').write(PRE % V[k])
