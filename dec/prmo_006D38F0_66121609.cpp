//@@block 006D38F0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Ref { void* p; void Drop(); };
struct Fw { V4 V1 virtual void Get(uint a, uint b, Ref* out); };
Fw* GetFw();
struct City;
struct Node { Node* next; Node* prev; City* val; };
struct Alloc { V1 V1 V1 virtual Node* New(int n); virtual void Free(Node* n); };
struct ListA { Node* head; void clear(); };
struct ListB { Node* head; void clear(); };
struct City {
  V1 virtual void AddRef(); virtual void Release(); V1 V1
  virtual void GetId(int* a, int* b);
  V4 virtual void f10(City* c);
  V16 V16 V16 V4 V4 V1
  virtual void f68(); virtual void f69(ListB* l); virtual void f70(ListB* l); virtual void f71();
};
struct IDate { V16 V16 V1 V1 virtual int Diff(IDate* d); virtual int Add(int n); };
struct DateBase { virtual void b0(); int b; };
struct Date : DateBase, IDate { void Ctor0(); Date* CtorU(uint v); Date* CtorD(int v); void Dtor(); };
struct Raw16 { int r[3]; };
#define D(x) ((Date*)&(x))
struct Item {
  V1 virtual void AddRef(); virtual void Release(); V4
  virtual int f7();
  V16
  virtual void f24(IDate* d); virtual void f25(IDate* d); virtual void f26(IDate* d); virtual void f27(IDate* d);
  virtual void f28(IDate* d); virtual void f29(IDate* d); virtual void f30(IDate* d); virtual void f31(IDate* d);
  V4 V1
  virtual void f37(unsigned __int64 a);
};
struct Deal { V16 V16 V4 V4 virtual char f40(Item** out, int a); };
struct Reg { V4 V4 V1 V1 V1 virtual int* f11(int a, int b); V1 V1 V1 virtual void f15(int** p); };
struct Mgr { V16 V16 V1 V1 V1 virtual Reg* f35(); virtual City* f36(); };
struct Key { uint a, b, c; };
struct CurveData;
struct Xf { V4 V4 V1 virtual CurveData* f9(uint id); };
struct Res { V1 V1 virtual void Release(); V4 virtual Xf* f7(); };
struct ResMgr { V1 V1 V1 virtual void Get(Key* k, uint iid, Res** out, int a, int b); };
struct RZStr { void* vt; void* buf; int pad[2]; long Ctor(const char* s); };
void FreeMem(void* p);
struct Svc { V4 V1 V1 V1 virtual uint f7(); V4 V4 V1 V1 V1 virtual void f19(void* who, int kind, RZStr* name, int pri); };
struct Msg { V1 virtual void AddRef(); V1 V1 V1 virtual void Sub(void* who, uint id); };
struct Curve { int d[4]; void Set(CurveData* c); };

extern Alloc* DAT_00b207e0;
extern Alloc* DAT_00b20d58;
extern ResMgr* DAT_00b43ca8;
extern Svc* DAT_00b43d5c;
extern Msg* DAT_00b43ccc;
extern Msg* DAT_00b43cec;
extern Mgr* DAT_00b43c94;
extern char DAT_00b49b14;

#define WITH_ALLOC(G, stmt) { Alloc* a = G; if (a == 0) { Ref t; t.p = 0; Fw* f = GetFw(); if (f != 0) f->Get(0x3ae4bea3, 0x3ae4beab, &t); G = (Alloc*)t.p; t.Drop(); a = G; } stmt; }
#define NEWHEAD(L, G) WITH_ALLOC(G, { Node* h = a->New(0xc); h->next = h; h->prev = h; L.head = h; })
#define POP(L, G) { Node* n = L.head->prev; Node* nx = n->next; Node* pv = n->prev; pv->next = nx; nx->prev = pv; City* v = n->val; if (v != 0) v->Release(); WITH_ALLOC(G, a->Free(n)); }
#define FREEHEAD(L, G) { Node* h = L.head; WITH_ALLOC(G, a->Free(h)); }

struct Sim {
  V16 V4
  virtual void GetCities(ListA* l, int a);
  int iface; int i8; char c0c; char inited; char pad0e[6];
  Msg* m14; Msg* m18; Node* m1c; ListB deals; int i24; Res* res; Curve curve; char b3c; char b3d;
  char Init();
};

template <class T> inline void Rel_prm(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$006D38F0")
char Sim::Init()
{
    RZStr s;
    Node *node;
    if (inited == 0)
    {
        inited = 1;
        if (res == 0)
        {
            ResMgr* rm = DAT_00b43ca8;
            {
                Key k;
                k.a = 0x6534284a;
                k.b = 0x7a4a8458;
                k.c = 0x6a469021;
                Rel_prm(res);
                rm->Get(&k, 0xa52160f5, &res, 0, 0);
            }
            Res* r2 = res;
            if (r2 != 0)
            {
                CurveData* cd = r2->f7()->f9(0xa469353);
                if (cd != 0)
                {
                    curve.Set(cd);
                }
            }
        }
        if (DAT_00b49b14 == 0)
        {
            DAT_00b49b14 = 1;
        }
        Svc* svc = DAT_00b43d5c;
        if (svc != 0)
        {
            s.Ctor("cSC4NeighborsSimulator");
            svc->f19(&iface, 6, &s, 2);
            svc->f19(&iface, 4, &s, 2);
            svc->f19(&iface, 0xa, &s, 2);
            void* b = s.buf;
            if (b != 0)
            {
                FreeMem(b);
            }
            s.vt = (void*)0xa80810;
        }
        if (m18 == 0)
        {
            m18 = DAT_00b43ccc;
            m18->AddRef();
            m18->Sub(&iface, 0x6ac284f3);
            m18->Sub(&iface, 0x278e6003);
            m18->Sub(&iface, 0xaa7a014d);
            m18->Sub(&iface, 0xea418d8f);
            m18->Sub(&iface, 0x26d31ec4);
            m18->Sub(&iface, 0x26d31ec5);
            m18->Sub(&iface, 0x99ef1143);
        }
        if (m14 == 0)
        {
            m14 = DAT_00b43cec;
            m14->AddRef();
        }
        {
            City* me = DAT_00b43c94->f36();
            Node* h = m1c;
            for (Node* n = h->next; n != m1c; n = n->next)
            {
                n->val->f10(me);
            }
        }
        ListA listA;
        listA.head = 0;
        NEWHEAD(listA, DAT_00b207e0);
        GetCities(&listA, 0);
        while (listA.head->next != listA.head)
        {
            City* c = listA.head->prev->val;
            if (c != 0)
            {
                c->AddRef();
            }
            int x, y;
            c->GetId(&x, &y);
            Reg* reg = DAT_00b43c94->f35();
            int* rec = reg->f11(x, y);
            if (rec != 0 && *rec != 0)
            {
                DAT_00b43c94->f35()->f15(&rec);
            }
            POP(listA, DAT_00b207e0);
            c->Release();
        }
        listA.clear();
        GetCities(&listA, 0);
        City* self = DAT_00b43c94->f36();
        self->f68();
        deals.clear();
        while (listA.head->next != listA.head)
        {
            City* c = listA.head->prev->val;
            if (c != 0)
            {
                if (c != self)
                {
                    ListB listB;
                    listB.head = 0;
                    NEWHEAD(listB, DAT_00b20d58);
                    c->f68();
                    c->f70(&listB);
                    while (listB.head->next != listB.head)
                    {
                        Deal* deal = (Deal*)listB.head->prev->val;
                        Item* item = 0;
                        if (deal->f40(&item, 0) && item != 0 && item->f7())
                        {
                            item->f37(0x80);
                            Node* head = deals.head;
                            WITH_ALLOC(DAT_00b20d58, node = a->New(0xc));
                            Item** slot = (Item**)((char*)node + 8);
                            if (slot != 0)
                            {
                                *slot = item;
                                if (item != 0)
                                {
                                    item->AddRef();
                                }
                            }
                            Node* last = head->prev;
                            node->next = head;
                            node->prev = last;
                            last->next = node;
                            head->prev = node;
                            Raw16 d68, d30, d58, d78, today, t1, t2, t3, t4;
                            D(d30)->Ctor0();
                            D(d68)->Ctor0();
                            D(d58)->Ctor0();
                            D(d78)->Ctor0();
                            D(today)->CtorU(DAT_00b43d5c->f7());
                            item->f28(D(d30));
                            item->f24(D(d68));
                            item->f26(D(d58));
                            item->f30(D(d78));
                            unsigned diff = ((IDate*)D(today))->Diff(D(d30));
                            item->f29(D(t1)->CtorD(((IDate*)D(d30))->Add(diff)));
                            D(t1)->Dtor();
                            item->f25(D(t2)->CtorD(((IDate*)D(d68))->Add(diff)));
                            D(t2)->Dtor();
                            item->f27(D(t3)->CtorD(((IDate*)D(d58))->Add(diff)));
                            D(t3)->Dtor();
                            item->f31(D(t4)->CtorD(((IDate*)D(d78))->Add(diff)));
                            D(t4)->Dtor();
                            D(today)->Dtor();
                            D(d78)->Dtor();
                            D(d58)->Dtor();
                            D(d68)->Dtor();
                            D(d30)->Dtor();
                        }
                        POP(listB, DAT_00b20d58);
                        if (item != 0)
                        {
                            item->Release();
                        }
                    }
                    listB.clear();
                    FREEHEAD(listB, DAT_00b20d58);
                }
            }
            POP(listA, DAT_00b207e0);
        }
        {
            ListA listC;
            listC.head = 0;
            NEWHEAD(listC, DAT_00b207e0);
            GetCities(&listC, 0);
            City* self2 = DAT_00b43c94->f36();
            while (listC.head->next != listC.head)
            {
                {
                    City* c = listC.head->prev->val;
                    if (c != 0)
                    {
                        c->f69(&deals);
                        c->f71();
                    }
                }
                POP(listC, DAT_00b207e0);
            }
            self2->f69(&deals);
            City* c_7 = self2;
            c_7->f71();
            b3c = 0;
            b3d = 0;
            listC.clear();
            FREEHEAD(listC, DAT_00b207e0);
        }
        listA.clear();
        FREEHEAD(listA, DAT_00b207e0);
    }
    return 1;
}
#pragma code_seg()
