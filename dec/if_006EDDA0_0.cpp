//@@block 006EDDA0
typedef unsigned unsigned uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Node { Node* next; Node* prev; void* val; };
struct List { Node* head; bool FUN_00413e60(); };
struct Alloc { V1 V1 V1 virtual Node* alloc(uint); virtual void free(Node*); };
struct Sys { V4 V1 virtual void get(uint, uint, void*); };
struct Ref { Alloc* p; char FUN_00411870(); };
extern Alloc* DAT_00b207e4;
Sys* FUN_008793ec();
__forceinline Alloc* GetAlloc()
{
    if (DAT_00b207e4 == 0) {
        Ref t;
        t.p = 0;
        Sys* s = FUN_008793ec();
        if (s) s->get(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b207e4 = t.p;
        t.FUN_00411870();
    }
    return DAT_00b207e4;
}
struct Occ { virtual char QI(uint, void*); virtual void AddRef(); virtual void Release(); };
struct Ifc1 { V1 V1 virtual void Release(); V1 V1 V1 virtual void set(int); V1 virtual void pos(int*, int*); };
struct Conn { V1 V1 virtual void Release(); void FUN_0064da00(Conn*, int); };
struct Ifc2 { V1 V1 virtual void Release(); virtual void get(Conn**, Conn**, char*); };
struct OMgr { V1 virtual void AddRef(); virtual void Release(); V16 V1 V1 virtual void rem(Occ*, int, int); V16 V1 V1 virtual char find(List*, int*, int*, int, int); };
extern OMgr* DAT_00b43d0c;
void* FUN_0090cf54(uint);
unsigned FUN_0090cf63(void*);
#pragma code_seg(".text$006EDDA0")
void __stdcall FUN_006edda0(int* lo, int* hi)
{
    int *c_224;
    int *a_402;
    Node *hd;
    Node *end;
    char found;
    Node *t;
    {
        Occ* occ;
        Node *c_520;
        Node *l2;
        Node *c_435;
        {
            List list;
            {
                Node* m;
                {
                    Node* n;
                    Node *h;
                    Node *c_360;
                    {
                        int *c_212;
                        char fl2;
                        {
                            int *a_130;
                            {
                                OMgr* mgr = DAT_00b43d0c;
                                if (mgr)
                                {
                                    OMgr* c_464 = mgr;
                                    c_464->AddRef();
                                }
                                list.head = 0;
                                {
                                    h = GetAlloc()->alloc(0xc);
                                    c_435 = h;
                                    c_435->next = c_435;
                                    h->prev = h;
                                    list.head = h;
                                }
                                c_212 = lo;
                                if (mgr->find((&list), c_212, hi, 0, -1))
                                {
                                    Node* c_399 = end;
                                    Node* c_548 = list.head;
                                    end = c_548;
                                    for (n = end->next; n != end; n = n->next)
                                    {
                                        Ifc1* ifc;
                                        {
                                            void* c_28 = *(void* *)&n->val;
                                            occ = (Occ*)c_28;
                                        }
                                        void* a_340 = (&ifc);
                                        if (occ->QI(0xa8c86142, a_340))
                                        {
                                            int x, y;
                                            {
                                                char hit;
                                                hit = 0;
                                                {
                                                    a_130 = &x;
                                                    a_402 = (&y);
                                                    ifc->pos(a_130, a_402);
                                                }
                                                {
                                                    c_224 = c_212;
                                                    if (x >= c_224[0] && x <= hi[0] && y >= c_224[1] && y <= hi[1])
                                                    {
                                                        ifc->set(1);
                                                        hit = 1;
                                                    }
                                                }
                                                ifc->Release();
                                                if (hit != 0)
                                                {
                                                    mgr->rem(occ, 1, 0);
                                                }
                                            }
                                        }
                                    }
                                }
                                {
                                    l2 = (Node*)FUN_0090cf54(0xc);
                                    Node* *ps_prev = &l2->prev;
                                    Node* *ps_next = &l2->next;
                                    l2->next = l2;
                                    l2->prev = l2;
                                    end = list.head;
                                    c_520 = end;
                                    n = c_520->next;
                                    if (n != c_520)
                                    {
                                        Conn *b2;
                                        do
                                        {
                                            occ = (Occ*)n->val;
                                            {
                                                Conn* a;
                                                {
                                                    Ifc2* pw;
                                                    char fl;
                                                    void* a_123 = &pw;
                                                    if (occ->QI(0xc98f3b24, a_123))
                                                    {
                                                        {
                                                            Conn* b;
                                                            pw->get(&a, &b, &fl);
                                                            found = 0;
                                                            if (a)
                                                            {
                                                                if (b)
                                                                {
                                                                    c_360 = l2->next;
                                                                    for (m = c_360; m != l2; m = m->next)
                                                                    {
                                                                        Conn* a2;
                                                                        {
                                                                            ((Ifc2*)m->val)->get(&a2, &b2, &fl2);
                                                                        }
                                                                        if (a2)
                                                                        {
                                                                            a2->Release();
                                                                        }
                                                                        if (b2)
                                                                        {
                                                                            b2->Release();
                                                                        }
                                                                        Conn* c_13 = a2;
                                                                        if (a == c_13 && b == b2 && c_13)
                                                                        {
                                                                            if (b2)
                                                                            {
                                                                                goto dup;
                                                                            }
                                                                        }
                                                                    }
                                                                    {
                                                                        Node* k = (Node*)FUN_0090cf54(0xc);
                                                                        {
                                                                            void** p = &k->val;
                                                                            if (p)
                                                                            {
                                                                                *p = pw;
                                                                            }
                                                                        }
                                                                        t = l2->prev;
                                                                        Node* c_536 = l2;
                                                                        k->next = c_536;
                                                                        k->prev = t;
                                                                        t->next = k;
                                                                        l2->prev = k;
                                                                    }
                                                                }
                                                                dup2:
                                                                if (a != 0)
                                                                {
                                                                    a->Release();
                                                                }
                                                            }
                                                            if (b)
                                                            {
                                                                b->Release();
                                                            }
                                                        }
                                                        if (found)
                                                        {
                                                            pw->Release();
                                                        }
                                                    }
                                                }
                                            }
                                            occ->Release();
                                            n = n->next;
                                        }
                                        while (n != c_520);
                                    }
                                    {
                                        Node* c_2 = l2;
                                        Node* c_284 = c_2->next;
                                        for (m = c_284; m != c_2; m = m->next)
                                        {
                                            Conn* a;
                                            {
                                                Conn* b;
                                                {
                                                    char fl;
                                                    ((Ifc2*)m->val)->get(&a, &b, &fl);
                                                }
                                                ((Ifc2*)m->val)->Release();
                                                a->FUN_0064da00(b, 0);
                                                if (a)
                                                {
                                                    a->Release();
                                                }
                                                if (b)
                                                {
                                                    b->Release();
                                                }
                                            }
                                        }
                                    }
                                    m = l2->next;
                                    if (m != l2)
                                    {
                                        do
                                        {
                                            Node* d = m;
                                            m = m->next;
                                            Node* c_427 = d;
                                            FUN_0090cf63(c_427);
                                        }
                                        while (m != l2);
                                    }
                                    *ps_next = l2;
                                    *ps_prev = l2;
                                    FUN_0090cf63(l2);
                                }
                                list.FUN_00413e60();
                                {
                                    hd = list.head;
                                    GetAlloc()->free(hd);
                                }
                                mgr->Release();
                            }
                        }
                    }
                }
            }
            return;
            dup:
            found = 1;
        }
    }
    goto dup2;
}
#pragma code_seg()
