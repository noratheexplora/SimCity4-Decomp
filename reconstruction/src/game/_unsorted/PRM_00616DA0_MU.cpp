#include <string.h>
template <class T> struct W_prmw_00616DA0 { T v; W_prmw_00616DA0() {} W_prmw_00616DA0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00616DA0 &operator=(T x) { v = x; return *this; } };
struct Buf_00616DA0 { char *p; void Alloc(int n, char *t); };
struct S24 { int a[8]; char *b; char *e; W_prmw_00616DA0<int> c; int s[3]; int F(Buf_00616DA0 *out, int *o); };
#pragma code_seg(".text$00616DA0")
int S24::F(Buf_00616DA0 *out, int *o)
{
    int x1;
    char * c_343 = e;
    int n = (c_343 - b) / 24;
    {
        char t = 0;
        Buf_00616DA0 * c_15 = out;
        char * a_123 = &t;
        int a_191 = (n * 24);
        c_15->Alloc(a_191, a_123);
    }
    int a_31 = n * 24;
    memcpy(out->p, b, a_31);
    {
        int x0 = s[0];
        s[0] = o[0];
        int * c_344 = o;
        int * c_342 = c_344;
        int * c_124 = c_342;
        c_124[0] = x0;
    }
    {
        x1 = s[1];
        s[1] = o[1];
        o[1] = x1;
    }
    int x2 = s[2];
    int * c_211 = o;
    int * c_146 = c_211;
    s[2] = c_146[2];
    c_146[2] = x2;
    return n;
}
#pragma code_seg()
