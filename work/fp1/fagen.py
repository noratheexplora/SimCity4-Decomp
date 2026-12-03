import sys
PRE = r'''
struct S412d { float a, b, c, d; float F(); };
%(HELP)s
#pragma code_seg(".text$004FA960")
float S412d::F()
{
    %(BODY)s
}
#pragma code_seg()
'''
V = {}
C1 = "inline float Clamp01(float t) { if (t < 0.0f) return 0.0f; if (t > 1.0f) return 1.0f; return t; }"
C2 = "inline float Clamp(float t, float lo, float hi) { if (t < lo) return lo; if (t > hi) return hi; return t; }"
L = "inline float Lerp(float a, float b, float t) { return a + (b - a) * t; }"
V['a'] = dict(HELP=C1, BODY="if (c > 0.0f) { float t = d / c; return a + (b - a) * Clamp01(t); } return b;")
V['b'] = dict(HELP=C1 + L, BODY="if (c > 0.0f) { float t = d / c; return Lerp(a, b, Clamp01(t)); } return b;")
V['c'] = dict(HELP=C2 + L, BODY="if (c > 0.0f) { return Lerp(a, b, Clamp(d / c, 0.0f, 1.0f)); } return b;")
V['d'] = dict(HELP=C2, BODY="if (c > 0.0f) { float t = d / c; return a + (b - a) * Clamp(t, 0.0f, 1.0f); } return b;")
V['e'] = dict(HELP=C1, BODY="if (!(c > 0.0f)) return b; float t = d / c; return a + (b - a) * Clamp01(t);")
V['f'] = dict(HELP=L, BODY="if (c > 0.0f) { float t = d / c; float a0 = a; if (t < 0.0f) return Lerp(a0, b, 0.0f); if (t > 1.0f) return Lerp(a0, b, 1.0f); return Lerp(a0, b, t); } return b;")
V['g'] = dict(HELP=L, BODY="if (c > 0.0f) { float t = d / c; float a0 = a; if (t < 0.0f) return a0 + (b - a0) * 0.0f; if (t > 1.0f) return a0 + (b - a0) * 1.0f; return a0 + (b - a0) * t; } return b;")
CR = "template<class T> inline const T& ClampR(const T& t, const T& lo, const T& hi) { if (t < lo) return lo; if (t > hi) return hi; return t; }"
V['h'] = dict(HELP=CR + L, BODY="if (c > 0.0f) { float t = d / c; return Lerp(a, b, ClampR(t, 0.0f, 1.0f)); } return b;")
V['i'] = dict(HELP=CR + L, BODY="if (c > 0.0f) { return Lerp(a, b, ClampR(d / c, 0.0f, 1.0f)); } return b;")
V['j'] = dict(HELP=CR, BODY="if (c > 0.0f) { float t = d / c; return a + (b - a) * ClampR(t, 0.0f, 1.0f); } return b;")
V['k'] = dict(HELP=CR + "inline float Lerp(const float& a, const float& b, const float& t) { return a + (b - a) * t; }", BODY="if (c > 0.0f) { float t = d / c; return Lerp(a, b, ClampR(t, 0.0f, 1.0f)); } return b;")
V['l'] = dict(HELP='', BODY="if (c > 0.0f) { float t = d / c; float a0 = a; float u; if (t < 0.0f) u = 0.0f; else if (t > 1.0f) u = 1.0f; else u = t; return a0 + (b - a0) * u; } return b;")
C3 = "inline float Clamp3(float v, float lo, float hi) { float r; if (v < lo) r = lo; else if (v > hi) r = hi; else r = v; return r; }"
C4 = "inline float Clamp3(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }"
V['m'] = dict(HELP=C3 + L, BODY="if (c > 0.0f) { float t = d / c; return Lerp(a, b, Clamp3(t, 0.0f, 1.0f)); } return b;")
V['n'] = dict(HELP=C4 + L, BODY="if (c > 0.0f) { float t = d / c; return Lerp(a, b, Clamp3(t, 0.0f, 1.0f)); } return b;")
V['o'] = dict(HELP=C4 + L, BODY="if (c > 0.0f) { return Lerp(a, b, Clamp3(d / c, 0.0f, 1.0f)); } return b;")
V['p'] = dict(HELP=C3 + L, BODY="if (c > 0.0f) { return Lerp(a, b, Clamp3(d / c, 0.0f, 1.0f)); } return b;")
for k in (sys.argv[1:] or V):
    open('dec/gm1703_t_fa%s.cpp' % k, 'w').write(PRE % V[k])
