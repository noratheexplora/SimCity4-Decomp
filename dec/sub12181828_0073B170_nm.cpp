// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTEOverlayManager_VT {        // vtable 00ab39b8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
// ---- end generated types ----
//@@block 0073B170
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V1 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Tex_0073B170 { void AddRef(); void Release(); };
struct RC_0073B170 { V1 V1 virtual void Release(); };
struct TexAR_0073B170 {
    Tex_0073B170* p;
    __forceinline ~TexAR_0073B170() { if (p) p->Release(); }
    __forceinline TexAR_0073B170& operator=(Tex_0073B170* n) {
        if (n != p) {
            if (n) n->AddRef();
            Tex_0073B170* o = p;
            p = n;
            if (o) o->Release();
        }
        return *this;
    }
};
struct RCAR_0073B170 { RC_0073B170* p; __forceinline ~RCAR_0073B170() { if (p) p->Release(); } };
struct Rc_0073B170 { int x0, y0, x1, y1; };
struct Ov_0073B170 { int f0; unsigned int flags; int f8; Rc_0073B170 rect; char pad[0x90]; TexAR_0073B170 tex; RCAR_0073B170 rc; Ov_0073B170(); };
struct D_0073B170 { int f0; int x; int z; int a3; int a4; float s0, s1, s2; float z0; float z1; float aspect; unsigned int group; };
struct Grp_0073B170 { int f0; int h[8]; };
struct Info_0073B170 { int a, b, c; W_prmw<unsigned int> w; unsigned int h; int f14, f18; };
struct TM_0073B170 { V4 V1 virtual void GetTex(int, Tex_0073B170**); V1 V1 virtual void GetInfo(Tex_0073B170*, Info_0073B170*); };
struct R88_0073B170 { V64 V4 virtual void Inval(int, int, Rc_0073B170*, int); };
struct OvVec_0073B170 { Ov_0073B170* begin; int a, b, c, d; int Alloc(Ov_0073B170*); };
struct HA_0073B170 { int d[5]; unsigned int Alloc(D_0073B170*); };
struct GA_0073B170 { int d[1]; unsigned int Alloc(Grp_0073B170*); };
struct Mgr_0073B170 {
    char p0[0x15]; char m15; bool m16; char p17[0x71];
    R88_0073B170* m88; int p8c; TM_0073B170* m90; int p94;
    OvVec_0073B170 m98; HA_0073B170 mac; GA_0073B170 mc0;
    void SDSAdd(int, Rc_0073B170*);
    void UpdateDecal(D_0073B170*, bool);
    unsigned int AddRingDecal(int id, const int* pos, int a3, int a4);
};
#pragma code_seg(".text$0073B170")
unsigned int Mgr_0073B170::AddRingDecal(int id, const int* pos, int a3, int a4)
{
    int i = 0;
    Tex_0073B170* tex = 0;
    m90->GetTex(id, &tex);
    if (!tex)
    {
        return 0xffffffff;
    }
    D_0073B170 d;
    d.x = pos[0];
    d.z = pos[1];
    d.a3 = a3;
    d.s0 = 1.0f;
    d.s1 = 1.0f;
    d.s2 = 1.0f;
    d.z0 = 0.0f;
    d.z1 = 0.0f;
    d.a4 = a4;
    Info_0073B170 info;
    m90->GetInfo(tex, &info);
    d.aspect = (float)info.h / (float)info.w;
    Grp_0073B170 grp;
    for (; i < 8; i++)
    {
        Ov_0073B170 ov;
        ov.tex = tex;
        ov.flags |= 0x10;
        grp.h[i] = m98.Alloc(&ov);
    }
    d.group = mc0.Alloc(&grp) | 0x80000000;
    UpdateDecal(&d, false);
    for (i = 0; i < 8; i++)
    {
        int hh = grp.h[i];
        if (hh != -1 && !m15)
        {
            SDSAdd(hh, &m98.begin[hh].rect);
            Rc_0073B170 *r = &m98.begin[hh].rect;
            if (r->x1 > r->x0 && r->y1 > r->y0)
            {
                Rc_0073B170 rc;
                rc.y0 = r->y0;
                rc.x1 = r->x1;
                rc.x0 = r->x0;
                rc.y1 = r->y1;
                m88->Inval(0, m16, &rc, 0);
            }
        }
    }
    unsigned int res = mac.Alloc(&d) | 0x80000000;
    if (tex)
    {
        tex->Release();
    }
    return res;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0073B170
