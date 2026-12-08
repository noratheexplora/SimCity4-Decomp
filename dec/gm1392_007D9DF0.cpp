//@@block 007D9DF0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
#define G995M(T,o) (*(T*)((char*)this+(o)))
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct G995m_Msg {
    static void* operator new(unsigned int);
    G995m_Msg();
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual void SetType(unsigned long);
    V4 V1
    virtual void SetF1(float);
    V4
    virtual void SetF2(float);
    char pad[0x28];
};
struct G995m_Hold { G995m_Msg* p; G995m_Hold(G995m_Msg*); };
struct G995m_Disp { V1 V1 V1 virtual void Send(G995m_Msg*); virtual void Post(G995m_Msg*, int); };
struct G995m_Clock { V4 V4 V4 V1 V1 V1 virtual int GetX(); };
struct G995m_Sub { char pad[0x39c]; bool busy; };
struct G995m_App { char pad[0xc]; G995m_Sub* sub; };
extern G995m_Clock* g995m_clock;
extern G995m_Disp* g995m_disp;
extern G995m_App* g995m_app;
extern float g995m_eps;
extern float g995m_08;
__forceinline const float& G995m_max(const float& a, const float& b) { return a < b ? b : a; }
struct G995m_V3 { float x, y, z; __forceinline void Set(const G995m_V3& o) { x = o.x; y = o.y; z = o.z; } };
struct G995m_LM { void SetTimeDependentLightingValues(); bool SetTimeOfDay(float t); };
#pragma code_seg(".text$007D9DF0")
bool G995m_LM::SetTimeOfDay(float t)
{
    if (t < G995M(float, 0x1c)) G995M(int, 0x20) = g995m_clock->GetX() - 1;
    G995M(float, 0x1c) = t;
    SetTimeDependentLightingValues();
    float dx = G995M(float, 0xa4) - G995M(float, 0x8c);
    float dy = G995M(float, 0xa8) - G995M(float, 0x90);
    float dz = G995M(float, 0xac) - G995M(float, 0x94);
    float len = (float)sqrt(dz * dz + dy * dy + dx * dx);
    bool result;
    if (!(len > g995m_eps)) result = false; else {
    result = true;
    if (G995M(int, 0x14))
    {
    G995m_Disp* disp = g995m_disp;
    bool was = G995M(float, 0xb0) < g995m_08;
    bool now = G995M(float, 0x98) < g995m_08;
    if (disp) {
        if (was != now && !g995m_app->sub->busy) {
            G995m_Hold h(new G995m_Msg);
            G995m_Msg* m = h.p;
            if (was) m->SetType(0xc9da96e8);
            else m->SetType(0xc9da96e9);
            disp->Post(m, 0);
            m->Release();
        }
        float den = g995m_08 - G995M(float, 0xd4);
        if (den == 0.0f) den = 0.0001f;
        float z0 = 0.0f;
        float a = (G995M(float, 0x98) - g995m_08) / (1.0f - g995m_08);
        float* pbc = &G995M(float, 0xbc);
        *pbc = G995m_max(a, z0);
        float z1 = 0.0f;
        float b = 1.0f - (G995M(float, 0x98) - G995M(float, 0xd4)) / den;
        G995M(float, 0xc0) = G995m_max(b, z1);
        G995m_Msg* m = new G995m_Msg;
        if (m) m->AddRef();
        m->SetType(0xc9da96ea);
        m->SetF1(G995M(float, 0xbc));
        m->SetF2(G995M(float, 0xc0));
        disp->Send(m);
        m->Release();
    }
    G995M(G995m_V3, 0xa4).Set(G995M(G995m_V3, 0x8c));
    G995M(G995m_V3, 0xb0).Set(G995M(G995m_V3, 0x98));
    G995M(bool, 0x24) = now;
    }
    }
    return result;
}
#pragma code_seg()










