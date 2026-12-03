//@@block 006C1E50
void *__cdecl RZAlloc_6C_006C1E50(unsigned int);
template <class T> struct W_prmw_006C1E50 { T v; W_prmw_006C1E50() {} W_prmw_006C1E50(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_006C1E50 &operator=(T x) { v = x; return *this; } };
struct TNode_6C_006C1E50 { char color; char pad[3]; TNode_6C_006C1E50 *parent; TNode_6C_006C1E50 *left; TNode_6C_006C1E50 *right; int kv[2]; };
struct Map_6C_006C1E50 {
    TNode_6C_006C1E50 *h; int n; int cmp;
    __forceinline Map_6C_006C1E50()
    {
        h = 0;
        h = (TNode_6C_006C1E50 *)RZAlloc_6C_006C1E50(0x18);
        n = 0;
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    }
};
struct LNode_6C_006C1E50 { LNode_6C_006C1E50 *next; LNode_6C_006C1E50 *prev; int d[11]; };
struct List_6C_006C1E50 {
    LNode_6C_006C1E50 *h;
    __forceinline List_6C_006C1E50()
    {
        h = 0;
        LNode_6C_006C1E50 *n = (LNode_6C_006C1E50 *)RZAlloc_6C_006C1E50(0x34);
        n->next = n;
        n->prev = n;
        h = n;
    }
};
struct Svc_6C_006C1E50 { virtual void a0_006C1E50(); virtual void a1_006C1E50(); virtual void a2(); virtual void a3_006C1E50(); virtual void a4_006C1E50(); virtual void a5_006C1E50();
    virtual void a6_006C1E50(); virtual void a7_006C1E50(); virtual void a8(); virtual void a9_006C1E50(); virtual void a10_006C1E50(); virtual void a11_006C1E50();
    virtual char Query(int, int); };
extern Svc_6C_006C1E50 *g_b43d14_6C_006C1E50;
struct I0_6C_006C1E50 { virtual void i0_006C1E50(); };
struct I1_6C_006C1E50 { virtual void i1(); };
struct PH_6C_006C1E50 { int d[4]; PH_6C_006C1E50(); virtual void p0_006C1E50(); };
struct I3_6C_006C1E50 { virtual void i3_006C1E50(); };
struct Lot_6C_006C1E50 : I0_6C_006C1E50, I1_6C_006C1E50, PH_6C_006C1E50, I3_6C_006C1E50 {
    char m20, m21, m22, m23;
    int m24_006C1E50, m28_006C1E50, m2c_006C1E50, m30_006C1E50, m34_006C1E50, m38_006C1E50, m3c_006C1E50;
    Map_6C_006C1E50 map40;
    int m4c_006C1E50, m50_006C1E50, m54_006C1E50, m58_006C1E50, m5c_006C1E50;
    Map_6C_006C1E50 map60;
    int m6c_006C1E50, m70_006C1E50, m74_006C1E50;
    unsigned char m78_006C1E50, m79_006C1E50, m7a_006C1E50, m7b_006C1E50, m7c_006C1E50, m7d_006C1E50, m7e, m7f_006C1E50, m80_006C1E50, m81_006C1E50, m82_006C1E50;
    List_6C_006C1E50 list84;
    W_prmw_006C1E50<unsigned char> m88_006C1E50;
    virtual void i0_006C1E50();
    virtual void i1();
    virtual void p0_006C1E50();
    virtual void i3_006C1E50();
    Lot_6C_006C1E50(int x, int z, int sx, int sz, unsigned char orient);
};
#pragma code_seg(".text$006C1E50")
Lot_6C_006C1E50::Lot_6C_006C1E50(int x, int z, int sx, int sz, unsigned char orient)
    : m24_006C1E50(0), m28_006C1E50(0), m2c_006C1E50(0), m30_006C1E50(0), m34_006C1E50(0), m38_006C1E50(0), m3c_006C1E50(0),
      m4c_006C1E50(0), m50_006C1E50(0), m54_006C1E50(0), m58_006C1E50(0), m5c_006C1E50(0),
      m6c_006C1E50(0), m70_006C1E50(0), m74_006C1E50(0),
      m78_006C1E50(0), m79_006C1E50(0), m7a_006C1E50(0), m7b_006C1E50(0), m7c_006C1E50(0), m7d_006C1E50(0), m7f_006C1E50(0), m80_006C1E50(0), m81_006C1E50(0), m82_006C1E50(0),
      m88_006C1E50(0xff)
{
    int x2 = x + sx - 1;
    int z2 = z + sz - 1;
    m20 = x;
    m21 = z;
    m22 = x2;
    m23 = z2;
    m7e = orient;
    switch (orient)
    {
        case 0:
        m7a_006C1E50 = x2;
        m7b_006C1E50 = z;
        m7c_006C1E50 = sx;
        m7d_006C1E50 = sz;
        break;
        case 1:
        m7a_006C1E50 = x2;
        m7b_006C1E50 = z2;
        m7c_006C1E50 = sz;
        m7d_006C1E50 = sx;
        break;
        case 2:
        m7a_006C1E50 = x;
        m7b_006C1E50 = z2;
        m7c_006C1E50 = sx;
        m7d_006C1E50 = sz;
        break;
        case 3:
        m7a_006C1E50 = x;
        m7b_006C1E50 = z;
        m7c_006C1E50 = sz;
        m7d_006C1E50 = sx;
        break;
    }
    m81_006C1E50 = g_b43d14_6C_006C1E50->Query(m7a_006C1E50, m7b_006C1E50);
}
#pragma code_seg()
