#include <vector>
//@@block 00645640
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
template <class T> struct W_prmw_00645640 { T v; W_prmw_00645640() {} W_prmw_00645640(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00645640 &operator=(T x) { v = x; return *this; } };
struct T836f_00645640 { V4 V1 virtual void M14(); V4 V1 V1 V1 virtual void M34(); virtual bool M38(); V1 V1 V1 virtual bool M48(void *a, void *b, char c, int d); virtual void M4C(int a, unsigned char b, int c, int d); V1 virtual void M54(int); virtual void M58(void *v); V4 V4 V1 virtual void M80(int); V1 virtual void M88(int); V4 V4 V1 V1 virtual void MB4(int *a, int *b); };
struct Pt836f_00645640 { unsigned x, y; Pt836f_00645640() {} Pt836f_00645640(const Pt836f_00645640 &o) : x(o.x), y(o.y) {} };
struct This836f_00645640 { char p0[0x14]; T836f_00645640 *t; char p18[0x13]; unsigned unsigned char f2b; char p2c[8]; int f34, f38, f3c, f40; std::vector<Pt836f_00645640> v; char p50[0x14]; int f64; char p68[8]; long f70; char p74[0xc]; int f80; bool Test(int arg); };
template <class T> inline T *W_addr_00645640(T &r) { return &r; }
#pragma code_seg(".text$00645640")
bool This836f_00645640::Test(int arg)
{
    int a, b;
    t->MB4(&a, &b);
    if (a > 1)
    {
        Pt836f_00645640 *p = &v[0];
        int dx = f34 - p->x;
        int dy = f38 - p->y;
        p->x = f3c;
        p->y = f40;
        if (v.size() == 2)
        {
            if (p->x > 0 && dx * 2 >= abs(dy))
                p->x--;
            if (p->y > 0 && dy * 2 >= abs(dx))
                p->y--;
        }
    }
    Pt836f_00645640 prev(v[v.size() - 2]);
    Pt836f_00645640 cur;
    cur.x = f34;
    cur.y = f38;
    t->M14();
    t->M80(f64);
    t->M88(f70);
    t->M54(arg);
    t->M34();
    if (t->M48(&prev, &cur, f2b, f80))
    {
        v.back() = cur;
        t->M58(&v);
        t->M4C(0, f2b, 0, f80);
    }
    t->M54(1);
    return !t->M38();
}
#pragma code_seg()
