//@@block 004FD8A0
#include <math.h>
#pragma intrinsic(fabs)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G35B_F { W_prmw<float> v; void Approach(float target, float rate); int _pad_prm[7]; };
static __forceinline float G35B_Clamp(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
struct G35B_A {
    char p0[0x4d]; W_prmw<float> m44; char p1[0x1ec - 0x48]; int m1ec; G35B_F m1f0; float m1f4, m1f8; G35B_F m1fc; float m200, m204;
    char p2[0x238 - 0x208]; float m238; char p3[0x300 - 0x23c];
    float m300, m304, m308, m30c, m310, m314, m318, m31c, m320, m324, m328, m32c;
    char AI_ApproachAltitude(float alt, char up, float dt);
};
#pragma code_seg(".text$004FD8A0")
char G35B_A::AI_ApproachAltitude(float alt, char up, float dt)
{
    m200 += G35B_Clamp((float)(up != 0) - m200, -(dt * m300), (dt * m300));
    float s2 = dt * m32c;
    m204 += G35B_Clamp(-m204, -s2, s2);
    float d = alt - m44;
    int res;
    if (fabs(d) < 5.0f)
    {
        {
            float t;
            if (m238 < -0.5f)
            {
                t = m324;
                if (!(m1f0.v < m324))
                {
                    goto skip;
                }
            }
            else
            {
                if (!(m238 > 0.5f))
                {
                    goto skip;
                }
                t = -m324;
                if (!(m1f0.v > t))
                {
                    goto skip;
                }
            }
            m1f0.Approach(t, dt * m30c * 0.1f);
        }
        {
            float s3 = dt * m300;
            m1fc.v += G35B_Clamp((up ? m31c : 1.0f) - m1fc.v, -s3, s3);
        }
        skip:
        res = 0;
    }
    else
    {
        if (d > 0.0f)
        {
            float s4 = dt * m30c * 0.1f;
            m1f0.v += G35B_Clamp(1.0f - m1f0.v, -s4, s4);
            G35B_F c_22 = m1fc;
            G35B_F c_31 = m1fc;
            m1fc.Approach(up ? m31c + m31c : 1.0f, dt * m300);
            res = 1;
        }
        else
        {
            if (d > -5.0f)
            {
                m1f0.Approach(m320, dt * m30c);
            }
            else
            {
                m1f0.Approach(-1.0f, dt * m30c * 0.1f);
            }
            m1fc.Approach(m31c, dt * m300);
            res = -1;
        }
    }
    m1f0.v = G35B_Clamp(m1f0.v, -1.0f, 1.0f);
    m1f8 = G35B_Clamp(m1f8, -1.0f, 1.0f);
    m1f4 = G35B_Clamp(m1f4, -1.0, 1.0f);
    m1fc.v = G35B_Clamp(m1fc.v, m1ec >= 2 ? m304 : -1.0f, 1.0f);
    m200 = G35B_Clamp(m200, 0.0f, 1.0f);
    m204 = G35B_Clamp(m204, -m324, m324);
    return res;
}
#pragma code_seg()
