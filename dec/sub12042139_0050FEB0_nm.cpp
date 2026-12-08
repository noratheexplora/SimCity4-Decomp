#include <new>
struct Strm50 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual bool Read8(void*); virtual bool Read32(unsigned*);
};
Strm50* __cdecl F73_005D9FA0(Strm50*, bool*);
void __cdecl RZSTLFree(void*);
void* __cdecl G284Alloc(unsigned int);
bool __cdecl G126F_005d9730(Strm50*, unsigned int, void*, int);
struct LN50 { LN50* next; LN50* prev; void* val; };
struct Pr50 { unsigned k; unsigned v; Pr50(const unsigned& a, const unsigned& b) : k(a), v(b) {} };
struct Res50 { int a; int b; bool c; };
struct Map50 { char p[0x10]; unsigned count; void Clear(); void Resize(unsigned); void Insert(Res50*, const Pr50*); };
struct List50 {
    LN50* head; unsigned size;
    __forceinline void push_back(void* const& v) {
        LN50* pos = head;
        LN50* nd = (LN50*)G284Alloc(0xc);
        new (&nd->val) void*(v);
        LN50* pv = pos->prev;
        nd->next = pos;
        nd->prev = pv;
        pv->next = nd;
        pos->prev = nd;
    }
};
struct Auto50 {
    char p0[0x10];
    unsigned char m10;
    char p11[0x3c - 0x11];
    unsigned char m3c[8];
    List50 lst;
    bool m4c;
    char p4d[0xa3d - 0x4d];
    bool ma3d;
    char pa3e[0xa64 - 0xa3e];
    Map50 ma64;
    bool ma78;
    bool ReadInternal(Strm50* s, unsigned short version);
};
#pragma code_seg(".text$0050FEB0")
bool Auto50::ReadInternal(Strm50* s, unsigned short version)
{
    bool ok;
    if (version > 6) ok = false; else {
    m10 = 1;
    s->Read8(m3c);
    F73_005D9FA0(s, &m4c);
    F73_005D9FA0(s, &ma3d);
    s->Read32(&lst.size);
    {
        LN50* n = lst.head->next;
        while (n != lst.head) {
            LN50* t = n;
            n = n->next;
            RZSTLFree(t);
        }
        lst.head->next = lst.head;
        lst.head->prev = lst.head;
    }
    for (unsigned i = 0; i < lst.size; i++) {
        char* p = 0;
        G126F_005d9730(s, 0xa9b40f05, &p, 0);
        lst.push_back(p);
    }
    if (version > 4) {
        unsigned cnt;
        s->Read32(&cnt);
        Map50* m = &ma64;
        m->Clear();
        for (unsigned j = 0; j < cnt; j++) {
            unsigned k, v;
            s->Read32(&k);
            s->Read32(&v);
            Pr50 pr(k, v);
            m->Resize(m->count + 1);
            Res50 r;
            m->Insert(&r, &pr);
        }
        ma78 = version < 6;
    } else {
        ma78 = 1;
    }
        ok = true;
    }
    return ok;
}
#pragma code_seg()
// submitted: draft6-b; model claude-opus-5-5
// improves: 0050FEB0
