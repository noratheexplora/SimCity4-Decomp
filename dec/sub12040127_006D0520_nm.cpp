//@@block 006D0520
#pragma code_seg(".text$006D0520")
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct DayD { int x[2]; int FUN_0091297e(); };
struct Date { int a, b; DayD d; Date(uint); Date(int); ~Date(); };
struct Deal { V1 virtual void AddRef(); virtual void Release(); V4 V4 virtual void s11(uint); V4 V4 V4 V1 virtual void s25(DayD*); V1 virtual void s27(DayD*); V1 virtual void s29(DayD*); V4 V1 V1 V1 virtual void s37(int, int); };
struct Node { Node* next; Node* prev; Deal* val; };
struct List { Node* head; Node* FUN_00420fd0(int, int); };
struct Holder { V4 V1 V1 virtual void* s6(); };
struct Rand { Rand(int); double FUN_00913761(double, double); };
struct Sim { V4 V1 V1 V1 virtual uint s7(); };
extern const float DAT_00ab1cac;
extern int DAT_00b49b30;
extern Rand DAT_00b49b18;
extern Sim* DAT_00b43d5c;
char FUN_005fd4f0(void*, uint, float*);
template <class T> struct ARef6D { T* p; ARef6D() : p(0) {} ~ARef6D() { if (p) p->Release(); } };
__forceinline void AddDeal(List* l, Deal** d)
{
    Node* h = l->head;
    Node* n = l->FUN_00420fd0(1, 0);
    Deal** p = &n->val;
    if (p) {
        *p = *d;
        if (*d) (*d)->AddRef();
    }
    Node* q = h->prev;
    n->next = h;
    n->prev = q;
    q->next = n;
    h->prev = n;
}
struct Neigh {
    V16 V4 V4 virtual char s24(uint, uint, Deal**); V4 V4 V4 virtual Holder* s37();
    int pad[7];
    List lst;
    char FUN_006d0520(uint a1, uint a2, uint a3, List* out, char flag);
};
char Neigh::FUN_006d0520(uint a1, uint a2, uint a3, List* out, char flag)
{
    ARef6D<Deal> deal;
    char r = 0;
    if (s24(a1, a3, &deal.p))
    {
        if (flag) {
            deal.p->s37(0x80, 0);
            AddDeal(&lst, &deal.p);
        }
        deal.p->s11(a2);
        float lo = 1.0f;
        float hi = 5.0f;
        void* props = s37()->s6();
        FUN_005fd4f0(props, 0xaa46934b, &lo);
        FUN_005fd4f0(props, 0xea46934f, &hi);
        if (lo > hi) hi = lo;
        static Rand rnd(-1);
        lo = (float)rnd.FUN_00913761(lo, hi + 0.001);
        Date da(DAT_00b43d5c->s7());
        float t = lo - 0.5f + DAT_00ab1cac;
        int i = *(int*)&t + (int)0xb4c00000;
        int j = i + 1;
        if ((float)j == lo) i = j;
        Date db(da.d.FUN_0091297e() + i * 365);
        deal.p->s29(&da.d);
        deal.p->s25(&da.d);
        deal.p->s27(&db.d);
        AddDeal(out, &deal.p);
    r = 1;
    }
    return r;
}
// submitted: wave23-a; model claude-opus-5-5
// improves: 006D0520
// cleaner: auto-ref Deal holder, cGZDate-like ctor/dtor instead of explicit FUN_ calls, function-local static Rand instead of a hand-written guard
