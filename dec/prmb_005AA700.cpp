// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4GeometrySourcedParticlesEffect_VT {        // vtable 00aa0b40, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Start();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int Stop(int, int);   // +0x20
    virtual int IsInDelayedStop();   // +0x24
    virtual int FinalRelease();   // +0x28
    virtual int AddParticle(int);   // +0x2c
    virtual int RemoveParticle(int);   // +0x30
    virtual int GetName();   // +0x34
    virtual int GetContext();   // +0x38
    virtual int CreateParticle();   // +0x3c
    virtual int DestroyParticle(int);   // +0x40
};
// ---- end generated types ----
//@@block 005AA700
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V4 V4 V4 V16 V16 V16
#endif
struct G7V {
    float x, y, z;
    __forceinline G7V() {}
    __forceinline G7V(float a, float b, float c) { x = a; y = b; z = c; }
};
__forceinline G7V operator*(const G7V& v, float s) { return G7V(v.x * s, v.y * s, v.z * s); }
__forceinline G7V operator+(const G7V& a, const G7V& b) { return G7V(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline float G7Dot(const G7V& a, const G7V& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
template<class T> __forceinline const T& G7Max(const T& a, const T& b) { return a < b ? b : a; }
template<class T> __forceinline const T& G7Min(const T& a, const T& b) { return b < a ? b : a; }
struct G7Elem { int f0; short p4; unsigned short cnt; int f8; };
struct G7VecR { G7V* b; G7V* e; __forceinline unsigned size() const { return e - b; } };
struct G7Arr { int p0; G7VecR v; };
struct G7Mesh { G7Elem* e; int p4; G7Arr* arr; };
struct G7Src { V1 V1 V1 virtual unsigned Count(); virtual G7Mesh* Get(unsigned i); };
G7V* __cdecl G7Copy(G7V* first, G7V* last, G7V* res, void* tag, unsigned char f);
void __stdcall G7Extract(int cnt, int f8, G7V* dst, int f0, int a, int b);
extern float g_b22d40;
struct G7Vec {
    G7V* b; G7V* e; G7V* c;
    __forceinline G7Vec() { b = 0; e = 0; c = 0; }
    __forceinline ~G7Vec() { if (b) operator delete(b); }
    void FillInsert(G7V* pos, unsigned n, const G7V& v); int _pad_prm[15]; };
struct G7Obj {
    char p0[0xb4]; G7V vb4;
    char pc0[0xc8 - 0xc0]; float m[3][3]; G7V t; float s;
    char pfc[0x254 - 0xfc]; G7Src* src; int p258; G7V out;
    char p268[0x278 - 0x268]; float f278;
    void Fit(G7V* p, G7V* dir);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005AA700")
void G7Obj::Fit(G7V* p, G7V* dir)
{
    if (!src)
    {
        return;
    }
    unsigned n = src->Count();
    unsigned base = 0;
    G7Vec pts;
    for (unsigned i = 0; i < n; i++)
    {
        G7Mesh* m = src->Get(i);
        for (unsigned j = 0; j < m->arr->v.size(); j++)
        {
            G7Elem* e = m->e;
            {
                G7V def;
                *(int*)&def.x = *(int*)&g_b22d40;
                *(int*)&def.z = *(int*)&g_b22d40;
                *(int*)&def.y = *(int*)&g_b22d40;
                unsigned need = e->cnt + base;
                unsigned sz = pts.e - pts.b;
                if (need < sz)
                {
                    G7V* c_721 = *(G7V* volatile*)&dir;
                    pts.e = G7Copy(pts.e, pts.e, pts.b + need, &dir, 0);
                }
                else
                {
                    pts.FillInsert(pts.e, need - sz, def);
                }
            }
            G7Extract(e->cnt, e->f8, pts.b + base, e->f0, 0, 0);
            base += e->cnt;
        }
    }
    if (pts.e == pts.b)
    {
        return;
    }
    float vx = vb4.x, vy = vb4.y, vz = vb4.z;
    G7V q;
    q.x = vz * m[0][2] + vy * m[0][1] + vx * m[0][0];
    q.y = vz * m[1][2] + vy * m[1][1] + vx * m[1][0];
    q.z = vz * m[2][2] + vy * m[2][1] + vx * m[2][0];
    G7V T = q * s;
    T.x = T.x + t.x;
    T.y = T.y + t.y;
    unsigned cnt = pts.e - pts.b;
    T.z = T.z + t.z;
    float mn = G7Dot(T + pts.b[0], *dir);
    float mx = mn;
    for (unsigned k = 1; k < cnt; k++)
    {
        float d = G7Dot(T + pts.b[k], *dir);
        mx = G7Max(d, mx);
        mn = G7Min(d, mn);
    }
    G7V* c_550 = dir;
    G7V* c_2424 = p;
    float sc = (float)((mn + mx) * 0.5 - G7Dot(*c_2424, *c_550) + f278);
    G7V res = *c_550 * sc + *c_2424;
    out.x = res.x;
    out.y = res.y;
    out.z = res.z;
}
#pragma code_seg()
