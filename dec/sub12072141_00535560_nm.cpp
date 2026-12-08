//@@block 00535560
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern "C" double __cdecl acos(double);
#pragma intrinsic(acos)
extern float DAT_00b09b40;
extern float DAT_00b09b44;
extern float DAT_00b09b48;
extern float DAT_00b09b34;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Ob53 { char p[0xfc]; W_prmw<float> ang; };
struct Boat53 { char p0[0x58]; float f58, f5c, f60; char p64[0x1f0]; Ob53 *f254; void SetOrientation(void *); void F(void *a); };
#pragma code_seg(".text$00535560")
void Boat53::F(void *a)
{
    float az;
    float s;
    SetOrientation(a);
    Ob53 * c_198 = *(Ob53 * *)&f254;
    c_198 = c_198;
    if (c_198)
    {
        float qy, w;
        float d = DAT_00b09b44 * f5c + DAT_00b09b48 * f60 + DAT_00b09b40 * f58;
        if (d >= 0.9999f)
        {
            qy = 0.0f;
            s = (float)sqrt(1.0f - w * w);
            w = 1.0f;
        }
        else
        {
            if (d <= -0.9999f)
            {
                qy = DAT_00b09b40;
                w = 0.0f;
                float ax = 0.0f;
                az = -DAT_00b09b44;
                if (DAT_00b09b40 * DAT_00b09b40 + az * az < 1e-8f)
                {
                    qy = 0.0f;
                    ax = -DAT_00b09b48;
                    az = DAT_00b09b40;
                }
                float inv = DAT_00b09b34 / (float)sqrt(ax * ax + qy * qy + az * az);
                ax = ax * inv;
                qy = qy * inv;
                az = az * inv;
            }
            else
            {
                float c0 = DAT_00b09b44 * f60 - DAT_00b09b48 * f5c;
                float c1 = DAT_00b09b48 * f58 - DAT_00b09b40 * f60;
                float c2 = DAT_00b09b40 * f5c - DAT_00b09b44 * f58;
                float inv = DAT_00b09b34 / (float)sqrt(c0 * c0 + c1 * c1 + c2 * c2);
                c0 = c0 * inv;
                c1 = c1 * inv;
                c2 = c2 * inv;
                qy = c1 * (float)sqrt((1.0f - d) * 0.5f);
                w = (float)sqrt((d + 1.0f) * 0.5f);
            }
            s = (float)sqrt(1.0f - w * w);
        }
        {
            float ang = (float)acos(w);
            float c = 1.0f;
            if (!((float)fabs(s) < 0.0001f))
            {
                c = c / s;
            }
            ang = ang + ang;
            if (c * qy < 0.0f)
            {
                ang = -ang;
            }
            c_198->ang = ang * 572.95776f;
        }
    }
}
#pragma code_seg()


// submitted: devol-tool; model none (volatile removed by script)
// improves: 00535560
// cleaner: volatile removed (automatic)
