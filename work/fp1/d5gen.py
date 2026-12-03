import sys
PRE = r'''
%(HELP)s
#pragma code_seg(".text$00533D50")
float __stdcall F533D50(float p1, float p2, float p3, float p4, float p5)
{
    %(BODY)s
}
#pragma code_seg()
'''
V = {}
V['a'] = dict(HELP='', BODY='''float t = p3 * p3 * p5; if (p3 > 0.0f) t = -t;
    float k = 1.0f / p2; float x = (t + p1) * k * p4 + p3;
    float w = x * x * p5; if (x > 0.0f) w = -w;
    return ((t + w) * 0.5f + p1) * k * p4 + p3;''')
V['b'] = dict(HELP='', BODY='''float t = (p3 > 0.0f) ? -(p3 * p3 * p5) : (p3 * p3 * p5);
    float k = 1.0f / p2; float x = (t + p1) * k * p4 + p3;
    float w = (x > 0.0f) ? -(x * x * p5) : (x * x * p5);
    return ((t + w) * 0.5f + p1) * k * p4 + p3;''')
H = "inline float Drag(float v, float c) { if (v > 0.0f) return -(v * v * c); return v * v * c; }"
V['c'] = dict(HELP=H, BODY='''float t = Drag(p3, p5);
    float k = 1.0f / p2; float x = (t + p1) * k * p4 + p3;
    float w = Drag(x, p5);
    return ((t + w) * 0.5f + p1) * k * p4 + p3;''')
H2 = "inline float Drag(float v, float c) { float d = v * v * c; if (v > 0.0f) d = -d; return d; }"
V['d'] = dict(HELP=H2, BODY=V['c']['BODY'])
H3 = "inline float Drag(float v, float c) { return (v > 0.0f) ? -(v * v * c) : (v * v * c); }"
V['e'] = dict(HELP=H3, BODY=V['c']['BODY'])
H4 = "inline float Drag(float v, float c) { return (v > 0.0f ? -1.0f : 1.0f) * v * v * c; }"
V['f'] = dict(HELP=H3, BODY='''float t = Drag(p3, p5);
    float k = 1.0f / p2; float x = (t + p1) * k * p4 + p3;
    return ((t + Drag(x, p5)) * 0.5f + p1) * k * p4 + p3;''')
B=V['b']['BODY']
V['g'] = dict(HELP='', BODY=B.replace("return ((t + w) * 0.5f + p1) * k * p4 + p3;","float r = ((t + w) * 0.5f + p1) * k * p4 + p3; return r;"))
V['h'] = dict(HELP='inline float Step(float f, float p1, float k, float p4, float p3) { return (f + p1) * k * p4 + p3; }', BODY=B.replace("float x = (t + p1) * k * p4 + p3;","float x = Step(t, p1, k, p4, p3);").replace("return ((t + w) * 0.5f + p1) * k * p4 + p3;","return Step((t + w) * 0.5f, p1, k, p4, p3);"))
V['i'] = dict(HELP='', BODY=B.replace("float k = 1.0f / p2;","const float k = 1.0f / p2;").replace("return ((t + w) * 0.5f + p1) * k * p4 + p3;","p3 = ((t + w) * 0.5f + p1) * k * p4 + p3; return p3;"))
V['j'] = dict(HELP='', BODY=B.replace("return ((t + w) * 0.5f + p1) * k * p4 + p3;","return p3 + ((t + w) * 0.5f + p1) * k * p4;"))
V['k'] = dict(HELP='', BODY=B.replace("return ((t + w) * 0.5f + p1) * k * p4 + p3;","{ float f = (t + w) * 0.5f; return (f + p1) * k * p4 + p3; }"))
V['l'] = dict(HELP='', BODY=B.replace("float k = 1.0f / p2; float x","float x").replace("* k *","* (1.0f / p2) *"))
for k in (sys.argv[1:] or V):
    open('dec/gm1703_t_d5%s.cpp' % k, 'w').write(PRE % V[k])
