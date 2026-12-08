//@@block 007CACD0
void *FUN_0090cf54(unsigned n);
void FUN_0090cf63(void *p);
inline void *operator new(unsigned int, void *p) { return p; }
struct FV { float *b, *e, *c; FV &operator=(const FV &o); };
struct SDesc { int a, b; FV v1, v2; int c, d; };
struct SEnt { unsigned t0, t1; bool has; float px, py; SDesc d; int id; SEnt() {} SEnt(const SEnt &o); };
struct LNode { LNode *next, *prev; SEnt v; };
struct Timer { void Restart(); void Elapsed(void *out); };
struct Pt2 { float x, y; };
struct R3D { char p0[0x234]; LNode *head; int count; char p23c[4]; Timer timer; char p241[0x260 - 0x241]; int m260; int StartShake(SDesc *d, Pt2 *p); };
#pragma code_seg(".text$007CACD0")
int R3D::StartShake(SDesc *d, Pt2 *p)
{
    if (head->next == head)
    {
        timer.Restart();
        m260 = 0;
    }
    LNode *pos = head->next;
    {
        SEnt tmp;
        tmp.px = 0;
        tmp.py = 0;
        tmp.d.v1.b = 0;
        tmp.d.v1.e = 0;
        tmp.d.v1.c = 0;
        tmp.d.v2.b = 0;
        tmp.d.v2.e = 0;
        tmp.d.v2.c = 0;
        LNode *n = (LNode *)FUN_0090cf54(sizeof(LNode));
        new (&n->v) SEnt(tmp);
        n->prev = pos->prev;
        n->next = pos;
        n->prev->next = n;
        pos->prev = n;
        if (tmp.d.v2.b)
        {
            FUN_0090cf63(tmp.d.v2.b);
        }
        if (tmp.d.v1.b)
        {
            FUN_0090cf63(tmp.d.v1.b);
        }
    }
    SEnt &e = head->next->v;
    e.d.c = d->c;
    e.d.a = d->a;
    e.d.b = d->b;
    e.d.v1 = d->v1;
    e.d.v2 = d->v2;
    e.d.d = d->d;
    if (p)
    {
        e.px = p->x;
        e.py = p->y;
    }
    e.has = p != 0;
    timer.Elapsed(&e);
    e.t1 = 0;
    e.id = count++;
    return e.id;
}
#pragma code_seg()





