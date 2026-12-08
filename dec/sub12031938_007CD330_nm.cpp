//@@block 007CD330
#define PV(n) virtual void pv##n();
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
struct Vec2 { float x, y; Vec2() : x(0), y(0) {} };
struct Vec3 { float x, y, z; Vec3(const float& v) : x(v), y(v), z(v) {} };
struct Terrain { PV(0) PV(1) PV(2) virtual bool Intersect(Vec3*, Vec3*, int, Vec3*, bool); };
Terrain* GetTerrain();
bool __fastcall IntersectFallback(Vec3*, Vec3*, Vec3*);
struct cIGZUnknown73 {
    virtual bool QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};
struct Msg73 : cIGZUnknown73 {
    PV(3) PV(4)
    virtual void SetType(unsigned long);
    PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
    virtual void SetVoid1(void*);
    PV(13) PV(14) PV(15) PV(16)
    virtual void SetVoid2(void*);
};
struct cGZMessage73 : Msg73 { cGZMessage73(); char pad[0x2c - 4]; };
struct MsgServer73 : cIGZUnknown73 { virtual bool MessagePost(Msg73*); };
struct MsgServerRef73 { MsgServer73* p; MsgServerRef73() : p(0) {} void Release(); };
struct Framework73 { PV(0) PV(1) PV(2) PV(3) PV(4) virtual bool GetSystemService(unsigned long, unsigned long, MsgServerRef73*); };
Framework73* RZGetFramework73();
struct Listener73 { void OnCameraMoved(void*); };
extern Listener73* g_pListener73;
extern float g_fNoHeight73;
struct Cam {
    char p0[0xc];
    int mbActive;
    char p10[0x44 - 0x10];
    Vec3 mTarget;
    char p50[0x5c - 0x50];
    Vec3 mBounds;
    char p68[0xb8 - 0x68];
    float mSpeed[18];
    Vec2 mAngles;
    int mMode;
    char p10c[4];
    Vec2 mZoom;
    char p118[0x14c - 0x118];
    int m14C;
    int m150;
    void ToPlane(Vec3*, Vec2*);
    void Clamp(Vec2*, Vec2*, Vec2*);
    void ToWorld(Vec2*, Vec3*);
    void UpdateParams();
    void UpdateBounds();
    bool Move(float angle, float dist);
};
#pragma code_seg(".text$007CD330")
bool Cam::Move(float angle, float dist)
{
    Vec3* target = &mTarget;
    Vec2 cur;
    Vec2 got;
    {
        float c = (float)cos(angle);
        float sn = -(float)sin(angle);
        float k = dist * mSpeed[mMode];
        Vec2 delta;
        delta.x = c * k;
        delta.y = sn * k;
        ToPlane(target, &cur);
        Vec2 want;
        want.x = cur.x + delta.x;
        want.y = cur.y + delta.y;
        Clamp(&cur, &want, &got);
    }
    ToWorld(&got, target);
    Vec3 hit(g_fNoHeight73);
    if (GetTerrain()->Intersect(target, &mBounds, 0, &hit, true) || IntersectFallback(&mBounds, target, &hit))
        *target = hit;
    if (!mbActive)
        return false;
    UpdateParams();
    if (g_pListener73)
    {
        g_pListener73->OnCameraMoved(this);
        if (m14C == m150)
            UpdateBounds();
    }
    MsgServerRef73 server;
    Framework73* fw = RZGetFramework73();
    if (fw)
        fw->GetSystemService(0x4fa845b, 0x652294c7, &server);
    Msg73* msg = new cGZMessage73;
    if (msg)
        msg->AddRef();
    msg->SetType(0x4a9f2ffe);
    msg->SetVoid1(this);
    server.p->MessagePost(msg);
    msg->SetType(0xa6b79611);
    msg->SetVoid1(&mAngles);
    msg->SetVoid2(&mZoom);
    server.p->MessagePost(msg);
    msg->SetType(0xa6b79612);
    server.p->MessagePost(msg);
    msg->Release();
    server.Release();
    return true;
}
#pragma code_seg()
// submitted: wave20-a; model claude-opus-5-5
// fixes-bug: best draft passes a separate uninitialised vector to the terrain/fallback intersection calls and then copies the untouched default-height vector into the camera target; the original passes the default-height vector itself (filled by the hit test) and copies that
// improves: 007CD330
