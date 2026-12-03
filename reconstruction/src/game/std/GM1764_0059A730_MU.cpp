#include <vector>
#include <string>
#include "cRZString.h"
#define D4_0059A730(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
template <class T> struct W_prmw_0059A730 { T v; W_prmw_0059A730() {} W_prmw_0059A730(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0059A730 &operator=(T x) { v = x; return *this; } };
struct Sink_a730_0059A730 { D4_0059A730(a) D4_0059A730(b) D4_0059A730(c) D4_0059A730(d) D4_0059A730(e) virtual void go(char *, int, int); };
struct Obj_a730_0059A730 { char pad[0x90]; Sink_a730_0059A730 *s; char pad2[0x49c - 0x94]; W_prmw_0059A730<int> x; };
struct V3_a730_0059A730 { char *b, *e, *c; char FUN_00408420_0059A730(int, int, int *); };
int __cdecl FUN_0067bc70_0059A730(void *);
void __cdecl FUN_0067a250_0059A730(char *, const char *);
__declspec(noreturn) void __stdcall FUN_009ef84f_0059A730(void *, void *);
int __cdecl FUN_009f0543_0059A730(int);
void __cdecl FUN_0090cf63_0059A730(void *);
extern unsigned char DAT_00b024f4_0059A730;
template <class T> inline T *W_addr_0059A730(T &r) { return &r; }
#pragma code_seg(".text$0059A730")
void __stdcall FUN_0059a730_0059A730(std::vector<cRZString> *args, Obj_a730_0059A730 *o)
{
    if (args->size() != 3)
    {
        char buf[28];
        FUN_0067a250_0059A730(buf, "Wrong number of arguments");
        FUN_009ef84f_0059A730(buf, &DAT_00b024f4_0059A730);
    }
    int a = FUN_0067bc70_0059A730(&(*args)[1]);
    std::string *q = &(*args)[2];
    std::string str(q->begin(), q->end());
    for (char *c = str.begin(); c != str.end(); ++c)
        *c = (char)FUN_009f0543_0059A730(*c);
    if (o->s)
        o->s->go(str.begin(), o->x, a);
}
#pragma code_seg()
