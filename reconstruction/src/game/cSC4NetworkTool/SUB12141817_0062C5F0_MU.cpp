//@@block 0062C5F0
#include <vector>
void* __cdecl RZSTLAlloc_0062C5F0(unsigned);
extern unsigned DAT_00aa835c_0062C5F0[];
struct C648_62c_0062C5F0 { int d[10]; C648_62c_0062C5F0(); };
struct C660_62c_0062C5F0 { int d[25]; C660_62c_0062C5F0(); };
typedef std::vector<void*> HTB_62c_0062C5F0;
struct HT_62c_0062C5F0 {
    int hash; HTB_62c_0062C5F0 v; int n;
    void InitBuckets_0062C5F0(unsigned);
    HT_62c_0062C5F0() : n(0) { InitBuckets_0062C5F0(100); }
};
typedef std::vector<int> V_62c_0062C5F0;
struct Nd_62c_0062C5F0 { char color; Nd_62c_0062C5F0* parent; Nd_62c_0062C5F0* left; Nd_62c_0062C5F0* right; int v; };
struct Set_62c_0062C5F0 {
    Nd_62c_0062C5F0* hdr; int count; int cmp;
    Set_62c_0062C5F0() : hdr(0) {
        hdr = (Nd_62c_0062C5F0*)RZSTLAlloc_0062C5F0(0x14);
        count = 0;
        hdr->color = 0;
        hdr->parent = 0;
        hdr->left = hdr;
        hdr->right = hdr;
    }
};
struct __declspec(novtable) I0_62c_0062C5F0 { virtual void f0_0062C5F0(); };
struct B4_62c_0062C5F0 { virtual void g0_0062C5F0(); };
struct W14_62c_0062C5F0 { int m14_0062C5F0; char m18_0062C5F0; C648_62c_0062C5F0 m1c; W14_62c_0062C5F0() : m14_0062C5F0(0), m18_0062C5F0(0) {} };
struct S234_62c_0062C5F0 { char f; char p[11]; int a, b; S234_62c_0062C5F0() : a(0), b(0) { f = 1; } };
struct W68_62c_0062C5F0 { int m68_0062C5F0; char p6c[0x84 - 0x6c]; HT_62c_0062C5F0 h84; W68_62c_0062C5F0() : m68_0062C5F0(0) {} };
struct T62c_0062C5F0 : I0_62c_0062C5F0, B4_62c_0062C5F0 {
    int m08_0062C5F0, m0c_0062C5F0, m10_0062C5F0; W14_62c_0062C5F0 w14;
    int m44_0062C5F0, m48_0062C5F0, m4c_0062C5F0; char m50_0062C5F0, m51, m52_0062C5F0, m53_0062C5F0;
    int m54_0062C5F0, m58_0062C5F0, m5c_0062C5F0, m60_0062C5F0, m64_0062C5F0;
    W68_62c_0062C5F0 w68;
    V_62c_0062C5F0 v98;
    HT_62c_0062C5F0 ha4;
    HT_62c_0062C5F0 hb8;
    V_62c_0062C5F0 vcc, vd8, ve4, vf0, vfc, v108, v114; int m120_0062C5F0;
    C660_62c_0062C5F0 c124;
    C660_62c_0062C5F0 c188;
    unsigned m1ec_0062C5F0; int m1f0_0062C5F0, m1f4_0062C5F0, m1f8_0062C5F0, m1fc_0062C5F0; int m200_0062C5F0; float m204_0062C5F0; int m208_0062C5F0; int p20c; int m210_0062C5F0;
    Set_62c_0062C5F0 s214;
    int m220_0062C5F0, m224_0062C5F0;
    Set_62c_0062C5F0 s228;
    S234_62c_0062C5F0 s234;
    char p248[0x2b8 - 0x248];
    V_62c_0062C5F0 v2b8;
    char p2c4[0x2e4 - 0x2c4];
    V_62c_0062C5F0 v2e4, v2f0, v2fc;
    char p308[0x330 - 0x308];
    V_62c_0062C5F0 v330, v33c, v348;
    char m354_0062C5F0; int m358_0062C5F0; int m35c_0062C5F0;
    T62c_0062C5F0(int type);
};
#pragma code_seg(".text$0062C5F0")
T62c_0062C5F0::T62c_0062C5F0(int type)
    : m08_0062C5F0(0), m0c_0062C5F0(0), m10_0062C5F0(0),
      m44_0062C5F0(0), m48_0062C5F0(0), m4c_0062C5F0(0), m50_0062C5F0(0), m52_0062C5F0(1), m53_0062C5F0(0),
      m54_0062C5F0(0), m58_0062C5F0(0), m5c_0062C5F0(0), m60_0062C5F0(0), m64_0062C5F0(0),
      m120_0062C5F0(0),
      m1ec_0062C5F0(~DAT_00aa835c_0062C5F0[type] & 0x1f4f), m1f0_0062C5F0(0), m1f4_0062C5F0(0), m1f8_0062C5F0(0), m1fc_0062C5F0(0), m200_0062C5F0(-1), m204_0062C5F0(-1.0f), m208_0062C5F0(1), m210_0062C5F0(0),
      m220_0062C5F0(0), m224_0062C5F0(0),
      m354_0062C5F0(0), m358_0062C5F0(0), m35c_0062C5F0(type)
{
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
