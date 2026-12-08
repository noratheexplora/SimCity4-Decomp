//@@block 0071DC90
struct cGZMessage
{
    virtual bool QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void v0c(); virtual void v10();
    virtual void SetType(unsigned long);
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void SetVoid1(void *);
    virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80();
    virtual void SetVoid2(void *);
};
struct cGZMessageImpl : cGZMessage
{
    cGZMessageImpl();
    char pad[0x2c - 4];
};
struct cIGZMessageServer
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void MessageSend(cGZMessage *, int);
};
struct TimeArg { unsigned a, b; };
struct TimeSlice
{
    unsigned step;
    unsigned zero;
    TimeSlice() { step = 0x400; zero = 0; }
};
struct Budget
{
    unsigned a, b;
    unsigned count;
    unsigned step;
    bool expired;
    TimeSlice *slice;
    Budget(const TimeArg &arg, TimeSlice *s) : a(arg.a), b(arg.b), count(0), step(s->step), expired(false), slice(s) {}
    ~Budget();
    bool OutOfTime();
};
struct Term { char p[8]; int key; char p2[0x12]; bool flag; };
struct Node { Node *next; int p; Term t; };
struct Pair { int a, b; };
struct Sim
{
    char p[0x18];
    cIGZMessageServer *server;
    char p1[0x104 - 0x1c];
    Node *head;
    int p108;
    Node *cur;
    Node *other;
    Pair *pb;
    Pair *pe;
    int p11c;
    Pair *pit;
    unsigned state;
    void Apply(Term *t, int a, int b);
    void Link(Term *a, Term *b);
    bool Run(TimeArg *arg);
};
#pragma code_seg(".text$0071DC90")
bool Sim::Run(TimeArg *arg)
{
    static TimeSlice slice;
    unsigned n = 0;
    Budget t(*arg, &slice);
    for (;;)
    {
        bool linked = false;
        switch (state)
        {
        case 0:
            if (cur == head)
            {
                cGZMessage *m = new cGZMessageImpl;
                m->AddRef();
                m->SetType(0x2c06ba82);
                m->SetVoid1(this);
                m->SetVoid2(this);
                server->MessageSend(m, 0);
                m->Release();
                return true;
            }
            other = head->next;
            state = 1;
        case 1:
            {
                Term *a = &cur->t;
                Node *q = other;
                if (q != head)
                {
                    Term *b = &q->t;
                    if (b != a && b->key == a->key && b->flag)
                    {
                        Link(a, b);
                        linked = true;
                    }
                    other = other->next;
                    if (!linked)
                        continue;
                }
                else
                {
                    a->flag = false;
                    state = 2;
                    pit = pb;
                    continue;
                }
            }
            break;
        case 2:
            if (pit != pe)
            {
                Apply(&cur->t, pit->a, pit->b);
                pit++;
            }
            else
            {
                cur = cur->next;
                state = 0;
            }
            break;
        default:
            continue;
        }
        n += t.step;
        t.count = n;
        if ((n & 0x3ff) == 0 && t.OutOfTime())
        {
            t.expired = true;
            return false;
        }
    }
}
#pragma code_seg()
// submitted: wave15-c; model claude-opus-5-5
// improves: 0071DC90
