//@@block 00666060
#include <string>
#include <stdlib.h>
#define D1_00666060(n) virtual void n();
#define D4_00666060(n) D1_00666060(n##a) D1_00666060(n##b) D1_00666060(n##c) D1_00666060(n##d)
#define D16_00666060(n) D4_00666060(n##0) D4_00666060(n##1) D4_00666060(n##2) D4_00666060(n##3)
struct O2_6060_00666060 { D4_00666060(a) D1_00666060(b) D1_00666060(c) virtual const char *Data(); virtual unsigned Size(); };
struct O_6060_00666060 { D16_00666060(a) D16_00666060(b) D16_00666060(c) D16_00666060(d) D4_00666060(e) D4_00666060(f) D1_00666060(g) virtual O2_6060_00666060 *Name(); };
struct W_6060_00666060 { char pad[0xc]; O_6060_00666060 *o; };
struct S_6060_00666060 { int pre; std::string s; int post; __forceinline S_6060_00666060(const char *p, unsigned n) : s(p, n) {} };
#pragma code_seg(".text$00666060")
int F00666060_00666060(W_6060_00666060 *a, W_6060_00666060 *b)
{
    O_6060_00666060 *oa = a->o;
    O_6060_00666060 *ob = b->o;
    O2_6060_00666060 *p = oa->Name();
    S_6060_00666060 s1(p->Data(), p->Size());
    O2_6060_00666060 *p2 = ob->Name();
    S_6060_00666060 s2(p2->Data(), p2->Size());
    return atoi(s1.s.c_str()) - atoi(s2.s.c_str());
}
#pragma code_seg()


