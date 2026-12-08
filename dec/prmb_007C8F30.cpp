//@@block 007C8F30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Obj { V1 virtual void AddRef(); virtual void Release(); };
struct Rect { int l, t, r, b; char FUN_005dc980(const Rect*, const Rect*); };
struct Item { int a; int b; Rect rc; Obj* o; };
struct Node { Node* next; Node* prev; Item item; };
struct Iter { Node* n; Iter(Node* x) : n(x) {} Iter(const Iter& o) : n(o.n) {} };
struct List { Node* head; int size; Iter FUN_0049eaa0(Iter it); };
struct R3D {
    char p0[0x158]; int f158; int f15c; char p160[0x74]; List lst;
    char p1dc[4]; W_prmw<int> f1e0; int f1e4; char p1e8[0x9]; W_prmw<int> f1f8;
    void FUN_007c7310(int, void *, int, int);
    void FUN_007c8f30(int a, Rect* r, Obj* o, int d);
};
extern char DAT_00b0dc18;
extern unsigned DAT_00b0dc14;
extern float DAT_00b0dc10;
void* FUN_0090cf54(unsigned);
__forceinline const int& mymin(int a, const int& b) { return a < b ? a : b; }
#pragma code_seg(".text$007C8F30")
void R3D::FUN_007c8f30(int a, Rect* r, Obj* o, int d)
{
    Rect u;
    Node* best;
    Node* it;
    Node* end;
    Rect* e;
    int area;
    int area2;
    int delta;
    int bestv;
    int ea;
    int ua;
    int dv;
    Item t;
    Node* n;
    Node* h;
    Item* dst;
    Item c_65;
    if (a)
    {
        o = 0;
    }
    area = (r->b - r->t) * (r->r - r->l);
    bestv = -f1e4;
    delta = 0;
    if (lst.head->next != lst.head)
    {
        if (!DAT_00b0dc18)
        {
            goto add;
        }
        it = end->next;
        f1f8 -= d;
        end = lst.head;
        if (it != end)
        {
            do
            {
                e = &it->item.rc;
                u.FUN_005dc980(r, e);
                ea = (e->b - e->t) * (e->r - e->l);
                ua = (u.b - u.t) * (u.r - u.l);
                dv = ea - ua + area;
                area2 = ea;
                if (!a || it->item.b == 0)
                {
                    dv -= mymin(area, area2);
                }
                if (dv > bestv)
                {
                    best = it;
                    bestv = dv;
                    delta = ua - ea;
                }
                it = it->next;
            }
            while (end != it);
        }
    }
    else
    {
        f1f8 = f158 - d;
    }
    if (DAT_00b0dc18 && lst.head->next != lst.head && ((unsigned)lst.size >= DAT_00b0dc14 || (float)bestv >= DAT_00b0dc10))
    {
        d = f1e0 + delta;
        f1e0 = d;
        if (d >= f1e4)
        {
            return;
            full:
            FUN_007c7310(4, (void *)(0), (int)(0), (int)(0));
        }
        e = &best->item.rc;
        u.FUN_005dc980(r, e);
        if (c_65.o)
        {
            c_65 = best->item;
            c_65.o->Release();
            best->item.o = 0;
        }
        if (delta > 0 && lst.size > 1)
        {
            lst.FUN_0049eaa0(Iter(best));
            lst.size--;
            FUN_007c8f30(6, &u, 0, 0);
            return;
        }
        best->item.b = 6;
        e->l = u.l;
        e->t = u.t;
        e->r = u.r;
        e->b = u.b;
        return;
    }
    add:
    d = f1e0 + area;
    f1e0 = d;
    if (f1e4 <= d)
    {
        goto full;
    }
    if (o)
    {
        o->AddRef();
    }
    t.a = f15c;
    t.b = a;
    t.rc.l = r->l;
    t.rc.t = r->t;
    t.rc.r = r->r;
    t.rc.b = r->b;
    t.o = o;
    h = lst.head;
    n = (Node*)FUN_0090cf54(0x24);
    dst = &n->item;
    if (dst)
    {
        *dst = t;
    }
    Node* pv = h->prev;
    n->next = h;
    Node* *ps_prev = &n->prev;
    *ps_prev = pv;
    pv->next = n;
    h->prev = n;
    lst.size++;
}
#pragma code_seg()
