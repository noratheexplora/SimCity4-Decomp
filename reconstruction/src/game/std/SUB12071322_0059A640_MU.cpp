#include <vector>
#include <string>
#include "cRZString.h"
#define D4_0059A640_0059A640(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
template <class T> struct W_prmw_0059A640_0059A640 { T v; W_prmw_0059A640_0059A640() {} W_prmw_0059A640_0059A640(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0059A640_0059A640 &operator=(T x) { v = x; return *this; } };
struct Sink_a730_0059A640_0059A640 { D4_0059A640_0059A640(a) D4_0059A640_0059A640(b) D4_0059A640_0059A640(c) D4_0059A640_0059A640(d) D4_0059A640_0059A640(e) virtual void go(char *, int, int); };
struct Obj_a730_0059A640_0059A640 { char pad[0x90]; Sink_a730_0059A640_0059A640 *s; char pad2[0x49c - 0x94]; W_prmw_0059A640_0059A640<int> x; };
struct V3_a730_0059A640_0059A640 { char *b, *e, *c; char FUN_00408420_0059A640_0059A640(int, int, int *); };
int __cdecl FUN_0067bc70_0059A640_0059A640(void *);
void __cdecl FUN_0067a250_0059A640_0059A640(char *, const char *);
__declspec(noreturn) void __stdcall FUN_009ef84f_0059A640_0059A640(void *, void *);
int __cdecl FUN_009f0543_0059A640_0059A640(int);
void __cdecl FUN_0090cf63_0059A640_0059A640(void *);
extern unsigned char DAT_00b024f4_0059A640_0059A640;
template <class T> inline T *W_addr_0059A640_0059A640(T &r) { return &r; }
#pragma code_seg(".text$0059A640")
void __stdcall FUN_0059a640_0059A640_0059A640(std::vector<cRZString> *args, Obj_a730_0059A640_0059A640 *o)
{
    if (args->size() != 4)
    {
        char buf[28];
        FUN_0067a250_0059A640_0059A640(buf, "Wrong number of arguments");
        FUN_009ef84f_0059A640_0059A640(buf, &DAT_00b024f4_0059A640_0059A640);
    }
    int a = FUN_0067bc70_0059A640_0059A640(&(*args)[1]);
    int b = FUN_0067bc70_0059A640_0059A640(&(*args)[2]);
    std::string *q = &(*args)[3];
    std::string str(q->begin(), q->end());
    for (char *c = str.begin(); c != str.end(); ++c)
        *c = (char)FUN_009f0543_0059A640_0059A640(*c);
    Sink_a730_0059A640_0059A640 *s = o->s;
    if (s)
        s->go(str.begin(), a, b);
}
#pragma code_seg()
// submitted: m2-a; model claude-opus-5-5
