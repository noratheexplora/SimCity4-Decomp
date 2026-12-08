// NM 005D43F0 Mgr::Set: orig 520 B, ours 522 B, diff 15->13 lines; draft bugs fixed (k.a set after vcalls; x10 lookup is one 3-arg call then ->sub.Get()->Fin()); left: pr2 should reuse it slot, insert pair<it,bool> temp at F+8
//@@block 005D43F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* New(unsigned);
void Free(void*);
struct Hdr { char c; Hdr* parent; Hdr* left; Hdr* right; };
struct Tree {
    Hdr* h; int count;
    void Copy(Tree*);
    void Erase(Hdr*);
    __forceinline void Init() {
        h = 0;
        h = (Hdr*)New(0x18);
        count = 0;
        h->c = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    }
    __forceinline void Destroy() {
        if (count) {
            Erase(h->parent);
            h->left = h;
            h->parent = 0;
            h->right = h;
            count = 0;
        }
        if (h) Free(h);
    }
};
struct Ref { V1 virtual void AddRef(); virtual void Release(); };
struct Node2 { char p[0x14]; Ref* val; };
struct Pair2 { int k; Ref* v; };
struct SubMap { Node2* h; Node2** Find(Node2**, int*); Node2** Insert(Node2**, Pair2*); };
struct Node { char p[0x14]; unsigned x14; int x18; SubMap sub; };
struct Value { int a, b; Tree t; int c; };
struct Pair { int k; int a, b; Tree t; int c; };
struct Map { Node* h; int p[3]; Node** Find(Node**, int*); Node** Insert(Node**, Pair*); };
struct Key { int a, b, c; };
struct Rs { V16 V1 V1 V1 virtual char f19(Key*); V4 V4 V1 V1 V1 V1 virtual void f27x(); };
struct Rs2 { V16 V1 V1 V1 virtual char f19(Key*); V4 V1 V1 V1 virtual void f27(Key*); };
struct Own { V1 V1 V1 virtual Rs2* f3(); };
struct Out { void Fin(); };
struct Out8 { Out* Get(); };
struct Sub8 { Out* Get(int*); };
struct S8 { int p[2]; Out8 sub; };
struct Map2 { char p[0xc]; S8* Get(int*, int*, Ref**); };
struct Mgr {
    char p0[0xc]; char xc; char pd[3]; Map2 x10; Map x1c; int x2c; int p30; Own* x34;
    char Set(Ref* p1, int p2, int p3);
};
#pragma code_seg(".text$005D43F0")
char Mgr::Set(Ref* p1, int p2, int p3)
{
    Node* it;
    Map* m = &x1c;
    m->Find(&it, &p3);
    Node* n = it;
    if (n == m->h)
    {
        {
            Key k;
            int key = p3;
            k.a = key;
            k.b = 0x299b2d1b;
            k.c = 0;
            if (x34->f3()->f19(&k))
            {
                x34->f3()->f27(&k);
            }
            {
                Value v;
                Pair pr;
                v.t.Init();
                pr.k = key;
                pr.a = v.a;
                pr.b = v.b;
                pr.t.Copy(&v.t);
                m->Insert(&it, &pr);
                pr.t.Destroy();
                v.t.Destroy();
            }
        }
        n = it;
        n->x14 = 0;
        n->x18 = 0;
    }
    SubMap* sm = &n->sub;
    {
        sm->Find((Node2**)&it, &p2);
        if ((Node2*)it == sm->h)
        {
            Pair2 pr2;
            pr2.v = 0;
            Node2* out;
            pr2.k = p2;
            sm->Insert(&out, &pr2);
            n->x18++;
            x2c++;
            Ref** slot = &out->val;
            Ref* old = *slot;
            if (p1 != old)
            {
                if (p1)
                {
                    p1->AddRef();
                }
                *slot = p1;
                if (old)
                {
                    old->Release();
                }
            }
            if (xc != 0)
            {
                x10.Get(&p3, &p2, slot)->sub.Get()->Fin();
            }
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: wave11-d; model claude-opus-5-5
// fixes-bug: best draft stores k.a after the f19/f27 vcalls that read k (uninitialised key), and splits the x10 lookup into two calls where the original makes one 3-arg call (fix from gm1769's unsubmitted draft)
// improves: 005D43F0
