//@@block 0076F260
void *Alloc_76_0076F260(unsigned);   // 0x90CF54
void Free_76_0076F260(void *);       // 0x90CF63
struct Adv76_0076F260 {
    virtual void v0_0076F260(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void v5_0076F260(); virtual void v6_0076F260(); virtual void v7_0076F260(); virtual void v8_0076F260(); virtual void v9_0076F260();
    virtual struct Tree76_0076F260 *s10(); virtual void v11_0076F260(); virtual void v12_0076F260(); virtual void v13_0076F260();
    virtual void s14(int, int); virtual bool s15(int);
};
inline void *operator new(unsigned, void *p) { return p; }
struct TN76_0076F260 { char color; TN76_0076F260 *parent; TN76_0076F260 *left; TN76_0076F260 *right; Adv76_0076F260 *key; };
inline TN76_0076F260 *Dec76_0076F260(TN76_0076F260 *x)
{
    if (x->color == 0 && x->parent->parent == x)
        x = x->right;
    else if (x->left != 0) {
        TN76_0076F260 *y = x->left;
        while (y->right != 0)
            y = y->right;
        x = y;
    } else {
        TN76_0076F260 *y = x->parent;
        while (x == y->left) {
            x = y;
            y = y->parent;
        }
        x = y;
    }
    return x;
}
struct Tree76_0076F260 {
    TN76_0076F260 *header; int count;
    void Erase(TN76_0076F260 *);                 // 0x40E050
    Tree76_0076F260 &operator=(const Tree76_0076F260 &);  // 0x40EB00
    void clear() {
        if (count != 0) {
            Erase(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    }
};
struct Ref76_0076F260 {
    Adv76_0076F260 *p;
    Ref76_0076F260(Adv76_0076F260 *q) : p(q) { if (p) p->AddRef(); }
    Ref76_0076F260(const Ref76_0076F260 &o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref76_0076F260() { if (p) p->Release(); }
};
struct LN76_0076F260 { LN76_0076F260 *next; LN76_0076F260 *prev; Ref76_0076F260 v; };
struct List76_0076F260 {
    LN76_0076F260 *head;
    void clear() {
        LN76_0076F260 *cur = head->next;
        while (cur != head) {
            LN76_0076F260 *t = cur;
            cur = cur->next;
            t->v.~Ref76_0076F260();
            Free_76_0076F260(t);
        }
        head->next = head;
        head->prev = head;
    }
    void push_back(const Ref76_0076F260 &x) {
        LN76_0076F260 *h = head;
        LN76_0076F260 *n = (LN76_0076F260 *)Alloc_76_0076F260(sizeof(LN76_0076F260));
        new (&n->v) Ref76_0076F260(x);
        LN76_0076F260 *pv = h->prev;
        n->next = h;
        n->prev = pv;
        pv->next = n;
        h->prev = n;
    }
};
struct Obj76_0076F260 {
    char p0[0x38]; List76_0076F260 lst; Tree76_0076F260 tr;
    void GetMsgs(Adv76_0076F260 *src);
};
#pragma code_seg(".text$0076F260")
void Obj76_0076F260::GetMsgs(Adv76_0076F260 *src)
{
    LN76_0076F260 *h = lst.head;
    for (LN76_0076F260 *n = h->next; n != h; n = n->next) {
        Adv76_0076F260 *p = n->v.p;
        if (p) p->AddRef();
        if (!p->s15(2))
            p->s14(0x20, 0);
        p->Release();
    }
    tr.clear();
    tr = *src->s10();
    lst.clear();
    for (TN76_0076F260 *it = tr.header; it != tr.header->left; it = Dec76_0076F260(it)) {
        Adv76_0076F260 *p = Dec76_0076F260(it)->key;
        if (p) p->AddRef();
        lst.push_back(Ref76_0076F260(p));
        p->s14(0x20, 0);
        p->Release();
    }
    src->Release();
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5
