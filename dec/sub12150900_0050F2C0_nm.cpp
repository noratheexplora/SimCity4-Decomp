//@@block 0050F2C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct GZAlloc { V1 V1 V1 virtual void* Alloc(unsigned); virtual void Free(void*); };
struct GZFramework { V4 V1 virtual void GetService(unsigned, unsigned, void*); };
struct AllocSysPtr { GZAlloc* p; void Done(); };
struct RefObj { V1 virtual void AddRef(); virtual void Release(); };
struct Automaton { V1 V1 virtual void Release(); virtual void Tick(); virtual void Destroy(); V4 V4 V4 V1 V4 V4 V1 V1 V1 V1 V1 virtual char HasFlag(unsigned); };
struct RbN { char color; RbN* parent; RbN* left; RbN* right; int key; };
struct RbSet { RbN* head; int count; int spare; void EraseSub(RbN*); int _pad_prm[1]; };
struct Occupant { V16 V4 V4 virtual void GetIds(RbSet*); };
struct LNode { LNode* next; LNode* prev; Automaton* val; };
struct ONode { ONode* next; ONode* prev; Occupant* val; };
struct OList { ONode* head; void Clear(); };
struct OccMgr { V16 V16 V4 virtual char Query(OList*, int, int, RefObj*, int); V4 V4 V1 V1 V1 virtual void Commit(OList*); };
struct HN { HN* next; unsigned key; int val; };
struct Hash;
struct HIter { HN* n; Hash* t; int spare; HN* Incr(); };
struct Hash { int pad0; HN** bb; HN** be; int pad0c; void Begin(HIter*); };
struct UV { unsigned* b; unsigned* e; unsigned* c; void Reserve(unsigned); void Grow(unsigned*, unsigned*, char*, int, int); int _pad_prm[5]; };
struct Filter { RefObj* Init(UV*); char pad[0x18]; };
void FUN_0090cf63(void*);
void* FUN_0090cf54(unsigned);
void* FUN_005e55e0(unsigned);
GZFramework* FUN_008793ec();
extern GZAlloc* DAT_00b207e4;
extern OccMgr* DAT_00b43d0c;
__forceinline GZAlloc* AllocSvc() {
  GZAlloc* a = DAT_00b207e4;
  if (a == 0) {
    AllocSysPtr t;
    t.p = 0;
    GZFramework* fw = FUN_008793ec();
    if (fw != 0) fw->GetService(0x3ae4bea3, 0x3ae4beab, &t.p);
    DAT_00b207e4 = t.p;
    t.Done();
    a = DAT_00b207e4;
  }
  return a;
}
struct AutomataMgr {
  V16 V16 V16 virtual void Refresh(); V4 V4 V4 V1 virtual void Removed(Automaton*);
  char pad4[0xc];
  char m10;
  char pad11[0x33];
  LNode* head;
  int size;
  char pad4c[0xa64 - 0x4c];
  Hash h;
  unsigned ma74;
  char ma78;
  void Update();
};
#pragma code_seg(".text$0050F2C0")
void AutomataMgr::Update()
{
    ONode *lh;
    HIter it;
    Refresh();
    if (m10)
    {
        LNode* n = head->next;
        if (n != head)
        {
            do
            {
                Automaton* o = n->val;
                if (o->HasFlag(0x8000))
                {
                    LNode* nx = n->next;
                    LNode* pv = n->prev;
                    pv->next = nx;
                    nx->prev = pv;
                    FUN_0090cf63(n);
                    --size;
                    Removed(o);
                    o->Destroy();
                    o->Release();
                    n = nx;
                }
                else
                {
                    o->Tick();
                    n = n->next;
                }
            }
            while (n != head);
        }
        if (ma78)
        {
            UV v;
            v.b = 0;
            v.e = 0;
            unsigned* c_237 = v.c;
            v.c = 0;
            v.Reserve(ma74);
            Hash* ht = &h;
            {
                HIter it0;
                ht->Begin(&it0);
                it.n = it0.n;
                it.t = it0.t;
            }
            HN* c_120 = it.n;
            HN* hn = (c_120);
            if (hn != 0)
            {
                do
                {
                    char dummy;
                    unsigned val = hn->key;
                    if (v.e != v.c)
                    {
                        if (v.e != 0)
                        {
                            *v.e = val;
                        }
                        v.e++;
                    }
                    else
                    {
                        v.Grow(v.e, &val, &dummy, 1, 1);
                    }
                    hn->val = 0;
                    hn = hn->next;
                    if (hn == 0)
                    {
                        hn = it.Incr();
                    }
                    (c_120) = hn;
                }
                while (hn != 0);
            }
            void* mem = FUN_005e55e0(0x18);
            RefObj* ref;
            UV v_s1;
            if (mem != 0)
            {
                ref = ((Filter*)mem)->Init(&v_s1);
                if (ref != 0)
                {
                    ref->AddRef();
                }
            }
            else
            {
                ref = 0;
            }
            {
                OccMgr* svc = DAT_00b43d0c;
                OList l;
                l.head = 0;
                ONode* nn = (ONode*)AllocSvc()->Alloc(0xc);
                nn->next = nn;
                nn->prev = nn;
                l.head = nn;
                if (svc->Query(&l, 0, 0, ref, -1))
                {
                    ONode* end = l.head;
                    RbSet s;
                    s.head = 0;
                    s.head = (RbN*)FUN_0090cf54(0x14);
                    s.count = 0;
                    s.head->color = 0;
                    s.head->parent = 0;
                    s.head->left = s.head;
                    s.head->right = s.head;
                    ONode* ln = l.head->next;
                    while (ln != end)
                    {
                        ln->val->GetIds((&s));
                        RbN* t = s.head->left;
                        if (!(t == s.head))
                        {
                            do
                            {
                                unsigned key = t->key;
                                HN* f = ht->bb[key % (unsigned)(ht->be - ht->bb)];
                                if (f != 0)
                                {
                                    do
                                    {
                                        if (f->key == key)
                                        {
                                            break;
                                        }
                                        f = f->next;
                                    }
                                    while (f != 0);
                                }
                                it.t = ht;
                                if (f != 0)
                                {
                                    f->val++;
                                }
                                RbN* c;
                                RbN* r = t->right;
                                if (r != 0)
                                {
                                    c = r;
                                    r = c->left;
                                    if (r != 0)
                                    {
                                        do
                                        {
                                            r = c->left;
                                            c = r;
                                        }
                                        while (r != 0);
                                    }
                                }
                                else
                                {
                                    c = t;
                                    r = t->parent;
                                    if (t == r->right)
                                    {
                                        do
                                        {
                                            c = r;
                                            r = r->parent;
                                        }
                                        while (c == r->right);
                                    }
                                    {
                                        RbN* c_424 = c->right;
                                        if (c_424 != r)
                                        {
                                            c = r;
                                        }
                                    }
                                }
                                t = c;
                            }
                            while (t != s.head);
                        }
                        ln = ln->next;
                    }
                    OccMgr* c_549 = svc;
                    c_549->Commit(&l);
                    if (s.count != 0)
                    {
                        RbN* e = s.head->parent;
                        if (e != 0)
                        {
                            do
                            {
                                s.EraseSub(e->right);
                                RbN* lf = e->left;
                                FUN_0090cf63(e);
                                RbN* c_413 = lf;
                                e = c_413;
                            }
                            while (e != 0);
                        }
                        s.head->left = s.head;
                        s.head->parent = 0;
                        s.head->right = s.head;
                        s.count = 0;
                    }
                    if (s.head != 0)
                    {
                        FUN_0090cf63(s.head);
                    }
                }
                lh = l.head;
                l.Clear();
            }
            AllocSvc()->Free(lh);
            if (ref != 0)
            {
                ref->Release();
            }
            if (v_s1.b != 0)
            {
                FUN_0090cf63(v_s1.b);
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: HasFlag called through slot 35 (+0x8c) instead of 31 (+0x7c); list unlink never wrote pv->next (assigned a local copy); hash iterator node it.n never set from Begin (local copy assigned); also drops the volatile svc read
// improves: 0050F2C0
