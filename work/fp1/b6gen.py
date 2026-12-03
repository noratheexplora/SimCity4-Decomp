import sys
PRE = r'''
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct W_0061B6C0 {
    char pad[0x9c]; float f9c, fa0, fa4; char p1[0x10]; float fb8; char p2[0x14]; float fd0; char p3[0x14]; float fe8;
    void F(float* o, float px, float pz);
};
#pragma code_seg(".text$0061B6C0")
void W_0061B6C0::F(float* o, float px, float pz)
{
    %(BODY)s
}
#pragma code_seg()
'''
V = {}
V['a'] = '''float h[4]; h[0] = fa0; h[1] = fb8; h[2] = fe8; h[3] = fd0;
    if (pz - fa4 > px - f9c) *(V3*)o = V3(h[0] - h[2], 16.0f, h[0] - h[1]);
    else *(V3*)o = V3(h[1] - h[3], 16.0f, h[2] - h[3]);'''
V['b'] = V['a'].replace("h[0] = fa0; h[1] = fb8; h[2] = fe8; h[3] = fd0;", "h[0] = fa0; h[3] = fd0; h[1] = fb8; h[2] = fe8;")
V['c'] = '''float h[4]; h[0] = fa0; h[3] = fd0; h[1] = fb8; h[2] = fe8;
    float dx = px - f9c, dz = pz - fa4;
    o[1] = 16.0f;
    if (dz > dx) { o[0] = h[0] - h[2]; o[2] = h[0] - h[1]; }
    else { o[0] = h[1] - h[3]; o[2] = h[2] - h[3]; }'''
V['d'] = V['c'].replace("h[0] = fa0; h[3] = fd0; h[1] = fb8; h[2] = fe8;", "h[0] = fa0; h[1] = fb8; h[2] = fe8; h[3] = fd0;")
V['e'] = V['b'].replace("pz - fa4 > px - f9c", "px - f9c < pz - fa4")
V['f'] = V['a'].replace("pz - fa4 > px - f9c", "px - f9c < pz - fa4")
for k in (sys.argv[1:] or V):
    open('dec/gm1703_t_b6%s.cpp' % k, 'w').write(PRE % dict(BODY=V[k]))
