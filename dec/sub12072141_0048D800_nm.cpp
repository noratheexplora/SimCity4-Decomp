//@@block 0048D800
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Occ7d { V1 V1 virtual void Release(); };
struct Node7d { Node7d* next; Node7d* prev; Occ7d* val; };
struct List7d { Node7d* head; short Clear(); };
struct Alloc7d { V1 V1 V1 virtual Node7d* New(unsigned); virtual void Free(Node7d*); };
struct Svc7d { V4 V1 virtual void Get(unsigned, unsigned, void*); };
struct SysPtr7d { Alloc7d* p; int Dtor(); };
extern Alloc7d* gAlloc7d;
extern "C" Svc7d* GetSvc7d();
static __forceinline Alloc7d* GetA7d()
{
    if (gAlloc7d == 0)
    {
        SysPtr7d t;
        t.p = 0;
        Svc7d* s = GetSvc7d();
        if (s != 0)
            s->Get(0x3ae4bea3, 0x3ae4beab, &t);
        gAlloc7d = t.p;
        t.Dtor();
    }
    return gAlloc7d;
}
struct __declspec(align(8)) Cell7d { int x, y; };
struct Entry7d { int a, b; int v; };
struct LNode7d { LNode7d* next; LNode7d* prev; Entry7d e; };
struct Curve7d { float Get(unsigned); char pad[0x10]; };
struct Timer7d { unsigned Elapsed(); };
struct Grid7d { V16 V16 V4 V4 virtual void Query(List7d*, Cell7d*, Cell7d*, int, int); };
struct Maker7d { void Load(Occ7d*, int, int); };
struct Loader7d {
    char pad0[0x18];
    Maker7d* m18;
    long pad1c;
    Grid7d* m20;
    char pad24[0x48 - 0x24];
    Timer7d timer;
    char pad49[0x74 - 0x49];
    LNode7d* m74;
    char pad78[0x8c - 0x78];
    int m8c, m90;
    char pad94[0xc8 - 0x94];
    Cell7d* mc8;
    Cell7d* mcc;
    char padd0[0xec - 0xd0];
    int mec;
    char padf0[0x114 - 0xf0];
    Curve7d c114;
    Curve7d c124;
    char Process();
};
#pragma code_seg(".text$0048D800")
char Loader7d::Process()
{
    List7d list;
    Cell7d c;
    list.head = 0;
    Node7d* h0 = GetA7d()->New(12);
    h0->next = h0;
    h0->prev = h0;
    Cell7d* p = mc8;
    list.head = h0;
    Cell7d* endp = mcc;
    List7d list_s1;
    if (mcc != p)
    {
        unsigned count = 0;
        do
        {
            float lim, r;
            c.x = p->x;
            c.y = p->y;
            Cell7d* a_4 = &c;
            m20->Query(&list_s1, a_4, &c, mec, -1);
            Node7d* h = list_s1.head;
            Node7d* n = h->next;
            if (n != h)
            {
                Node7d* c_198 = h;
                do
                {
                    Occ7d* o = n->val;
                    m18->Load(o, m8c, m90);
                    o->Release();
                    n = n->next;
                }
                while (n != c_198);
                list_s1.Clear();
            }
            if (m74->next == m74)
            {
                lim = c114.Get(0);
                r = c124.Get(0);
            }
            else
            {
                unsigned a_57 = (&m74->next->e)->v;
                lim = c114.Get(a_57);
                r = c124.Get((&m74->next->e)->v);
            }
            p++;
            count++;
            if ((float)count > r)
            {
                if ((float)timer.Elapsed() > lim)
                {
                    break;
                }
            }
        }
        while (p != endp);
    }
    {
        int n = mcc - p;
        Cell7d* d = mc8;
        mcc = d;
        if (n > 0)
        {
            do
            {
                p++;
                d->x = p->x;
                d->y = p->y;
                d++;
            }
            while (--n != 0);
        }
    }
    char ret = mc8 == mcc;
    Node7d* c_22 = *(Node7d* *)&list_s1.head;
    GetA7d()->Free(c_22);
    return ret;
    list_s1.Clear();
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0048D800
// cleaner: volatile removed (automatic)
