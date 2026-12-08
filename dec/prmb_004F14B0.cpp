// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioListener_VT {        // vtable 00a9421c, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
// ---- end generated types ----
//@@block 004F14B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct G4j_V3 { float x, y, z;
    __forceinline G4j_V3() {}
    __forceinline G4j_V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline G4j_V3& operator=(const G4j_V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline void Normalize() { float inv = 1.0f / (float)sqrt(z * z + y * y + x * x); x = x * inv; y = y * inv; z = z * inv; }
};
__forceinline G4j_V3 operator-(const G4j_V3& a, const G4j_V3& b) { return G4j_V3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline G4j_V3 operator*(const G4j_V3& a, float s) { return G4j_V3(a.x * s, a.y * s, a.z * s); }
__forceinline G4j_V3 Cross4j(const G4j_V3& a, float b_x, const float &b_y, const float &b_z) { return G4j_V3(a.y * b_z - a.z * b_y, a.z * b_x - b_z * a.x, b_y * a.x - a.y * b_x); }
__forceinline G4j_V3 operator-(const G4j_V3& a) { return G4j_V3(-a.x, -a.y, -a.z); }
struct G4j_Plane { G4j_V3 n; float d; };
struct G4j_Cam { char p0[0xc]; int zoom; char p10[0x3c - 0x10]; G4j_V3 eye; G4j_V3 tgt; char p54[0x6c - 0x54]; G4j_V3 up; };
struct G4j_Audio { V16 V1 V1 virtual void GetViewSize(int a, int b, float* w, float* h); };
struct G4j_Sim { V64 V16 V4 V4 V4 V1 virtual int F93(); virtual int F94(); };
struct G4j_Terr { V16 V4 V4 V4 V1 virtual float Ground(); };
struct G4j_Snd { V4 V1 V1 V1 virtual void SetPos(float, float, float); V1 virtual void SetOrient(float, float, float, float, float, float); };
struct G4j_Dev { V1 V1 V1 virtual G4j_Snd* Get(); };
struct G4j_Msg {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned int);
    V4 V1 virtual void SetPos(G4j_V3*); V16 V4 V1 virtual void SetData(void*);
    static void* operator new(unsigned int);
    G4j_Msg();
    char pad[0x28];
};
struct G4j_Disp { V4 virtual void Post(G4j_Msg*, int); };
extern G4j_Audio* g4j_audio;
extern G4j_Cam* g4j_cam;
extern G4j_Sim* g4j_sim;
extern G4j_Terr* g4j_terr;
extern float g4j_h[];
bool RayIntersectsPlane(G4j_V3*, G4j_V3*, G4j_Plane*, G4j_V3*);
float LengthOfLineSquared(G4j_V3*, G4j_V3*);
struct G4j_L {
    char p0[0xc]; G4j_V3 pos; G4j_V3 f18; G4j_V3 f24; G4j_V3 f30; char p3c[0x60 - 0x3c]; float* thr; char p64[0x74 - 0x64]; G4j_Dev* dev; G4j_Disp* disp;
    bool Update();
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$004F14B0")
bool G4j_L::Update()
{
    G4j_V3 t;
    G4j_V3 up;
    G4j_Msg *msg;
    if (g4j_audio == 0)
    {
        return false;
    }
    G4j_Cam* cam = g4j_cam;
    if (!cam)
    {
        return true;
    }
    G4j_Audio* au = g4j_audio;
    G4j_V3* eye = &cam->eye;
    int zoom = cam->zoom;
    G4j_V3 e = *eye;
    up = cam->up;
    t = cam->tgt;
    if (zoom < 2)
    {
        float w, h;
        G4j_Sim* s = g4j_sim;
        au->GetViewSize(s->F93(), s->F94(), &w, &h);
        t.x = w * 0.5f;
        t.z = h * 0.5f;
    }
    G4j_V3 f;
    f = t - e;
    f.Normalize();
    up = Cross4j(f, up.x, up.y, up.z);
    float g = g4j_terr->Ground();
    if (t.y < g)
    {
        G4j_Plane pl;
        pl.d = -g;
        pl.n.x = 0.0f;
        pl.n.y = 1.0f;
        pl.n.z = 0.0f;
        RayIntersectsPlane(&e, &f, &pl, &t);
    }
    float hh = g4j_h[zoom];
    pos = t;
    G4j_V3* pp = &pos;
    pos.y = t.y + hh;
    G4j_V3 c_70 = f;
    f18 = t - c_70 * hh;
    G4j_V3 d = t - *pp;
    float inv2 = 1.0f / (float)sqrt(d.y * d.y + d.z * d.z + d.x * d.x);
    f.x = d.x * inv2;
    *W_addr(f.y) = d.y * inv2;
    *W_addr(f.z) = d.z * inv2;
    G4j_V3 c = Cross4j(up, f.x, f.y, f.z);
    float inv3 = 1.0f / sqrt(c.y * c.y + c.z * c.z + c.x * c.x);
    t = t;
    f24 = t;
    G4j_V3 p;
    p = *pp;
    up = -(c * inv3);
    dev->Get()->SetOrient(f.x, f.y, f.z, up.x, up.y, up.z);
    dev->Get()->SetPos(p.x, p.y, p.z);
    if (LengthOfLineSquared(&f30, eye) > thr[cam->zoom])
    {
        f30 = *eye;
        msg = new G4j_Msg;
        if (msg)
        {
            msg->AddRef();
        }
        msg->SetType(0x8a4a69c7);
        msg->SetData(this);
        msg->SetPos(pp);
        disp->Post(msg, 0);
        msg->Release();
    }
    return true;
}
#pragma code_seg()
