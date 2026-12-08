//@@block 005AD890
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct V3_5AD8 { float x, y, z;
    __forceinline V3_5AD8() {}
    __forceinline V3_5AD8(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_5AD8& operator=(const V3_5AD8& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline V3_5AD8& operator+=(const V3_5AD8& o) { x += o.x; y += o.y; z += o.z; return *this; }
    __forceinline V3_5AD8& operator-=(const V3_5AD8& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
};
__forceinline V3_5AD8 operator*(float s, const V3_5AD8& v) { return V3_5AD8(s * v.x, s * v.y, s * v.z); }
__forceinline V3_5AD8 operator*(const V3_5AD8& v, float s) { return V3_5AD8(v.x * s, v.y * s, v.z * s); }
__forceinline V3_5AD8 operator+(const V3_5AD8& a, const V3_5AD8& b) { return V3_5AD8(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3_5AD8 operator-(const V3_5AD8& a, const V3_5AD8& b) { return V3_5AD8(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline float Dot5AD8(const V3_5AD8& a, const V3_5AD8& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct Cam_5AD8 { char p0[0x3c]; V3_5AD8 eye; char p48[0x54 - 0x48]; V3_5AD8 fwd; V3_5AD8 right; V3_5AD8 up; };
struct G_5AD8 { char p0[0x20]; float m20, m24, m28, m2c, m30; };
struct Xf_5AD8 { unsigned char a, b; short pad; float m[9]; V3_5AD8 t; float s;
    __forceinline Xf_5AD8() { a = 0; b = 0; m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f; m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f; m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f; s = 1.0f; } };
struct Win_5AD8 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void SetOwner(int); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void SetXf(Xf_5AD8*); };
struct Res_5AD8 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual bool Find(const char*, void* out); };
struct Eff_5AD8 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual void Stop(int); virtual bool Active(); };
struct AR_5AD8 { Win_5AD8* p; AR_5AD8() : p(0) {} ~AR_5AD8() { if (p) p->Release(); } void* AsOut(); };
struct Q_5AD8 { char p0[0x1c]; V3_5AD8 vel; char p28[0x44 - 0x28]; Eff_5AD8* eff; };
extern Res_5AD8* DAT_00b43d1c;
struct C_5AD8 { char p0[0x188]; int m188; int m18c; char p190[0x1e8 - 0x190]; G_5AD8* g;
    bool ApplyFakePerspective(float bias, Cam_5AD8* cam, Q_5AD8* q, V3_5AD8* pos, float* scale); };
#pragma code_seg(".text$005AD890")
bool C_5AD8::ApplyFakePerspective(float bias, Cam_5AD8* cam, Q_5AD8* q, V3_5AD8* pos, float* scale)
{
    Res_5AD8 *res;
    float depth = Dot5AD8(*pos, cam->fwd) + bias;
    float s = g->m30 / depth * *scale;
    *scale = s;
    V3_5AD8 d = *pos - cam->eye;
    float rx = Dot5AD8(d, cam->right);
    V3_5AD8 d2 = *pos - cam->eye;
    float ry = Dot5AD8(d2, cam->up);
    float t = (s - g->m20) / g->m24;
    if (t > 0.0f)
    {
        if (t > 1.0f)
        {
            t = 1.0f;
        }
        *pos += (s - 1.0f) * cam->right * t * rx;
        *pos += (*scale - 1.0f) * cam->up * t * ry;
    }
    if (depth < (float)fabs(*scale))
    {
        float v = Dot5AD8(cam->fwd, q->vel);
        if (depth > 0.0f && v < 0.0f && (float)fabs(rx) < g->m28 && (float)fabs(ry) < g->m28)
        {
            q->vel -= (v + v) * cam->fwd;
            q->vel += g->m2c * cam->right * rx;
            q->vel += g->m2c * cam->up * ry;
            AR_5AD8 win;
            res = DAT_00b43d1c;
            if (res->Find("camera_collision", win.AsOut()))
            {
                Xf_5AD8 xf;
                xf.t = *pos;
                xf.b = 1;
                xf.a = 1;
                win.p->SetXf(&xf);
                win.p->SetOwner(m188);
            }
        }
        else
        {
            if (q->eff && q->eff->Active())
            {
                q->eff->Stop(m18c);
                Eff_5AD8* e = q->eff;
                if (e)
                {
                    q->eff = 0;
                    e->Release();
                }
            }
            return false;
        }
    }
    return true;
}
#pragma code_seg()


// submitted: exp-c; model claude-opus-5-5
// fixes-bug: best draft never initialises the auto-ref 'win' (no p=0 ctor; orig stores 0 at [esp+0x6c]) so AsOut()/Release act on garbage
// improves: 005AD890
