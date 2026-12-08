#include <string.h>
#include <list>
#include <map>
struct Ref76 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct B76 { unsigned vt, x; void Ctor(); };   // 0x90da1e
struct AR76 {
    Ref76 *p;
    AR76(Ref76 *x) : p(x) { if (p) p->AddRef(); }
};
struct RA76 { Ref76 *a[5]; RA76() { memset(a, 0, sizeof a); } };
struct V0 { unsigned vt0; V0() { vt0 = 0xa83524; } };
struct V1 { unsigned vt1; V1() { vt1 = 0xa81174; } };
struct Base76 : V0, V1 {
    B76 b;
    Base76() {
        b.Ctor();
        vt0 = 0xab5114;
        vt1 = 0xab5104;
        b.vt = 0xab50ec;
    }
};
struct C76 : Base76 {
    AR76 r;
    int a14, a18;
    RA76 ra;
    int a30, a34;
    std::list<int> l;
    std::map<int, int> m;
    int a48, a4c, a50, a54;
    char a58;
    char pad59[0x70 - 0x59];
    int a70, a74, a78;
    C76(Ref76 *x);
};
#pragma code_seg(".text$0076F160")
C76::C76(Ref76 *x) : r(x), a14(0), a18(0), a30(0), a34(0), a48(0), a4c(0), a50(1), a54(0), a58(0), a70(0), a78(0)
{
    Ref76 **q = ra.a;
    for (int i = 5; i; i--, q++) {
        Ref76 *p = *q;
        if (p) {
            *q = 0;
            p->Release();
        }
    }
}
#pragma code_seg()
