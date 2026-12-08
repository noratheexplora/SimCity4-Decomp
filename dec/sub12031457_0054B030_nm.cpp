//@@block 0054B030
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, fabs, acos)
struct K1Vec {
    float x, y, z;
    K1Vec() {}
    K1Vec(float a, float b, float c) : x(a), y(b), z(c) {}
    void Normalize() { float inv = 1.0f / (float)sqrt(x * x + y * y + z * z); x *= inv; y *= inv; z *= inv; }
    float Dot(const K1Vec& o) const { return x * o.x + y * o.y + z * o.z; }
};
struct K1Mat { float m[9]; };
struct K1Xf {
    bool a, b; K1Mat m; K1Vec t; float s;
    __forceinline K1Xf() {
        m.m[0] = 1.0f; m.m[3] = 0.0f; m.m[6] = 0.0f;
        m.m[1] = 0.0f; m.m[4] = 1.0f; m.m[7] = 0.0f;
        m.m[2] = 0.0f; m.m[5] = 0.0f; m.m[8] = 1.0f;
        s = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        b = false; a = false;
    }
};
struct K1VB { V4 V4 V1 virtual void GetXf(K1Xf* x); };
struct K1VD : virtual K1VB { virtual void d0(); };
struct K1Snd { V1 V1 V1 virtual void Stop(int); V4 V1 V1 V1 virtual void SetV(int id, K1Vec* v, int f); virtual void SetF(int id, float* v, int f); };
__forceinline K1Vec operator*(float s, const K1Vec& v) { K1Vec r; r.x = s * v.x; r.y = s * v.y; r.z = s * v.z; return r; }
struct K1Ctl { V4 virtual void Set(K1Vec* p, K1Vec* v, int f); };
struct K1Tw { float a, b, c, d; float GetCurrent(); };
struct K1World { V16 V16 V4 virtual bool Pick(int x, int z, K1Vec* out, int f); };
struct K1Aems { V4 V1 virtual void Play(int); virtual void Stop(int); };
K1Aems* K1_AEMS();
extern K1World* g_b43dc4;
extern float g_b22920;
extern float g_b228fc;
extern float g_b228f8;
__forceinline float K1_Rate() { return (float)(0.12 * 3.14159265 / 180.0); }
__forceinline float K1_Clamp(float v, float lo, float hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
struct K1Cmd {
    char p0[0x90]; float f90, f94, f98, f9c, fa0; int fa4; float fa8, fac;
    char pb0[0xc4 - 0xb0]; float fc4, fc8; char pcc[0xdc - 0xcc]; float fdc, fe0;
    char pe4[0x178 - 0xe4]; int i178; char p17c[0x1e0 - 0x17c]; int i1e0;
    char p1e4[0x1ff - 0x1e4]; char b1ff; char p200[0x214 - 0x200]; int i214, i218;
    char p21c[0x250 - 0x21c]; float f250; int p254, p258; float f25c; int p260, p264; float f268;
};
struct K1Tank {
    V16 V1 V1 virtual bool IsX();
    char p4[0x40 - 4]; float px, py, pz; char p4c[0x58 - 0x4c]; K1Vec vel; char p64[0x94 - 0x64]; int f94;
    char p98[0x1a0 - 0x98]; K1Tw tw; char p1b0[0x340 - 0x1b0]; char b340; char p341[3];
    float f344, f348, ang, spd, pow; int p358, p35c; K1VD* vb; K1Snd* snd; K1Ctl ctl;
    bool Base(K1Cmd* c, float dt);
    bool Translate(K1Cmd* c, float dt);
};
#pragma code_seg(".text$0054B030")
bool K1Tank::Translate(K1Cmd* c, float dt)
{
    b340 = 1;
    float fx = (float)c->i214;
    float fy = (float)c->i218;
    if (IsX())
    {
        return Base(c, dt);
    }
    if (ang > 6.2831855f)
    {
        float a = ang;
        do
        {
            a -= 6.2831855f;
        }
        while (a > 6.2831855f);
        ang = a;
    }
    if (ang < 0.0f)
    {
        float a = ang;
        do
        {
            a += 6.2831855f;
        }
        while (a < 0.0f);
        ang = a;
    }
    float oldAng = ang;
    float oldSpd = spd;
    if (c->fa0 >= 250.0f)
    {
        c->fa0 = 0.0f;
        pow = pow + 5.0f;
        if (pow > 100.0f)
        {
            pow = 30.0f;
        }
        pow = K1_Clamp(pow, 30.0f, 100.0f);
    }
    if (c->f9c >= 0.0f)
    {
        K1Vec v(g_b22920, g_b22920, g_b22920);
        static float s_rate = K1_Rate();
        K1World* c_98 = g_b43dc4;
        if (c_98->Pick((int)fx, (int)fy, &v, 0))
        {
            float dx = v.x - px;
            float dz = v.z - pz;
            float inv = 1.0f / (float)sqrt(dz * dz + dx * dx);
            v.x = dx * inv;
            v.y = 0.0f * inv;
            v.z = dz * inv;
            float hx = vel.x, hz = vel.z;
            float inv2 = 1.0f / (float)sqrt(hx * hx + hz * hz);
            K1Vec h(inv2 * hx, 0.0f * inv2, hz * inv2);
            float a = (float)acos(h.x * v.x + h.z * v.z + h.y * v.y);
            if (v.z * h.x - h.z * v.x > 0.0f)
            {
                a = 6.2831855f - a;
            }
            float st = (a - ang);
            float mx = s_rate * dt;
            float lo = -mx;
            if (lo > (a - ang))
            {
                st = lo;
            }
            else
            {
                if (st > mx)
                {
                    st = mx;
                }
            }
            float d = (st > 0.0f) ? (a - ang) : ang - a;
            if (d > 3.1415927f)
            {
                ang = ang - st;
            }
            else
            {
                ang = st + ang;
            }
        }
    }
    if (c->f98 >= 0.0f && vb != 0 && c->b1ff != 0)
    {
        c->i1e0 = 0;
        c->b1ff = 0;
        c->i178++;
        float vol = pow * 0.01f;
        K1Xf xf;
        vb->GetXf(&xf);
        K1Vec c_24 = xf.t;
        K1Vec p = c_24;
        K1Vec* pv = &vel;
        ctl.Set(&p, pv, f94);
        float cur = tw.GetCurrent();
        K1Vec sv;
        sv.x = cur * pv->x;
        sv.y = cur * pv->y;
        sv.z = cur * pv->z;
        snd->SetV(0xf, &sv, 1);
        snd->SetF(0, &vol, 1);
        snd->Stop(0);
    }
    if (c->f90 >= 0.0f)
    {
        float d = c->f90 - c->fc4;
        if (d > 0.0f)
        {
            spd = d * 0.00025f + spd;
            spd = K1_Clamp(spd, 0.0f, 0.4f);
        }
    }
    if (c->f94 >= 0.0f)
    {
        float d = c->f94 - c->fc8;
        if (d > 0.0f)
        {
            spd = spd - d * 0.00025f;
            spd = K1_Clamp(spd, 0.0f, 0.4f);
        }
    }
    if (c->fa8 >= 0.0f)
    {
        float d = c->fa8 - c->fdc;
        if (d > 0.0f)
        {
            pow = d * 0.02f + pow;
            pow = K1_Clamp(pow, 30.0f, 100.0f);
        }
    }
    if (c->fac >= 0.0f)
    {
        if ((c->fac - c->fe0) > 0.0f)
        {
            pow = pow - (c->fac - c->fe0) * 0.02f;
            pow = K1_Clamp(pow, 30.0f, 100.0f);
        }
    }
    if (g_b228fc > 50.0f)
    {
        float a = ang;
        g_b228fc = 0.0f;
        if ((float)fabs(a - oldAng) > 0.00174533f)
        {
            K1_AEMS()->Play(0xc);
        }
        else
        {
            K1_AEMS()->Stop(0xc);
        }
    }
    else
    {
        g_b228fc = g_b228fc + dt;
    }
    if (g_b228f8 > 50.0f)
    {
        float s = spd;
        g_b228f8 = 0.0f;
        if ((float)fabs(s - oldSpd) > 0.004f)
        {
            K1_AEMS()->Play(0xf);
        }
        else
        {
            K1_AEMS()->Stop(0xf);
        }
    }
    else
    {
        g_b228f8 = g_b228f8 + dt;
    }
    f344 = (float)c->i214;
    f348 = (float)c->i218;
    c->f250 = spd;
    c->f25c = 6.2831855f - ang;
    c->f268 = pow;
    return Base(c, dt);
}
#pragma code_seg()
// submitted: wave18-c; model claude-opus-5-5
// fixes-bug: static turn-rate s_rate initialised to 0x3b09421f (float-folded 0.12f*pi/180); original stores 0x3b09421e (double expression)
// improves: 0054B030
