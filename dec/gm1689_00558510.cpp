//@@block 00558510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD(T,o) (*(T*)((char*)this + (o)))
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct V3v {
    float x, y, z;
    __forceinline V3v() {}
    __forceinline V3v(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3v operator-(const V3v& o) const { return V3v(x - o.x, y - o.y, z - o.z); }
    __forceinline V3v operator*(float f) const { return V3v(x * f, y * f, z * f); }
    __forceinline V3v& operator=(const V3v& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline float Length() const { float fx = x, fy = y, fz = z; return (float)sqrt(fx * fx + fy * fy + fz * fz); }
};
struct Sub8510 { V16 V16 V1 V1 virtual float F(float); };
struct G8510 { V16 V16 V4 V4 virtual void Tick(); };
extern G8510* g_b43cec_8510;
extern float g_b22964_8510;
extern V3v g_b09a04_8510;
struct Veh8510 {
    V4 V4 V4 V1 virtual void Stop(int);
    V1 V1 virtual void SetPosDir(V3v*, V3v*); virtual float GetX();
    V4 V4 V4 virtual void SetFlag(int, int); virtual bool HasFlag(int);
    V1 V1 virtual float Speed(); V1 virtual void SetY(float);
    V16 V16 V4 V4 V1 V1 virtual void Arrive();
    V4 V4 virtual bool Check88();
    V4 V4 V4 V1 virtual void Notify(int, int);
    V16 V4 V1 V1 virtual float Scale();
    V4 V1 V1 V1 virtual bool Advance(float, V3v*, V3v*, int*, void*, float*);
    V16 V1 virtual float MaxDist();
    V4 V4 V1 virtual void Pre();
    V16 V4 virtual void PathTo(V3v*, V3v*, float, V3v*);
    char _p0[0x3c];
    V3v m40;
    V3v m4c;
    char _p1[0x264 - 0x58];
    V3v m264;
    V3v m270;
    char Update(float dt);
};
#pragma code_seg(".text$00558510")
char Veh8510::Update(float dt)
{
    char ok = 1;
    g_b43cec_8510->Tick();
    float spd = Speed();
    dt = Scale() * spd * dt;
    FLD(float, 0x94) = spd;
    if (Check88())
    {
        if (FLD(int, 0x23c) == FLD(int, 0x22c) && HasFlag(0x20))
        {
            Arrive();
            return ok;
        }
    }
    Pre();
    float mx = MaxDist();
    {
        Sub8510* s = FLD(Sub8510*, 0xb0);
        if (s && mx < 16.0f)
        {
            SetY(s->F(0.5f));
        }
    }
    if (!(dt < mx))
    {
        dt = mx;
    }
    if (dt > 0.0f)
    {
        V3v* t = &m264;
        if (m264.x < 0.0f || m264.y < 0.0f || m264.z < 0.0f)
        {
            *t = m40;
        }
        V3v tmp;
        tmp.x = g_b22964_8510;
        tmp.y = g_b22964_8510;
        tmp.z = g_b22964_8510;
        if (!Advance(dt, t, &tmp, &FLD(int, 0x1fc), FLD(void*, 0x1f8), &FLD(float, 0x260)))
        {
            SetFlag(4, 1);
            Notify(4, 0);
            goto done;
        }
        V3v* b = &FLD(V3v, 0x2bc);
        PathTo(&tmp, b, FLD(float, 0x7c), &FLD(V3v, 0x27c));
        V3v d;
        d.x = t->x - b->x;
        d.y = t->y - b->y;
        d.z = t->z - b->z;
        float len = d.Length();
        if (len < 1e-5f)
        {
            d = m270;
            if ((float)fabs((d.x - g_b09a04_8510.x)) < 0.0001f && (float)fabs(d.y - g_b09a04_8510.y) < 0.0001f && (float)fabs(d.z - g_b09a04_8510.z) < 0.0001f)
            {
                return 1;
            }
            len = d.Length();
            if (len < 1e-5f)
            {
                return 1;
            }
        }
        m4c = tmp - d * 0.5f;
        float inv = 1.0f / len;
        d.x = inv * d.x;
        d.y = d.y * inv;
        d.z = d.z * inv;
        SetPosDir(&m4c, &d);
        m270 = d;
        *t = tmp;
        SetFlag(0x20, 0);
    }
    else
    {
        SetFlag(0x20, 1);
        FLD(float, 0x94) = 0.0f;
        if (dt < -GetX() && !HasFlag(0x40))
        {
            Stop(0);
            ok = 0;
        }
    }
    done:
    return ok;
}
#pragma code_seg()


