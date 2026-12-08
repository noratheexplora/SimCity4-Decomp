//@@block 00711610
void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
struct N711 { N711* next; N711* prev; int pad[6]; unsigned val; unsigned char kind; unsigned char idx; };
#include <list>
#include <string.h>
struct I711 { int pad[6]; unsigned val; unsigned char kind; unsigned char idx; };
typedef std::list<I711> L711;
struct R711 { int a, b, c, d; };
struct B711 { virtual void v0(); virtual void v1(); virtual void v2(); virtual L711* GetList(); virtual void Refresh(); virtual R711* GetRect(R711* out); };
struct S711 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SetA(int); virtual void v6(); virtual void F7(); virtual void v8(); virtual void F9(int);
    virtual void F10(int); virtual void v11(); virtual void F12(); virtual void F13(int, int); virtual void v14();
    virtual void F15(); virtual void F16(void*); virtual void F17(int); virtual void v18(); virtual void F19(R711);
};
struct A711 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual B711* GetB(); };
struct T711 {
    char pad[0xc54]; int c54; char p2[0xc78 - 0xc58]; char c78[0x24]; char c9c[0x24]; char cc0[4];
    bool F(S711* s, A711* a);
};
#pragma code_seg(".text$00711610")
bool T711::F(S711* s, A711* a)
{
    if (s == 0 || a == 0)
        return false;
    B711* b = a->GetB();
    L711* l = b->GetList();
    if (l->empty()) {
        b->Refresh();
        if (l->empty())
            return false;
    }
    unsigned* cnt = (unsigned*)FUN_0090cf54(0xc);
    memset(cnt, 0, 0xc);
    L711::iterator e = l->end();
    for (L711::iterator it = l->begin(); it != e; ++it)
        cnt[it->idx] += it->val;
    int sel = 0;
    if (cnt[1] > cnt[0])
        sel = 1;
    if (cnt[2] > cnt[sel])
        sel = 2;
    int kind = l->front().kind;
    R711 tmp;
    s->F19(*b->GetRect(&tmp));
    s->F7();
    s->F15();
    s->F16(0);
    s->F17(c54);
    s->F9(0);
    s->F12();
    s->F10(1 << kind);
    switch (kind) {
    case 0:
    case 1:
    case 2:
        s->F13(0x1cf, 0);
        s->F13(3, 1);
        switch (sel) {
        case 0:
            s->F16(c9c);
            FUN_0090cf63(cnt);
            return true;
        case 1:
            s->F16(cc0);
            FUN_0090cf63(cnt);
            return true;
        case 2:
            s->F16(c78);
            FUN_0090cf63(cnt);
            return true;
        }
        break;
    case 3:
        s->SetA(1);
        s->F13(0x30, 1);
        FUN_0090cf63(cnt);
        return true;
    }
    FUN_0090cf63(cnt);
    return false;
}
// submitted: wave18-a; model claude-opus-5-5
// fixes-bug: best draft calls F7 before GetRect/F19 (original order is GetRect, F19, F7) and relies on volatile
// improves: 00711610
