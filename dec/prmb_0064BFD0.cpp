//@@block 0064BFD0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
#pragma intrinsic(cos, sin)
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct K9Vec { float z; Z_prmz<float> x; Z_prmz<float> y; };
__forceinline K9Vec K9_V(float x, float y, float z) { K9Vec r; r.x = x; r.y = y; r.z = z; return r; }
__forceinline K9Vec K9_Mul(const K9Vec& a, float s) { return K9_V(a.x * s, a.y * s, a.z * s); }
__forceinline K9Vec K9_Sub(const K9Vec& a, const K9Vec& b) { return K9_V(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline K9Vec K9_Add(const K9Vec& a, const K9Vec& b) { return K9_V(a.x + b.x, a.y + b.y, a.z + b.z); }
struct K9W {
    float x, y, z;
    __forceinline K9W() {}
    __forceinline K9W(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline K9W operator*(float s) const { return K9W(x * s, y * s, z * s); }
    __forceinline K9W operator-(const K9W& o) const { return K9W(x - o.x, y - o.y, z - o.z); }
    __forceinline K9W operator+(const K9W& o) const { return K9W(x + o.x, y + o.y, z + o.z); }
};
struct K9Mat { K9Vec c0, c1, c2; };
struct K9Var { int a, b; unsigned int t; };
struct K9Props;
bool __cdecl K9_GetProp(K9Props* p, unsigned int id, K9Var* v);
struct K9Res { V4 V1 V1 V1 V1 V1 V1 virtual K9Props* GetProps(); };
struct K9Occ { V4 virtual K9Res* GetRes(); };
struct K9Vtx { float x, y, z; unsigned char c[4]; float u, v; };
K9Vtx* __cdecl K9_Copy(K9Vtx* f, K9Vtx* l, K9Vtx* d, char* tag, int z);
struct K9VVec {
    K9Vtx* b; K9Vtx* e; K9Vtx* c;
    void Insert(K9Vtx* at, K9Vtx* v, char* tag, int n, bool m);
    __forceinline void Push(K9Vtx* v, char* tag) { if (e != c) { if (e) *e = *v; ++e; } else Insert(e, v, tag, 1, 1); }
};
extern float g_aa9b18[4];
extern float g_aa9b28[4];
struct K9Pole { char p0[0x25]; K9Occ occ; char p28[0xa0 - 0x28]; float px, py, pz; char pac[0xe8 - 0xac]; K9VVec verts; void CreateFloor(); };
#pragma code_seg(".text$0064BFD0")
void K9Pole::CreateFloor()
{
    float pts[8];
    pts[0] = -1.0f;
    pts[1] = -1.0f;
    pts[2] = -1.0f;
    pts[3] = 1.0f;
    pts[4] = 1.0f;
    pts[5] = 1.0f;
    pts[6] = 1.0f;
    pts[7] = -1.0f;
    K9Mat m;
    m.c0.z = 0.0f;
    m.c0.x = 1.0;
    m.c0.y = 0.0f;
    m.c1.x = 0.0;
    m.c1.y = 1.0f;
    m.c1.z = 0.0f;
    m.c2.z = 1.0f;
    K9Var var;
    var.a = 0;
    var.b = 0;
    if (K9_GetProp(occ.GetRes()->GetProps(), 0x27812821, &var) && (((var.t = 0) & 0xffff0000) == 0x5030000 || ((var.t = 0) & 0xffff0000) == 0x5040000))
    {
        float c = (float)cos(0.78539);
        float s = sin(0.78539);
        K9W X(1.0f, 0.0f, 0.0f);
        K9W Z(0.0f, 0.0f, 1.0f);
        K9W r0 = X * c - Z * s;
        m.c0.x = r0.x;
        m.c1.x = r0.y;
        K9W r2 = X * s + Z * c;
        m.c2.x = r0.z;
        m.c0.z = r2.x;
        m.c1.z = r2.y;
        m.c2.z = r2.z;
    }
    char tag;
    verts.e = K9_Copy(verts.e, verts.e, verts.b, &tag, 0);
    float k0 = m.c1.x * 0.0f;
    float k2 = m.c1.z * 0.0;
    K9Vtx v;
    for (int i = 0; i < 4; ++i)
    {
        v.y = py;
        v.v = g_aa9b28[i];
        float fs_43 = pts[i * 2] * 10.0f;
        float hx;
        hx = fs_43 * 0.5f;
        v.u = g_aa9b18[i];
        K9Vec r;
        r.x = m.c2.x * (pts[i * 2 + 1] * 10.0f * 0.5f) + m.c0.x * hx + k0;
        K9Vec c_3057 = m.c0;
        v.z = r.z + pz;
        v.x = r.x + px;
        verts.Push(&v, &tag);
        r.z = m.c2.z * (pts[i * 2 + 1] * 10.0f * 0.5f) + c_3057.z * hx + k2;
    }
    v.c[2] = 0xff;
    v.c[1] = 0xff;
    v.c[0] = 0xff;
    v.c[3] = 0xff;
}
#pragma code_seg()
