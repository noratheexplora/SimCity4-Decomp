//@@block 00699440
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Elem { int a; int b; int c; };
struct Vec { Elem* b; Elem* e; };
struct O48 { V4 V4 V4 virtual float f30(); };
struct Occ { V4 V1 V1 V1 virtual int f1c(); V1 V1 V1 virtual Vec* f2c(); V4 V1 V1 virtual O48* f48(); };
struct Node { char color; Node* parent; Node* left; Node* right; int key; Occ* val; };
struct Map {
    Node* head; int size;
    Elem** FUN_00497a00(Occ** key);
    void FUN_00695d90(Node* n);
};
struct Val { unsigned idx; W_prmw<int> a; int b; Occ* occ; int cw; };
struct LNode { LNode* next; LNode* prev; Val val; };
struct Key { Occ* occ; int a; int b; char c; int _pad_prm[4]; };
struct HRes { char p[0x14]; unsigned t; };
struct HT { HRes* FUN_004c6920(Key* k); };
struct Rnd { int FUN_009136b1(int n); };
struct Clk { V16 V4 V4 V1 V1 virtual unsigned f68(); };
struct App { V4 V1 V1 V1 virtual Clk* f1c(); };
extern App* DAT_00b43d5c;
extern Rnd DAT_00b485f0;
void FUN_0090cf63(void*);
void* FUN_0090cf54(unsigned);
struct Tool {
    char p0[0x5c]; Node* m5c; char p60[0x1c]; LNode* m7c; char p80[0x1c]; char m9c[0x20];
    unsigned mbc; char pc0[0xc]; int mcc;
    void FUN_00699440();
};
static __forceinline Node* Next(Node* x)
{
    Node* r = x;
    Node* y = x->right;
    if (y) {
        r = y;
        y = r->left;
        if (y) {
            do { r = y; y = r->left; } while (y);
        }
    } else {
        y = x->parent;
        if (x == y->right) {
            do { r = y; y = y->parent; } while (r == y->right);
        }
        if (r->right != y) r = y;
    }
    return r;
}
#pragma code_seg(".text$00699440")
void Tool::FUN_00699440()
{
    Map m;
    Occ* key;
    Occ* o;
    Node* t;
    long w;
    unsigned now;
    int count;
    int sum;
    int pairs;
    LNode* h = m7c;
    LNode* n = h->next;
    if (n != h)
    {
        do
        {
            LNode* c = n;
            n = n->next;
            FUN_0090cf63(c);
        }
        while (n != m7c);
    }
    m7c->next = m7c;
    LNode* c_79 = m7c->prev;
    m7c->prev = m7c;
    m.head = 0;
    m.head = (Node*)FUN_0090cf54(0x18);
    m.size = 0;
    m.head->color = 0;
    m.head->parent = 0;
    m.head->left = m.head;
    m.head->right = m.head;
    pairs = 0;
    count = 0;
    sum = 0;
    t = m5c->left;
    if (t != m5c)
    {
        do
        {
            o = t->val;
            w = (int)o->f48()->f30();
            if (w > 5)
            {
                sum += mcc + w;
            }
            Vec* v = o->f2c();
            key = o;
            pairs += v->e - v->b;
            Elem* b = o->f2c()->b;
            *m.FUN_00497a00(&key) = b;
            t = Next(t);
        }
        while (m5c != t);
    }
    if (!mbc)
    {
        mbc = pairs;
    }
    now = DAT_00b43d5c->f1c()->f68();
    top:
    {
        int r = DAT_00b485f0.FUN_009136b1(sum);
        t = m5c->left;
        if (t != m5c)
        {
            do
            {
                o = t->val;
                w = (int)o->f48()->f30();
                if (w > 5)
                {
                    if (r < mcc + w)
                    {
                        goto pick;
                    }
                    r -= mcc + w;
                }
                key = o;
                t = Next(t);
            }
            while (t != m5c);
            goto check;
            pick:
            Vec* v = o->f2c();
            Elem** pit = m.FUN_00497a00(&key);
            Elem* it = *pit;
            if (it != v->e)
            {
                int a = it->a;
                int b = it->b;
                int c = it->c;
                Key k;
                k.occ = o;
                k.a = a;
                k.b = b;
                k.c = (char)c;
                HRes* res = ((HT*)m9c)->FUN_004c6920(&k);
                if (!res || now - res->t >= mbc)
                {
                    LNode* ln = m7c->next;
                    if (ln != m7c)
                    {
                        do
                        {
                            int id1 = o->f1c();
                            int id2 = ln->val.occ->f1c();
                            if (id2 == id1 && ln->val.a == a && ln->val.b == b)
                            {
                                goto bump;
                            }
                            ln = ln->next;
                        }
                        while (h != ln);
                    }
                    {
                        LNode* tail = m7c;
                        int idx = count;
                        int cv;
                        count = idx + 1;
                        *(char*)&cv = (char)c;
                        LNode* nn = (LNode*)FUN_0090cf54(0x1c);
                        Val* pv = &nn->val;
                        if (pv)
                        {
                            pv->idx = idx;
                            pv->a = a;
                            pv->b = b;
                            pv->occ = o;
                            pv->cw = cv;
                        }
                        LNode* pr = tail->prev;
                        nn->next = tail;
                        nn->prev = pr;
                        pr->next = nn;
                        tail->prev = nn;
                    }
                }
                bump:
                *pit += 1;
            }
        }
    }
    check:
    t = m5c->left;
    if (t != m5c)
    {
        do
        {
            o = t->val;
            key = o;
            w = (int)o->f48()->f30();
            t = Next(t);
            if (w >= 6)
            {
                Elem* e = o->f2c()->e;
                if (*m.FUN_00497a00(&key) != e)
                {
                    goto top;
                }
            }
        }
        while (m5c != t);
    }
    if (count > 0)
    {
        LNode* q = m7c->next;
        if (q != m7c)
        {
            double dn = now;
            do
            {
                q->val.idx = (unsigned)((double)q->val.idx + dn);
                q = q->next;
            }
            while (q != m7c);
        }
    }
    mbc = count;
    if (m.size)
    {
        Node* x = m.head->parent;
        while (x)
        {
            m.FUN_00695d90(x->right);
            Node* y = x->left;
            FUN_0090cf63(x);
            x = y;
        }
        m.head->left = m.head;
        m.head->parent = 0;
        m.head->right = m.head;
        m.size = 0;
    }
    if (m.head)
    {
        FUN_0090cf63(m.head);
    }
}
#pragma code_seg()
