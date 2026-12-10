// @place 007B6EF0 ?remove@L@@QAEXABUcRZString@@@Z

struct str { char* s; char* f; char* e; };
struct IStr_007B6EF0 { virtual void f0_007B6EF0(); };
struct cRZString : IStr_007B6EF0, str {
    virtual void v1_007B6EF0(); virtual void v2_007B6EF0(); virtual void v3(); virtual void v4(); virtual void v5_007B6EF0(); virtual void v6_007B6EF0(); virtual void v7_007B6EF0(); virtual void v8_007B6EF0(); virtual void v9_007B6EF0();
    virtual void v10_007B6EF0(); virtual void v11_007B6EF0(); virtual void v12_007B6EF0(); virtual void v13_007B6EF0(); virtual void v14_007B6EF0(); virtual void v15_007B6EF0(); virtual void v16_007B6EF0(); virtual void v17_007B6EF0(); virtual void v18_007B6EF0(); virtual void v19_007B6EF0();
    virtual void v20_007B6EF0(); virtual void v21_007B6EF0(); virtual void v22_007B6EF0(); virtual void v23_007B6EF0(); virtual void v24_007B6EF0(); virtual void v25_007B6EF0(); virtual void v26_007B6EF0(); virtual void v27_007B6EF0();
    virtual ~cRZString();
};
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
__forceinline bool eq(const str* a, const str* b)
{
    unsigned int n = a->f - a->s;
    return n == (unsigned int)(b->f - b->s) && memcmp(a->s, b->s, n) == 0;
}
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
struct LNode_007B6EF0 { LNode_007B6EF0* next; LNode_007B6EF0* prev; cRZString d; };
void operator_delete_007B6EF0(void*);
struct L {
    LNode_007B6EF0* head;
    void remove(const cRZString& v);
};
void L::remove(const cRZString& v)
{
    LNode_007B6EF0* h = head;
    LNode_007B6EF0* p = h->next;
    while (p != h) {
        LNode_007B6EF0* nx = p->next;
        cRZString* d = &p->d;
        if (eq((const str*)&v, (const str*)d)) {
            LNode_007B6EF0* pv = p->prev;
            pv->next = nx;
            nx->prev = pv;
            d->~cRZString();
            operator_delete_007B6EF0(p);
        }
        p = nx;
    }
}
// submitted: d1-c; model claude-opus-5-5
