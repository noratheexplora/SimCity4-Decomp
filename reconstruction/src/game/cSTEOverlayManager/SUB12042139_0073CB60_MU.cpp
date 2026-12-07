//@@block 0073CB60
template <class T> struct W_prmw_0073CB60 { T v; W_prmw_0073CB60() {} W_prmw_0073CB60(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0073CB60 &operator=(T x) { v = x; return *this; } };
struct IGZUnk_0073CB60 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); };
template <class T> struct ARef_0073CB60 {
    T *p;
    ARef_0073CB60 &operator=(T *o) {
        T *old = p;
        if (o != old) {
            if (o) o->AddRef();
            p = o;
            if (old) old->Release();
        }
        return *this;
    }
};
struct IFw_0073CB60 : IGZUnk_0073CB60 { virtual void s0c_0073CB60(); virtual void s10_0073CB60(); virtual bool GetSystemService(unsigned int, unsigned int, void **); };
IFw_0073CB60 * __cdecl RZGetFramework();
struct ITexFac_0073CB60;
struct SysServPtr_0073CB60 {
    ITexFac_0073CB60 *p;
    SysServPtr_0073CB60() { p = 0; IFw_0073CB60 *fw = RZGetFramework(); if (fw) fw->GetSystemService(0x1ac0e11a, 0xfac0e219, (void **)&p); }
    ~SysServPtr_0073CB60();
};
struct cS3DTextureBinding_0073CB60 { int Release(); };
struct TBHolder_0073CB60 { cS3DTextureBinding_0073CB60 *p; cS3DTextureBinding_0073CB60 **AsPP() { if (p) { cS3DTextureBinding_0073CB60 *t = p; p = 0; t->Release(); } return &p; } };
struct ITexFac_0073CB60 : IGZUnk_0073CB60 { virtual void s0c_0073CB60(); virtual void s10_0073CB60(); virtual bool GetBinding(unsigned int, cS3DTextureBinding_0073CB60 **); };
struct IView_0073CB60 : IGZUnk_0073CB60 { virtual void s0c_0073CB60(); virtual void s10_0073CB60(); virtual void s14_0073CB60(); virtual float GetScale(); virtual int GetWidth(); virtual int GetHeight(); };
struct IMsgSrv_0073CB60 : IGZUnk_0073CB60 { virtual void s0c_0073CB60(); virtual void s10_0073CB60(); virtual bool AddNotification(void *, unsigned int); };
struct SimInner_0073CB60 { char pad[0xbc]; int bc; char pad2[0x1fc - 0xc0]; int i1fc; };
struct SimHolder_0073CB60 { char pad[0x18]; SimInner_0073CB60 *inner; };
extern IView_0073CB60 *g_view_b43cf4_0073CB60;
extern IMsgSrv_0073CB60 *g_msg_b43ccc_0073CB60;
extern SimHolder_0073CB60 *g_sim_b43cc4_0073CB60;
struct Vec3_0073CB60 {
    float x, y, z;
    Vec3_0073CB60() {}
    Vec3_0073CB60(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3_0073CB60 operator*(float s) const { return Vec3_0073CB60(x * s, y * s, z * s); }
    Vec3_0073CB60 mul_0073CB60(float s) const { Vec3_0073CB60 r; r.x = x * s; r.y = y * s; r.z = z * s; return r; }
};
struct Vec3b_0073CB60 {
    float x, y, z;
    Vec3b_0073CB60() {}
    Vec3b_0073CB60(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3b_0073CB60(const Vec3b_0073CB60& o) { x = o.x; y = o.y; z = o.z; }
    Vec3b_0073CB60& operator=(const Vec3b_0073CB60& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3b_0073CB60 operator*(float s) const { return Vec3b_0073CB60(x * s, y * s, z * s); }
};
inline Vec3_0073CB60 operator*(float s, const Vec3_0073CB60& v) { return Vec3_0073CB60(v.x * s, v.y * s, v.z * s); }
struct Vec3c_0073CB60 { float v[3]; Vec3c_0073CB60(float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
    Vec3_0073CB60 operator*(float s) const { return Vec3_0073CB60(v[0] * s, v[1] * s, v[2] * s); }
};
struct IRect_0073CB60 {
    int x0, y0, x1, y1;
    IRect_0073CB60() {}
    IRect_0073CB60(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; }
};
struct TBS_0073CB60 { TBHolder_0073CB60 h; int a, b; void Clear() { a = 0; b = 0; } };

class cSTEOverlayManager_0073CB60 {
public:
    void Init(IGZUnk_0073CB60 *p, bool b1, bool b2);
    void InitDrawStates_0073CB60();
    void InitVec_0073CB60();
    char pad0[0x10]; char client[4]; bool b14; bool b15; bool b16; char pad17;
    int i18; int i1c; char pad20[0x5c - 0x20];
    int w; int h; float scale; float inv; Vec3_0073CB60 ext; IRect_0073CB60 rect;
    ARef_0073CB60<IView_0073CB60> view; ARef_0073CB60<IGZUnk_0073CB60> obj; ARef_0073CB60<ITexFac_0073CB60> fac; int i94;
    char pad98[0xd4 - 0x98]; TBS_0073CB60 tbs;
};
template <class R_0073CB60, class T> inline void RelC_prm_0073CB60(T *&p) { if (p) { T *t = p; p = 0; ((R_0073CB60 *)t)->Release(); } }
#pragma code_seg(".text$0073CB60")
void cSTEOverlayManager_0073CB60::Init(IGZUnk_0073CB60 *p, bool b1, bool b2)
{
    obj = p;
    b15 = b1;
    b16 = b2;
    b14 = true;
    {
        SysServPtr_0073CB60 sp;
        fac = sp.p;
    }
    view = g_view_b43cf4_0073CB60;
    w = view.p->GetWidth();
    h = view.p->GetHeight();
    float s = view.p->GetScale();
    scale = s;
    inv = 1.0f / s;
    *(Vec3b_0073CB60*)&ext = Vec3b_0073CB60((float)w, (float)w, (float)h) * s;
    rect = IRect_0073CB60(0, 0, w, h);
    {
        ITexFac_0073CB60 *f = fac.p;
        tbs.a = 0;
        tbs.b = 0;
        i94 = 0;
        f->GetBinding(0xaa592b77, tbs.h.AsPP());
    }
    InitDrawStates_0073CB60();
    if (!b15)
    {
        InitVec_0073CB60();
    }
    IMsgSrv_0073CB60 * pm_g_msg_b43ccc = g_msg_b43ccc_0073CB60;
    if (pm_g_msg_b43ccc)
    {
        {
            pm_g_msg_b43ccc->AddNotification(client, 0xc9f775bb);
        }
    }
    {
        SimHolder_0073CB60 *sh = g_sim_b43cc4_0073CB60;
        i18 = sh->inner->i1fc;
        i1c = sh->inner->bc;
    }
}
#pragma code_seg()
// submitted: draft6-c; model claude-opus-5-5
