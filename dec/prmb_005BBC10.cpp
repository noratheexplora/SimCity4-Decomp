//@@block 005BBC10
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, cos, sin, fabs)
extern float g1002_b22e40;
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct G1002n_Body {
    float px, py, vx, vy, f10, f14, angle, f1c, hx, hz, f28, mass, f30, f34, f38, f3c, f40, f44;
    float g48, g4c, g50, f54, f58, f5c, ex, ez, inertia, rc, rs;
    unsigned char b75, b76, b77; Z_prmz<unsigned char> b74; int w, h; Z_prmz<int> key;
    __forceinline G1002n_Body() {
        g48 = g1002_b22e40; g4c = g1002_b22e40;
        px = 0.0f; py = 0.0f; vx = 0.0f; vy = 0.0f; hx = 0.0f; hz = 0.0f; f30 = 0.0f; f34 = 0.0f;
        f40 = 0.0f; f44 = 0.0f; g50 = g1002_b22e40; f54 = 0.0f; f58 = 0.0f; ex = 0.0f; ez = 0.0f;
    }
    void Init(const void* d);
    void CopyFrom(const G1002n_Body& b); int _pad_prm[2]; };
struct G1002n_Node { G1002n_Node* next; G1002n_Node* prev; G1002n_Body val; };
struct G1002n_Pool { void* Alloc(unsigned); };
extern G1002n_Pool g1002_b62608;
extern const float DAT_00aa0f98;
__forceinline int G1002n_FloorI(float v) { float t = v - 0.5f + DAT_00aa0f98; int i = *(int*)&t - 0x4b400000; int j = i + 1; if (v == (float)j) i = j; return i; }
__forceinline int G1002n_CeilI(float v) { float t = 0.5f + v + DAT_00aa0f98; int i = *(int*)&t - 0x4b400000; int j = i - 1; if (v == (float)j) i = j; return i; }
__forceinline void G1002n_Push(G1002n_Node* head, const G1002n_Body& b)
{
    G1002n_Node* n = (G1002n_Node*)g1002_b62608.Alloc(0x8c);
    G1002n_Body* v = &n->val;
    if (v) v->CopyFrom(b);
    G1002n_Node* pr = head->prev;
    n->next = head;
    n->prev = pr;
    pr->next = n;
    head->prev = n;
}
struct G1002n_Sim {
    G1002n_Node* l0; G1002n_Node* l4; G1002n_Node* l8; char p[0x28 - 0xc]; float inv;
    void AddToSectorMap(G1002n_Body*);
    G1002n_Body* Add(const void* d, bool rot);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005BBC10")
G1002n_Body* G1002n_Sim::Add(const void* d, bool rot)
{
    {
        G1002n_Body b;
        b.b75 = 0;
        *W_addr(b.b76) = 1;
        G1002n_Body c_41 = b;
        b.Init(d);
        b.inertia = b.mass * 48.0f / (b.hz * b.hz + b.hx * b.hx);
        if (rot)
        {
            unsigned char c_1032 = b.b75;
            *W_addr(c_1032) = 1;
            volatile float c = (float)cos(b.angle);
            *(int*)&b.rc = *(int*)&c;
            volatile float s = (float)sin(b.angle);
            *(int*)&b.rs = *(int*)&s;
            float as = (float)fabs(b.rs);
            float ac = (float)fabs(b.rc);
            float ex = b.hx * ac + as * b.hz;
            *(int*)&b.ex = *(int*)&ex;
            float ez = as * b.hx + ac * b.hz;
            int k0 = G1002n_FloorI((b.py - ez) * inv);
            b.ez = ez;
            int k1 = G1002n_FloorI((b.px - ex) * inv);
            b.key = (k1 << 16) + k0 + 0x40004000;
            b.w = G1002n_CeilI(ex * inv * 2.0f);
            b.h = G1002n_CeilI(ez * inv * 2.0f);
            G1002n_Push(l8, b);
            AddToSectorMap(&l8->prev->val);
            return &l8->prev->val;
        }
        double a_95 = (b.hz * b.hz + b.hx * b.hx);
        int r = G1002n_CeilI((float)sqrt(a_95) * inv);
        b.w = r;
        if (b.mass < 1e-5f)
        {
            G1002n_Push(l4, b);
            return &l4->prev->val;
            b.b74 = 1;
        }
        G1002n_Node* c_206 = l0;
        G1002n_Push(c_206, b);
        b.h = r;
    }
    G1002n_Node* c_217 = l0->prev;
    G1002n_Node* c_250 = c_217;
    return &l0->prev->val;
}
#pragma code_seg()
