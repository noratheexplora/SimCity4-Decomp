//@@block 004F6140
void *__cdecl FUN_0090cf54_004F6140(unsigned n);
extern unsigned DAT_00b21ae8_004F6140;
template <class T> struct W_prmw_004F6140 { T v; W_prmw_004F6140() {} W_prmw_004F6140(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004F6140 &operator=(T x) { v = x; return *this; } };
struct RZTimer6_004F6140 { RZTimer6_004F6140(int units); char d[0x18]; };
struct CritSec6_004F6140 { CritSec6_004F6140(); char d[8]; };
struct P6_004F6140 { void *p; P6_004F6140() : p(0) {} };
struct ListN6_004F6140 { ListN6_004F6140 *next; ListN6_004F6140 *prev; void *data; };
struct List6_004F6140 {
    ListN6_004F6140 *node;
    List6_004F6140() : node(0) {
        ListN6_004F6140 *n = (ListN6_004F6140 *)FUN_0090cf54_004F6140(12);
        n->next = n;
        n->prev = n;
        node = n;
    }
};
struct G6_004F6140 { unsigned v; G6_004F6140() : v(DAT_00b21ae8_004F6140) {} };
struct __declspec(novtable) IA6_004F6140 { virtual void a0_004F6140() = 0; };
struct IB6_004F6140 { virtual void b0_004F6140(); };
struct IC6_004F6140 { virtual void c0_004F6140(); };
struct C6_004F6140 : IA6_004F6140, IB6_004F6140, IC6_004F6140 {
    P6_004F6140 mc;
    P6_004F6140 m10;
    bool m14_004F6140;
    int m18_004F6140;
    int pad1c;
    RZTimer6_004F6140 m20_004F6140;
    int m38_004F6140;
    CritSec6_004F6140 m3c;
    CritSec6_004F6140 m44;
    CritSec6_004F6140 m4c;
    List6_004F6140 m54;
    List6_004F6140 m58;
    List6_004F6140 m5c;
    G6_004F6140 m60, m64, m68, m6c, m70, m74;
    char pad78[8];
    struct K6_004F6140 { unsigned id; bool b; K6_004F6140() { b = false; id = 0x49e50ba1; } } m80;
    int m88_004F6140;
    int m8c_004F6140;
    W_prmw_004F6140<int> m90;
    C6_004F6140();
    virtual void a0_004F6140();
    virtual void b0_004F6140();
    virtual void c0_004F6140();
};
#pragma code_seg(".text$004F6140")
C6_004F6140::C6_004F6140() : m14_004F6140(false), m18_004F6140(0), m20_004F6140(4), m38_004F6140(0), m88_004F6140(0), m8c_004F6140(0)
{
    m90 = 0;
}
#pragma code_seg()
