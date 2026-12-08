//@@block 0062C5F0
void* __cdecl FUN_0090cf54(unsigned);
extern void* PTR_PTR_00a81174;
extern void* PTR_FUN_00aa8748;
extern void* PTR_FUN_00aa8738;
extern unsigned DAT_00aa835c[];
struct C648_62c { int d[10]; C648_62c(); };
struct C660_62c { int d[25]; C660_62c(); };
struct HTB_62c { int b, e, c; HTB_62c() : b(0), e(0), c(0) {} };
struct HT_62c {
    int hash; HTB_62c v; int n;
    void InitBuckets(unsigned);
    HT_62c() : n(0) { InitBuckets(100); }
};
struct V_62c { int b, e, c; V_62c() : b(0), e(0), c(0) {} };
struct Nd_62c { char color; Nd_62c* parent; Nd_62c* left; Nd_62c* right; int v; };
struct Set_62c {
    Nd_62c* hdr; int count; int cmp;
    Set_62c() : hdr(0) {
        hdr = (Nd_62c*)FUN_0090cf54(0x14);
        count = 0;
        hdr->color = 0;
        hdr->parent = 0;
        hdr->left = hdr;
        hdr->right = hdr;
    }
};
struct __declspec(novtable) I0_62c { virtual void f0(); };
struct B4_62c { virtual void g0(); };
struct S8_62c { int m08, m0c, m10, m14; char m18; S8_62c() : m08(0), m0c(0), m10(0), m14(0), m18(0) {} };
struct S44_62c { int m44, m48, m4c; char m50, m51, m52, m53; int m54, m58, m5c, m60, m64, m68;
    S44_62c() : m44(0), m48(0), m4c(0), m50(0), m52(1), m53(0), m54(0), m58(0), m5c(0), m60(0), m64(0), m68(0) {} };
struct S234_62c { char f; char p[11]; int a, b; S234_62c() : a(0), b(0) { f = 1; } };
struct T62c : I0_62c, B4_62c {
    int m08, m0c, m10, m14; char m18;
    C648_62c m1c;
    int m44, m48, m4c; char m50, m51, m52, m53;
    int m54, m58, m5c, m60, m64, m68;
    char p6c[0x84 - 0x6c];
    HT_62c h84;
    V_62c v98;
    HT_62c ha4;
    HT_62c hb8;
    V_62c vcc, vd8, ve4, vf0, vfc, v108, v114; int m120;
    C660_62c c124;
    C660_62c c188;
    unsigned m1ec; int m1f0, m1f4, m1f8, m1fc; int m200; float m204; int m208; int p20c; int m210;
    Set_62c s214;
    int m220, m224;
    Set_62c s228;
    S234_62c s234;
    char p248[0x2b8 - 0x248];
    V_62c v2b8;
    char p2c4[0x2e4 - 0x2c4];
    V_62c v2e4, v2f0, v2fc;
    char p308[0x330 - 0x308];
    V_62c v330, v33c, v348;
    char m354; int m358; int m35c;
    T62c(int type);
};
#pragma code_seg(".text$0062C5F0")
T62c::T62c(int type)
    : m08(0), m0c(0), m10(0), m14(0), m18(0),
      m44(0), m48(0), m4c(0), m50(0), m52(1), m53(0),
      m54(0), m58(0), m5c(0), m60(0), m64(0), m68(0),
      m120(0),
      m1ec(~DAT_00aa835c[type] & 0x1f4f), m1f0(0), m1f4(0), m1f8(0), m1fc(0), m200(-1), m204(-1.0f), m208(1), m210(0),
      m220(0), m224(0),
      m354(0), m358(0), m35c(type)
{
}
#pragma code_seg()
// submitted: wave24-a; model claude-opus-5-5
// improves: 0062C5F0
