void* __cdecl operator new[](unsigned int);
void __cdecl operator delete[](void*);
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rect8 { int x1, y1, x2, y2; };
struct Occ8 { V4 V4 V4 V1 V1 virtual void f38(Rect8* r); V16 V4 V4 virtual bool f9c(); };
struct LNode8 { LNode8* next; LNode8* prev; Occ8* data; };
struct OccList8 { LNode8* head; };
struct CellMapBool {
    unsigned w; unsigned h; unsigned words; unsigned** rows;
    virtual ~CellMapBool() {
        if (rows) {
            for (unsigned i = 0; i < w; i++) operator delete[](rows[i]);
            operator delete[](rows);
        }
    }
    CellMapBool(int w, int h, const bool& v);
};
struct BoolRegion {
    Rect8 r; CellMapBool cm;
    __forceinline BoolRegion(const Rect8& b, const bool& v) : r(b), cm(b.x2 - b.x1 + 1, b.y2 - b.y1 + 1, v) {}
    __forceinline void Set(int x, int y) {
        unsigned dy = y - r.y1;
        unsigned* row = cm.rows[x - r.x1];
        unsigned* p = &row[dy >> 5];
        *p = *p | (1 << (dy & 31));
    }
};
struct X8 {
    V4 V1 V1 virtual bool f18(int a1, BoolRegion* reg, int a3, unsigned a4, int a5, int a6, int a7, int a8, int, int, int);
    bool F(int a1, OccList8* list, int a3, unsigned a4, int a5, int a6, int a7, int a8);
};
#pragma code_seg(".text$004670C0")
bool X8::F(int a1, OccList8* list, int a3, unsigned a4, int a5, int a6, int a7, int a8)
{
    LNode8* first = list->head->next;
    if (first == list->head)
        return true;
    Rect8 b;
    a4 |= 0x2000;
    first->data->f38(&b);
    LNode8* n;
    Rect8 r;
    for (n = list->head->next; n != list->head; n = n->next)
    {
        n->data->f38(&r);
        if (b.x1 >= r.x1) b.x1 = r.x1;
        if (b.y1 >= r.y1) b.y1 = r.y1;
        if (b.x2 <= r.x2) b.x2 = r.x2;
        if (b.y2 <= r.y2) b.y2 = r.y2;
    }
    bool f = false;
    BoolRegion reg(b, f);
    for (n = list->head->next; n != list->head; n = n->next)
    {
        Occ8* o = n->data;
        if (o->f9c())
        {
            o->f38(&r);
            for (int x = r.x1; x <= r.x2; x++)
                for (int y = r.y1; y <= r.y2; y++)
                    reg.Set(x, y);
        }
    }
    return f18(a1, &reg, a3, a4, a5, a6, a7, a8, 0, 0, 0);
}
#pragma code_seg()
// submitted: draft1-b; model claude-opus-5-5
// fixes-bug: draft read r.x1 before the f38(&r) call that fills r (stale x start)
// improves: 004670C0
