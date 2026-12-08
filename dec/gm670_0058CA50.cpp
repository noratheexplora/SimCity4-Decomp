//@@block 0058CA50
typedef unsigned int uint; typedef unsigned char uchar;
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
__forceinline uint MaxSize() { return (uint)-1 - 1; }
struct T100 { char p[100]; };
struct T40 { char p[40]; };
struct T28 { char p[28]; };
struct A108 { char p0[0xc]; int t; char p10[0x58]; int v; };
struct A24 { uint fl; char p4[0x10]; int v; };
struct E56 { int f0; int f4; A108* a; A108* volatile ae; int f10; A24* b; A24* volatile be; char p1c[0x1c]; };
struct D;
struct V38 { uint* f; uint* l; uint* e; void insert(uint*, uint*, uint*, D**); };
struct V58 { uint* f; uint* l; uint* e; void insert(uint*, uint*, uint*, D**); };
struct V78 { T100* f; T100* l; T100* e; void insert(T100*, T100*, T100*, D**); };
struct V98 { T40* f; T40* l; T40* e; void insert(T40*, T40*, T40*, D**); };
struct VB8 { T28* f; T28* l; T28* e; void insert(T28*, T28*, T28*, D**); };
struct IV { uint* f; uint* l; uint* e; void insert(uint*, uint*, uint*, D**); };
struct EC4 { char p[0x14]; IV v; };
struct VC4 { EC4* f; EC4* l; EC4* e; };
struct V18 { E56* f; E56* l; E56* e; void insert(E56*, E56*, E56*, D**); };
struct VF0 { uint* f; uint* l; uint* e; void insert(uint*, uint*, uint*, D**); };
struct VFC { uint* f; uint* l; uint* e; void insert(uint*, uint*, uint*, D**); };
struct Sizes { uint* f; uint* l; uint* e; void ctor(uint); };
struct Node { Node* next; char* first; char* last; char* eos; int f10; };
struct Str { char* first; char* last; char* end; };
struct Val { Str s; int i; };
struct Table;
struct Iter { Node* n; Table* t; };
struct Range { Iter a; Iter b; };
struct Table {
    int p0; Node** volatile first; Node** volatile last; Node** end; uint num;
    void equal_range(Range*, Str*);
    void erase(Iter*);
    void resize(uint);
    void insert(Iter*, Val*);
};
struct D {
    int p0; Table t; V18 v18; char p24[0x14]; V38 v38; char p44[0x14]; V58 v58; char p64[0x14];
    V78 v78; char p84[0x14]; V98 v98; char pa4[0x14]; VB8 vb8; VC4 vc4; char pd0[0x20]; VF0 vf0; VFC vfc;
    void F(D* other);
};
void* __cdecl Alloc(uint);
void __cdecl Free(void*);
void* __cdecl MemMove(void*, const void*, uint);
void __cdecl ThrowLen(const char*);
#pragma code_seg(".text$0058CA50")
void D::F(D* other)
{
    int n1, n3, n4, n5;
    uint i;
    Sizes sizes;
    int otherCount;
    uint c;
    Node* cur;
    Table* tab;
    Node** b0;
    Iter it;
    int elemId;
    Str tmp;
    Val val;
    Iter ins;
    Range r;
    D* o = other;
    n1 = o->v38.l - o->v38.f;
    o->v38.insert(o->v38.l, v38.f, v38.l, &other);
    o->v58.insert(o->v58.l, v58.f, v58.l, &other);
    n3 = o->v78.l - o->v78.f;
    o->v78.insert(o->v78.l, v78.f, v78.l, &other);
    n4 = o->v98.l - o->v98.f;
    o->v98.insert(o->v98.l, v98.f, v98.l, &other);
    n5 = o->vb8.l - o->vb8.f;
    o->vb8.insert(o->vb8.l, vb8.f, vb8.l, &other);
    sizes.ctor((uint)(vc4.l - vc4.f));
    for (i = 0; i < (uint)(vc4.l - vc4.f); i++) {
        sizes.f[i] = o->vc4.f[i].v.l - o->vc4.f[i].v.f;
        o->vc4.f[i].v.insert(o->vc4.f[i].v.l, vc4.f[i].v.f, vc4.f[i].v.l, &other);
    }
    otherCount = o->v18.l - o->v18.f;
    for (i = 0; i < (uint)(v18.l - v18.f); i++) {
        E56* e = &v18.f[i];
        A108* a;
        A24* b;
        for (a = e->a; a != e->ae; a++) {
            int t = a->t;
            if (t == 0) a->v += n1;
            else if (t == 1) a->v += n3;
            else if (t == 2) a->v += otherCount;
            else if (t >= 3 && t <= 15) a->v += sizes.f[t - 3];
        }
        for (b = e->b; b != e->be; b++) {
            uint fl = b->fl;
            if (fl & 1) b->v += n4;
            else if (((uchar)(fl >> 2) & 1) || ((uchar)(fl >> 3) & 1)) b->v += n5;
        }
    }
    o->v18.insert(o->v18.l, v18.f, v18.l, &other);
    tab = &t;
    b0 = tab->first;
    for (c = 0; c < (uint)(tab->last - tab->first); c++) {
        if (b0[c]) { cur = b0[c]; goto haveFirst; }
    }
    cur = 0;
haveFirst:
    it.n = cur;
    it.t = tab;
    if (cur) {
        do {
            {
                const char* s;
                const char* sEnd;
                uint n;
                uint alloc;
                char* d;
                char* e;
                elemId = v18.f[it.n->f10].f4;
                s = it.n->first;
                tmp.first = 0;
                tmp.end = 0;
                sEnd = s + strlen(s);
                n = sEnd - s;
                alloc = n + 1;
                if (alloc <= MaxSize() + 1 && alloc > 0) {
                    char* m = (char*)Alloc(alloc);
                    tmp.first = m;
                    tmp.end = m + alloc;
                } else {
                    ThrowLen("basic_string");
                }
                if (sEnd == s) { d = tmp.first; e = d; }
                else { d = tmp.first; e = (char*)MemMove(d, s, n) + n; }
                tmp.last = e;
                *e = 0;
                other->t.equal_range(&r, &tmp);
                if (d) Free(d);
            }
            {
                Node* n2 = r.a.n;
                Table* t2 = r.a.t;
                if (n2 != r.b.n) {
                    E56* b18 = other->v18.f;
                    do {
                        if (b18[n2->f10].f4 == elemId) goto doErase;
                        {
                            Node* nx = n2->next;
                            if (nx) {
                                n2 = nx;
                            } else {
                                uint h = 0;
                                const char* sp = n2->first;
                                uint len = n2->last - sp;
                                uint k = h;
                                if (len) {
                                    do { h = h * 5 + sp[k]; k++; } while (k < len);
                                }
                                {
                                    uint m = t2->last - t2->first;
                                    Node** f1 = t2->first;
                                    uint bk = h % m;
                                    uint sz = t2->last - f1;
                                    n2 = 0;
                                    while (!n2 && ++bk < sz) n2 = t2->first[bk];
                                }
                            }
                        }
                    } while (n2 != r.b.n);
                    goto afterErase;
doErase:
                    {
                        Iter x;
                        x.n = n2;
                        x.t = t2;
                        other->t.erase(&x);
                    }
                }
afterErase:
                ;
            }
            {
                int newIdx = it.n->f10 + otherCount;
                int cnt = it.n->last - it.n->first;
                const char* src = it.n->first;
                uint alloc = cnt + 1;
                char* d;
                val.s.first = 0;
                val.s.end = 0;
                if (alloc <= MaxSize() + 1 && alloc > 0) {
                    char* m = (char*)Alloc(alloc);
                    val.s.first = m;
                    val.s.end = m + alloc;
                } else {
                    ThrowLen("basic_string");
                }
                d = val.s.first;
                if (cnt > 0) {
                    int off = src - d;
                    do { *d = d[off]; d++; cnt--; } while (cnt);
                }
                *d = 0;
                val.s.last = d;
                val.i = newIdx;
                {
                    Table* ot = &other->t;
                    ot->resize(ot->num + 1);
                    ot->insert(&ins, &val);
                }
                if (val.s.first) Free(val.s.first);
            }
            {
                Node* old = it.n;
                Node* nx = old->next;
                Node* res;
                if (nx) {
                    res = nx;
                } else {
                    uint h = 0;
                    const char* sp = old->first;
                    uint len = old->last - sp;
                    uint k = h;
                    if (len) {
                        do { h = h * 5 + sp[k]; k++; } while (k < len);
                    }
                    {
                        Table* t3 = it.t;
                        uint m = t3->last - t3->first;
                        Node** f1 = t3->first;
                        uint bk = h % m;
                        uint sz = t3->last - f1;
                        res = 0;
                        while (!res && ++bk < sz) res = t3->first[bk];
                    }
                }
                it.n = res;
                if (!res) break;
            }
        } while (1);
    }
    {
        D* o2 = other;
        o2->vfc.insert(o2->vfc.l, vfc.f, vfc.l, &other);
        o2->vf0.insert(o2->vf0.l, vf0.f, vf0.l, &other);
    }
    if (sizes.f) Free(sizes.f);
}
#pragma code_seg()


