//@@block 005B2730
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(sqrt, sin, cos, atan2)
struct cRZRandom { double RandomDoubleRangeUniform(double lo, double hi); };
extern cRZRandom g_rand_b22df8;
extern const float DAT_00aa0d04;
struct P1V2 { float x, y; P1V2() {} };
P1V2 __cdecl RandomDirection2(cRZRandom& r);
struct P1V3 { float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; } };
inline float Dot3(const P1V3 &a, const P1V3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float Len3(const P1V3 &a) { return (float)sqrt(a.x * a.x + a.y * a.y + a.z * a.z); }
struct P1Range { float lo, hi; };
struct P1Desc { char p[0x174]; P1Range a; P1Range b; float turnVariance, turnAngle; float TurnVariance() const { return turnVariance; } };
inline double P1Rand(const P1Range& r) { double lo = r.lo; double hi = r.hi; return g_rand_b22df8.RandomDoubleRangeUniform(lo, hi); }
struct P1Obj {
    char p0[0x24]; P1Desc* desc; char p28[0x148 - 0x28]; float timer; float p14c;
    P1V3 vel; bool flag; char p15d[3]; P1V3 n;
    void Update(float dt);
};
#pragma code_seg(".text$005B2730")
void P1Obj::Update(float dt)
{
    timer -= dt;
    if (timer <= 0.0f) {
        do {
            timer = (float)(P1Rand(desc->a) + timer);
            float x0 = vel[0], z0 = vel[2];
            if (z0 * z0 + x0 * x0 < 1e-6) {
                P1V2 r = RandomDirection2(g_rand_b22df8);
                vel[0] = r.x;
                vel[2] = r.y;
            }
            float ang = (float)atan2(vel[2], vel[0]);
            float rad = (float)P1Rand(desc->b);
            if (flag) {
                float a = (float)(g_rand_b22df8.RandomDoubleRangeUniform(0.0, desc->TurnVariance()) + desc->turnAngle) * 6.2831855f;
                float a1 = ang + a;
                float a2 = ang - a;
                P1V3 c1, c2;
                c1.x = (float)cos(a1) * rad;
                c1.y = 0.0f;
                c1.z = (float)sin(a1) * rad;
                c2.x = (float)cos(a2) * rad;
                c2.y = 0.0f;
                c2.z = (float)sin(a2) * rad;
                float len = Len3(vel);
                float proj = Dot3(vel, n) / len * rad;
                float d1 = Dot3(c1, n);
                float d2 = c2.z * n.z + c2.y * n.y + c2.x * n.x;
                if (d1 > d2) {
                    if (!(d1 > proj))
                        continue;
                    vel[0] = c1.x;
                    vel[2] = c1.z;
                } else {
                    if (!(d2 > proj))
                        continue;
                    vel[0] = c2.x;
                    vel[2] = c2.z;
                }
                vel[1] = 0.0f;
            } else {
                double lim = desc->TurnVariance() + 1e-5;
                float t = (float)g_rand_b22df8.RandomDoubleRangeUniform(-lim, lim);
                ang = 6.2831855f * t + ang;
                float b = t < 0.0f ? ang - desc->turnAngle * 6.2831855f : desc->turnAngle * 6.2831855f + ang;
                vel[0] = (float)cos(b) * rad;
                vel[2] = (float)sin(b) * rad;
                vel[1] = 0.0f;
            }
        } while (timer <= 0.0f);
    }
}
// submitted: noratheexplora; model Claude Opus 5.6
