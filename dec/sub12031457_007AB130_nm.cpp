//@@block 007AB130
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G26d_Svc { V4 V4 V4 virtual bool IsOn(); };
struct G26d_SM { V4 V1 virtual bool GetSystemService(unsigned, unsigned, G26d_Svc**); };
G26d_SM* G26d_GetSM();
struct G26d_Ptr {
    G26d_Svc* p;
    __forceinline G26d_Ptr() { p = 0; G26d_SM* sm = G26d_GetSM(); if (sm) sm->GetSystemService(0xc416025c, 0x73283c, &p); }
    ~G26d_Ptr();
    __forceinline G26d_Svc* operator->() { return p; }
};
struct G26d_Timer { bool IsTimerRunning(); void Start(); unsigned int GetElapsedTime(); void Restart(); };
struct G26d_App { char p[0xf09]; char on; };
extern G26d_App* g26d_app;
struct G26d_T;
struct G26d_V2;

struct G26d_V2 {
    float x, y;
    G26d_V2() {}
    G26d_V2(float a, float b) : x(a), y(b) {}
    G26d_V2 operator+(const G26d_V2& r) const { return G26d_V2(x + r.x, y + r.y); }
    G26d_V2 operator*(float s) const { return G26d_V2(x * s, y * s); }
    G26d_V2& operator*=(float s) { x *= s; y *= s; return *this; }
    G26d_V2& operator-=(const G26d_V2& r) { x -= r.x; y -= r.y; return *this; }
    friend G26d_V2 operator*(float s, const G26d_V2& v) { return G26d_V2(s * v.x, v.y * s); }
    void Scale(float s) { x *= s; y *= s; }
    bool operator==(const G26d_V2& r) const { return x == r.x && y == r.y; }
};
struct G26d_Cam { V16 V16 V1 V1 virtual void GetCell(G26d_T*, int*, int*); };
__forceinline int G26d_Sign(const float& v) { if (v < 0.0f) return -1; if (v > 0.0f) return 1; return 0; }
struct G26d_T {
    V16 V16 V4 V4 V1 V1 V1 virtual int MinX(); virtual int MinY(); virtual int MaxX(); virtual int MaxY();
    V64 V16 V16 V1 V1 V1 virtual void Send(int, unsigned, int, int, int);
    G26d_Cam* cam; char p8[0x44]; int id4c; char p50[0x94];
    G26d_V2 p, v; G26d_V2 a, b; float step; char moving; char p109[0xf]; float speed; int p11c; G26d_Timer timer;
    bool GZPaint();
};
#pragma code_seg(".text$007AB130")
bool G26d_T::GZPaint()
{
    if (!timer.IsTimerRunning())
    {
        timer.Start();
        return true;
    }
    int ms = timer.GetElapsedTime();
    timer.Restart();
    G26d_V2 d; d.x = b.x + a.x; d.y = a.y + b.y;
    if (g26d_app->on && G26d_Ptr()->IsOn())
    {
        int cx, cy;
        cam->GetCell(this, &cx, &cy);
        if (cx <= MinX() + 1) d.x -= step;
        else if (cx >= MaxX() - 1) d.x += step;
        if (cy <= MinY() + 1) d.y -= step;
        else if (cy >= MaxY() - 1) d.y += step;
    }
    if (d.x != 0.0f || d.y != 0.0f)
    {
        p = d;
        v = d; v.Scale(speed);
    }
    else
    {
        d = p;
        p -= v * ((float)ms * 0.001f);
        int sx = G26d_Sign(d.x);
        int sy = G26d_Sign(d.y);
        if (G26d_Sign(p.x) != sx || G26d_Sign(p.y) != sy)
        {
            v.y = 0.0f;
            v.x = 0.0f;
            p.x = 0.0f;
            p.y = v.y;
        }
    }
    if (d.x == 0.0f && d.y == 0.0f)
    {
        if (moving)
        {
            Send(id4c, 0x8a4bac5b, 0, 0, 0);
            moving = 0;
        }
        return true;
    }
    float t = (float)ms * 0.001f; d.x = d.x * t; d.y = d.y * t;
    if (!moving)
    {
        moving = 1;
        Send(id4c, 0x8a4bac53, 0, 0, 0);
    }
    Send(id4c, 0xaaa1cdf2, (int)(d.x * 256.0f), (int)(d.y * 256.0f), 0);
    return true;
}
#pragma code_seg()
// submitted: wave18-c; model claude-opus-5-5
// improves: 007AB130
