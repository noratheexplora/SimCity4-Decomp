//@@block 00474C50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl FUN_0090cf63(void *p);
void *__cdecl FUN_0090cf54(unsigned n);
struct RZString {
    void *vt; char *b; char *e; char *c; int m10;
    RZString(const char *s);
    __forceinline ~RZString() { vt = (void *)0xa80810; if (b) FUN_0090cf63(b); }
};
struct LNode;
struct Entry {
    int m0; int m4; char p8[0x1c]; int m24; char p28[8];
    Entry(unsigned id, const RZString &name, int a3, void *a4, unsigned a5);
};
struct LNode { LNode *next; LNode *prev; Entry *val; };
struct LList { LNode *node; };
struct EMap {
    void *hdr;
    void **find(void **ret, const unsigned *key);
    Entry **at(const unsigned *key);
};
struct HitMan {
    V4 V4 V4 V1 virtual char f34(void *);
    char p04[0x2c]; EMap m30;
    void Notify(int, Entry *);
    Entry *SetTrackFlowErrorHandler(unsigned id, const char *name, int a3, LList *a4, unsigned a5, int a6);
};
#pragma code_seg(".text$00474C50")
#pragma code_seg(".text$00474C50")
Entry *HitMan::SetTrackFlowErrorHandler(unsigned id, const char *name, int a3, LList *a4, unsigned a5, int a6)
{
    Entry *result = 0;
    void *it;
    m30.find(&it, &id);
    if (it == m30.hdr && f34(a4)) {
            result = new Entry(id, RZString(name), a3, a4, a5 | 1);
            if (!id) { id = (unsigned)result; result->m4 = (int)result; }
            result->m24 = a6;
            *m30.at(&id) = result;
            LNode *pos = a4->node->next;
            LNode *n = (LNode *)FUN_0090cf54(0xc);
            Entry **pv = &n->val;
            if (pv) *pv = result;
            LNode *pr = pos->prev;
            n->prev = pr;
            n->next = pos;
            pr->next = n;
            pos->prev = n;
            Notify(3, result);
    }
    return result;
}
#pragma code_seg()
// submitted: wave13-a; model claude-opus-5-5
// improves: 00474C50
