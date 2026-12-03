#include <vector>
#include <map>
//@@block 00704120
void *__cdecl RZAlloc_70_00704120(unsigned int);
template <class T> struct W_prmw_00704120 { T v; W_prmw_00704120() {} W_prmw_00704120(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00704120 &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz_00704120 { T v; Z_prmz_00704120() : v(0) {} Z_prmz_00704120(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz_00704120 &operator=(T x) { v = x; return *this; } };
struct Timer_70_00704120 { int d[6]; Timer_70_00704120(int); };
struct Calib_70_00704120 { float rate; int d[9]; Calib_70_00704120(); };
struct Date_70_00704120 { int d[4]; Date_70_00704120(unsigned int, unsigned int, unsigned int); };
struct TNode_70_00704120 { Z_prmz_00704120<char> color; char pad[3]; Z_prmz_00704120<TNode_70_00704120 *> parent; TNode_70_00704120 *left; TNode_70_00704120 *right; int kv[8]; };
struct Map_70_00704120 {
    TNode_70_00704120 *h; W_prmw_00704120<int> n; int cmp;
    __forceinline Map_70_00704120()
    {
        h = 0;
        h = (TNode_70_00704120 *)RZAlloc_70_00704120(0x30);
        n = 0;
        
        h->left = h;
        h->right = h;
    }
};
__forceinline void Fill_70_00704120(unsigned int *p, int n, const unsigned int &v) { for (; n > 0; --n, ++p) *p = v; }
struct Vec5_70_00704120 {
    unsigned int *b, *e, *c;
    __forceinline Vec5_70_00704120()
    {
        b = 0; e = 0; c = 0;
        unsigned int *p = (unsigned int *)RZAlloc_70_00704120(0x14);
        c = p + 5;
        b = p;
        unsigned int z = 0;
        Fill_70_00704120(p, 5, z);
        e = p + 5;
    }
};
struct V28_70_00704120 { int d[7]; };
struct IA_70_00704120 { virtual void a0_00704120(); };
struct IB_70_00704120 { virtual void b0_00704120(); };
struct SA_70_00704120 { virtual void s0_00704120(); };
struct SB_70_00704120 { virtual void t0_00704120(); };
struct Svc_70_00704120 : SA_70_00704120, SB_70_00704120 {
    unsigned int id; int prio; int tick; int pad14; bool running;
    Svc_70_00704120(unsigned int, int);
};
struct IC_70_00704120 { virtual void c0_00704120(); };
extern float g_b0a840_70_00704120;
extern float g_b0a83c_70_00704120;
struct Sim_70_00704120 : IA_70_00704120, IB_70_00704120, Svc_70_00704120, IC_70_00704120 {
    int m28_00704120;
    char m2c_00704120, m2d_00704120, m2e_00704120;
    int m30_00704120, m34_00704120, m38_00704120, m3c_00704120, m40_00704120;
    char m44_00704120;
    Timer_70_00704120 t48_00704120;
    Timer_70_00704120 t60_00704120;
    int m78_00704120, m7c_00704120, m80_00704120, m84_00704120;
    Calib_70_00704120 cal;
    int mb0[11];
    char mdc[11];
    Date_70_00704120 date;
    int mf8_00704120, mfc, m100, m104;
    std::vector<unsigned> vec;
    std::map<int, V28_70_00704120> maps[11];
    Timer_70_00704120 t198_00704120;
    float m1b0[11];
    virtual void a0_00704120();
    virtual void b0_00704120();
    virtual void s0_00704120();
    virtual void t0_00704120();
    virtual void c0_00704120();
    Sim_70_00704120();
};
#pragma code_seg(".text$00704120")
Sim_70_00704120::Sim_70_00704120() : Svc_70_00704120(0x46956659, 0xffe17b80),
    m28_00704120(0), m2c_00704120(0), m2d_00704120(0), m2e_00704120(0), m30_00704120(0), m34_00704120(0), m38_00704120(0), m3c_00704120(3), m40_00704120(0), m44_00704120(1),
    t48_00704120(4), t60_00704120(4), m78_00704120(0xf), m7c_00704120(4), m80_00704120(100), m84_00704120(0xf), date(1, 1, 2000), mf8_00704120(0), vec(5), t198_00704120(4)
{
    for (int k = 0; k < 11; k++)
    {
        m1b0[k] = 0.0;
    }
    mfc = 5000;
    m100 = 1000;
    m104 = 100;
    for (int i = 0; i < 11; i++)
    {
        mb0[i] = 0;
        mdc[i] = 0;
    }
    g_b0a840_70_00704120 = cal.rate;
    g_b0a83c_70_00704120 = 1.0f / g_b0a840_70_00704120;
}
#pragma code_seg()
