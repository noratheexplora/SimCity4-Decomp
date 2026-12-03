import sys
PRE = r'''
struct V2 {
    float x, y;
    V2() {}
    V2(float a, float b) : x(a), y(b) {}
    V2(const V2& o) : x(o.x), y(o.y) {}
    V2& operator=(const V2& o) { x = o.x; y = o.y; return *this; }
    V2 operator-(const V2& o) const { return V2(x - o.x, y - o.y); }
    V2 operator+(const V2& o) const { return V2(x + o.x, y + o.y); }
    V2 operator*(float f) const { return V2(x * f, y * f); }
    V2 Perp() const { return V2(-y, x); }
};
struct Body { V2 pos; V2 mom; float f10[3]; float L; float f20[3]; float mass; float f30[14]; float I; };
#pragma code_seg(".text$005BA210")
%(SIG)s
{
    %(BODY)s
}
#pragma code_seg()
'''
V = {}
S1 = "V2 FUN_005ba210(Body *a, Body *b, V2 *p)"
S2 = "void FUN_005ba210(V2 *o, Body *a, Body *b, V2 *p)"
B1 = '''V2 ra = *p - a->pos;
    V2 rb = *p - b->pos;
    V2 va = a->mom * (1.0f / a->mass) + ra.Perp() * ((1.0f / a->I) * a->L);
    V2 vb = b->mom * (1.0f / b->mass) + rb.Perp() * ((1.0f / b->I) * b->L);
    %s'''
V['a'] = dict(SIG=S1, BODY=B1 % "return vb - va;")
V['b'] = dict(SIG=S2, BODY=B1 % "*o = vb - va;")
B2 = B1.replace("a->mom * (1.0f / a->mass) + ra.Perp() * ((1.0f / a->I) * a->L)", "ra.Perp() * ((1.0f / a->I) * a->L) + a->mom * (1.0f / a->mass)").replace("b->mom * (1.0f / b->mass) + rb.Perp() * ((1.0f / b->I) * b->L)", "rb.Perp() * ((1.0f / b->I) * b->L) + b->mom * (1.0f / b->mass)")
V['c'] = dict(SIG=S1, BODY=B2 % "return vb - va;")
V['d'] = dict(SIG=S2, BODY=B2 % "*o = vb - va;")
for k in (sys.argv[1:] or V):
    open('dec/gm1703_t_ba%s.cpp' % k, 'w').write(PRE % V[k])
