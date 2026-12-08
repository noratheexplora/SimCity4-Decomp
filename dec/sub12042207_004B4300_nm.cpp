//@@block 004B4300
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void *FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void *);
struct Pt785 { int x, y; int _pad_prm[14]; };
struct Loc785 { V4 V4 V1 V1 V1 virtual void GetXY(Pt785 *); };
struct Net785 { V4 V4 V4 V1 virtual char S13(int); };
struct Obj785 {
    V1 virtual void AddRef();
    V16 V16 V4 V4 V4 V1 V1
    virtual Loc785 *S48();
    virtual Net785 *S49();
};
struct Node785 { Node785 *next; Obj785 *key; };
struct HT785;
struct Iter785 {
    Node785 *n; HT785 *t;
    __forceinline Iter785(Node785 *a, HT785 *b) { n = a; t = b; }
    __forceinline Iter785(const Iter785 &o) { n = o.n; t = o.t; }
};
struct List785 { void *h; int pad; void Done(); };
struct Val785 {
    char a[0x44];
    void *vb, *ve, *vc;
    List785 l;
    __forceinline Val785() {
        vb = 0; ve = 0; vc = 0;
        void **node = (void **)FUN_0090cf54(0xc);
        node[0] = node; node[1] = node;
        l.h = node;
    }
    Val785(const Val785 &);
    __forceinline ~Val785() {
        l.Done();
        if (vb) FUN_0090cf63(vb);
    }
};
struct Pair785 {
    Obj785 *k; Val785 v;
    __forceinline Pair785(Obj785 *o, const Val785 &x) : k(o), v(x) {} int _pad_prm[1]; };
struct Ins785 { Node785 *n; HT785 *t; char ok; int _pad_prm[7]; };
struct HT785 {
    int m0;
    Node785 **b, **e;
    int mc;
    unsigned cnt;
    void Resize(unsigned);
    void Insert(Ins785 *, const Pair785 &);
};
struct Item785 { Obj785 *key; char pad[0x50]; Item785 *next; };
extern const short DAT_00a8fdc4[];
struct Map785 {
    V4 V4 V4 V1 V1
    virtual Item785 *S14(int, int);
    char pad[0x28 - 4];
    HT785 ht;
    void Init(Obj785 *, Iter785);
    void F(Obj785 *o);
};
#pragma code_seg(".text$004B4300")
void Map785::F(Obj785 *o)
{
    if (o)
    {
        Pt785 pt;
        Net785 *n = o->S49();
        if (n && (n->S13(1) || n->S13(3)))
        {
            Ins785 r;
            {
                Val785 t;
                {
                    Pair785 p(o, t);
                    ht.Resize(ht.cnt + 1);
                    ht.Insert(&r, p);
                }
            }
            if (r.ok)
            {
                o->AddRef();
                Init(o, Iter785(r.n, r.t));
            }
        }
        o->S48()->GetXY(&pt);
        int c = 4;
        {
            const short *s = DAT_00a8fdc4;
            {
                int k_38 = c;
                do
                {
                    Item785 *it = S14(s[0] + pt.x, s[1] + pt.y);
                    if (it != 0)
                    {
                        HT785 *h = &ht;
                        do
                        {
                            Obj785 * c_135 = it->key;
                            Obj785 *k = c_135;
                            Node785 *nd = h->b[(unsigned)k % (unsigned)(h->e - h->b)];
                            if (nd)
                            {
                                do
                                {
                                    if (!(nd->key != k))
                                    {
                                        break;
                                    }
                                    Node785 * c_110 = nd;
                                    nd = c_110->next;
                                }
                                while (nd);
                            }
                            Iter785 fi(nd, h), en(0, h);
                            if (fi.n != en.n)
                            {
                                Init(k, fi);
                            }
                            it = it->next;
                        }
                        while (it);
                    }
                    s += 2;
                }
                while (--k_38);
            }
        }
    }
}
#pragma code_seg()
// submitted: draft7-b; model claude-opus-5-5
// fixes-bug: inner item loop never advanced (it = it->next missing; best relied on a volatile re-read of it)
// improves: 004B4300
