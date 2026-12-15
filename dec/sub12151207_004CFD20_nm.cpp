//@@block 004CFD20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void FUN_0090cf63(void*);
void* FUN_0090cf54(unsigned);
extern void* DAT_00a80810[];
extern int DAT_00b09604[];
struct Route;
struct RNode { RNode* next; int pad; char data[0x1e]; unsigned char flags; };
#include <string.h>
struct Box { int v[8]; };
struct Paths {
    V1 V1 V1 virtual RNode*** List();
    virtual Paths* Self();
    virtual struct Box Bounds();
};
struct PathsV4 { V4 virtual Paths* Get(); };
struct NodeI { NodeI* next; int a; PathsV4* v; };
struct NIter { NodeI* cur; NodeI** end;
    __forceinline bool More() const { return end && cur != *end; }
    __forceinline NodeI* Next() { NodeI* n = cur; cur = n->next; return n; }
    __forceinline bool Next2(NodeI*& n) { if (!end) return false; n = cur; if (n == *end) return false; cur = n->next; return true; }
};
struct NetMgr { V4 V4 V4 V1 V1 V1 virtual NIter* It(); };
extern NetMgr* DAT_00b43d08;
struct Alloc { V1 V1 V1 virtual void* New(unsigned); virtual void Free(void*); };
struct AR { Alloc* p; void FUN_00411870(); };
struct Fw { V4 V1 virtual void Get(int, int, AR*); };
Fw* FUN_008793ec();
extern Alloc* DAT_00b207dc;
struct ListH { NodeI* h; void FUN_00411d70(); };
struct Other { V16 virtual void Fill(ListH*); };
extern Other* DAT_00b43d8c;
struct SObj { V4 V1 V1 virtual const char* CStr(); };
struct SL {
    void** vt; char* p; int a, b, c;
    SObj* FUN_00603580(int, int, int);
};
struct RStr {
    __forceinline bool Empty() const { return b == e; }
    void FUN_0040ebc0(const char*, const char*, void*);
    void FUN_004081d0(const char*, const char*, void*);
    void FUN_00408a70(const char*, const char*, void*);
    char* b; char* e;
};
struct ResS { int a; RStr s;
    __forceinline bool Empty() { return s.b == s.e; }
    __forceinline RStr* Str() { return &s; }
};
struct SS { void** vt; char* b; char* e; char* c; int n; };
struct SS2 { void** vt; char* b; char* e; char* c; int n;
    __forceinline SS2() { b = 0; e = 0; c = 0; char* mem = (char*)FUN_0090cf54(8); b = mem; e = mem; c = mem + 8; *mem = 0; n = 0; vt = DAT_00a80810; }
    __forceinline ~SS2() { char* q = b; vt = DAT_00a80810; if (q) FUN_0090cf63(q); }
};
void FUN_0090f574(SS*, const char*, ...);
extern const char DAT_00a916bc[];
extern const char DAT_00a916bd[];
__forceinline Alloc* GetAlloc() {
    Alloc* g = DAT_00b207dc;
    if (!g) {
        AR t;
        t.p = g;
        Fw* fw = FUN_008793ec();
        if (fw) fw->Get(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b207dc = t.p;
        t.FUN_00411870();
        g = DAT_00b207dc;
    }
    return g;
}
struct Q {
    void Calc(int* r, ResS* res, int a3);
    char FUN_004c4ae0(void*, int*, int);
    unsigned FUN_004c3860(void*, int);
    __forceinline void Tally(Paths* p, int* r, int a3, unsigned* cnt) {
        RNode** lst = *(RNode***)p->List();
        RNode* end = (RNode*)lst;
        RNode* c = *(RNode**)lst;
        p->Bounds();
        char hit = 0;
        const int* b = p->Bounds().v;
        if (r[2] >= b[0] && r[0] <= b[2] && r[3] >= b[1] && r[1] <= b[3]) hit = 1;
        if (c != end) {
            do {
                unsigned char fl = c->flags;
                int* d = (int*)c + 2;
                if ((fl & 8) && !(fl & 2)) {
                    if (hit || FUN_004c4ae0(d, r, a3)) {
                        unsigned tt = FUN_004c3860(d, a3);
                        if (tt & 0x1cc) tt &= ~1u;
                        int i = 0;
                        do {
                            if (tt & (1 << i)) cnt[i] += d[6];
                            i++;
                        } while (i < 9);
                    }
                }
                c = c->next;
            } while (c != end);
        }
    }
};
#pragma code_seg(".text$004CFD20")
void Q::Calc(int* r, ResS* res, int a3)
{
    unsigned cnt[9];
    memset(cnt, 0, sizeof(cnt));
    NIter* it = DAT_00b43d08->It();
    while (it->More()) {
        Paths* p = it->Next()->v->Get();
        if (p) Tally(p, r, a3, cnt);
    }
    ListH lh;
    lh.h = 0;
    NodeI* h = (NodeI*)GetAlloc()->New(0xc);
    h->next = h;
    *(NodeI**)&h->a = h;
    lh.h = h;
    DAT_00b43d8c->Fill(&lh);
    NodeI* lit = lh.h->next;
    NodeI* hd = lh.h;
    for (; lit != hd; lit = lit->next) {
        Paths* p = lit->v->Get();
        if (p) Tally(p, r, a3, cnt);
    }
    for (int i = 0; i < 9; i++) {
        unsigned v = cnt[i];
        if (v > 0) {
            char tmp;
            SS2 s;
            RStr* out = res->Str();
            if (!out->Empty()) out->FUN_0040ebc0(DAT_00a916bc, DAT_00a916bd, &tmp);
            SL sl;
            FUN_0090f574((SS*)&s, "%s: %d", sl.FUN_00603580(0xea5524eb, DAT_00b09604[i], 1)->CStr(), v);
            char* q = sl.p; sl.vt = DAT_00a80810; if (q) FUN_0090cf63(q);
            out->FUN_004081d0(s.b, s.e, &tmp);
        }
    }
    RStr* out = res->Str();
    if (out->Empty()) {
        char tmp;
        SL sl;
        SObj* o = sl.FUN_00603580(0xea5524eb, 0x2baab5c0, 1);
        RStr* src = o ? (RStr*)((char*)o + 4) : 0;
        if (src != out) out->FUN_00408a70(src->b, src->e, &tmp);
        char* q = sl.p; sl.vt = DAT_00a80810; if (q) FUN_0090cf63(q);
    }
    lh.FUN_00411d70();
    NodeI* lp = lh.h;
    GetAlloc()->Free(lp);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft uses volatile and calls the iterator through vtable slot +0x40 instead of +0x3c
// improves: 004CFD20
