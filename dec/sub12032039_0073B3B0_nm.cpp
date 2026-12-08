// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct cSTEOverlayManager_VT {        // vtable 00ab39b8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
// ---- end generated types ----
//@@block 0073B3B0
struct G4a_Tex { void AddRef(); void Release(); };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G4a_IUnk { V1 V1 virtual void Release(); };
struct G4a_Info { int f0, f4, f8; unsigned int w; unsigned int h; int f14, f18; };
struct G4a_TexMgr { V4 V1 V1 virtual void Find(int key, G4a_Tex** out); V1 virtual void GetInfo(G4a_Tex* t, G4a_Info* info); };
struct G4a_Ov {
    int f0; unsigned int flags; char p8[0x1c - 8]; float q[16]; float r[16]; char p9c[0xac - 0x9c]; G4a_Tex* tex; G4a_IUnk* unk;
    G4a_Ov();
    __forceinline ~G4a_Ov() { if (unk) unk->Release(); if (tex) tex->Release(); }
};
struct G4a_Decal { float x, z, a, b; float c0, c1, c2; int z0; int z1; };
struct G4a_Rec { int f0; G4a_Decal d; float ratio; int idx; };
struct G4a_V4 { float a, b, c, d; };
struct G4a_OvVec { G4a_Ov* b; G4a_Ov* e; G4a_Ov* c; int Alloc(G4a_Ov* o); };
struct G4a_Handles { int AllocHandle(G4a_Rec* r); };
struct G4a_Mgr {
    char p0[0x18]; int f18; char p1c[0x90 - 0x1c]; G4a_TexMgr* texMgr; int f94; G4a_OvVec ovs; char pa4[0xac - 0xa4]; G4a_Handles handles;
    void AddOverlay(int idx); void UpdateDecal(G4a_Rec* r, int); int AddShadowDecal(int key, float* pos, float a, float b, bool flip);
};
__forceinline void G4a_X(const float* i, G4a_V4* o)
{
    o->a = i[0] * 0.5f + i[1] * 0.0f + i[2] * 0.0f + i[3] * 0.25f;
    o->b = i[0] * 0.0f + i[1] * 0.5f + i[2] * 0.0f + i[3] * 0.25f;
    o->c = i[0] * 0.0f + i[1] * 0.0f + i[2] + i[3] * 0.0f;
    o->d = i[0] * 0.0f + i[1] * 0.0f + i[2] * 0.0f + i[3];
}
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0073B3B0")
int G4a_Mgr::AddShadowDecal(int key, float* pos, float a, float b, bool flip)
{
    G4a_TexMgr *c_90;
    G4a_Rec rec;
    if (f18 == 0)
    {
        return -1;
    }
    rec.d.x = pos[0];
    rec.d.z = pos[1];
    rec.d.a = a;
    rec.d.b = b;
    {
        G4a_Tex *tex_s1 = 0;
        rec.d.c0 = 1.0f;
        rec.d.c1 = 1.0f;
        rec.d.c2 = 1.0f;
        rec.d.z0 = 0;
        rec.d.z1 = 0;
        texMgr->Find(key, &tex_s1);
        if (tex_s1 == 0)
        {
            return -1;
        }
        int h;
        {
            G4a_Info info;
            c_90 = texMgr;
            c_90->GetInfo(tex_s1, &info);
            rec.ratio = (float)info.h / (float)info.w;
            G4a_Ov ov;
            G4a_Tex* c_3170 = tex_s1;
            G4a_Tex* c_301 = c_3170;
            if (c_301 != ov.tex)
            {
                G4a_Tex* old = ov.tex;
                if (c_301)
                {
                    c_301->AddRef();
                }
                ov.tex = c_301;
                if (old != 0)
                {
                    old->Release();
                }
            }
            ov.flags |= 8;
            rec.idx = ovs.Alloc(&ov);
            UpdateDecal(&rec, 0);
            int idx = rec.idx;
            G4a_Ov* c_412 = *(G4a_Ov* *)&ovs.b;
            G4a_Ov* o = &ovs.b[idx];
            if (flip)
            {
                G4a_V4 c1 = { o->q[1], o->q[5], o->q[9], o->q[13] };
                G4a_V4 n = { -c1.a, -c1.b, -c1.c, -c1.d };
                G4a_V4 c3 = { o->q[3], o->q[7], o->q[11], o->q[15] };
                c1.a = c3.a + n.a;
                c1.b = c3.b + n.b;
                c1.c = c3.c + n.c;
                c1.d = c3.d + n.d;
                o->q[1] = c1.a;
                o->q[5] = c1.b;
                o->q[9] = c1.c;
                o->q[13] = c1.d;
            }
            G4a_V4 g1, g2, g3, g4;
            G4a_X(&o->q[12], (&g1));
            G4a_X(&o->q[8], (&g2));
            G4a_X(&o->q[4], &g3);
            G4a_X(&o->q[0], (&g4));
            o->r[0] = g4.a;
            o->r[1] = g4.b;
            o->r[3] = g4.d;
            o->r[4] = g3.a;
            o->r[5] = g3.b;
            o->r[2] = g4.c;
            o->r[7] = g3.d;
            o->r[8] = g2.a;
            o->r[6] = g3.c;
            o->r[9] = g2.b;
            o->r[10] = g2.c;
            o->r[11] = g2.d;
            o->r[12] = g1.a;
            o->r[13] = g1.b;
            o->r[14] = g1.c;
            o->r[15] = g1.d;
            AddOverlay(rec.idx);
            h = handles.AllocHandle((&rec)) | 0x80000000;
        }
        key = h;
        if (tex_s1)
        {
            key = h;
            tex_s1->Release();
        }
    }
    return key;
}
#pragma code_seg()
// submitted: wave20-c; model claude-opus-5-5
// improves: 0073B3B0
