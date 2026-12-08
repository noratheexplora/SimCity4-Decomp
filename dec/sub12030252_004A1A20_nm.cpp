//@@block 004A1A20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ser { V4 V1 V1 V1 virtual void s7(void *); virtual void s8(void *); virtual void s9(void *); V1 V1 virtual void s12(void *); V4 V1 virtual char s18(); };
struct Item { V1 V1 virtual void s2(); V16 V4 V1 V1 virtual char s25(void *); };
struct Node { Node *next; Node *prev; unsigned val; };
struct Holder { Node *head; };
struct Vec { Holder **b; Holder **e; Holder **c; void FUN_004fba20(Holder **, unsigned, Holder **); };
struct VV { Vec *b; Vec *e; Vec *c; void FUN_005d1290(unsigned, Vec *); };
struct M40 { int a, b; char FUN_004a03b0(Item *);  M40() { a = 0; b = 0; } void Clear() { a = 0; b = 0; } };
struct R4 { int a, b, c, d; };
void *FUN_005e55e0(unsigned);
void *FUN_0090cf54(unsigned);
char *FUN_009eeb70(void *, const void *, unsigned);
char FUN_005d9730(Ser *, unsigned, Item **, int);
template <class P> __forceinline P pcopy(P f, P l, P d)
{
    if (f == l) return d;
    int n = (char *)l - (char *)f;
    return (P)(FUN_009eeb70(d, f, n) + n);
}
struct T {
    char p0[9]; char m9; char p1[14];
    int m18, m1c, m20, m24, m28, m2c, m30;
    VV vv; M40 m40; int *b48; int *e48; char p2[0x20]; R4 m70; char p3[8]; R4 m88;
    bool FUN_004a1a20(Ser *ser);
};
#pragma code_seg(".text$004A1A20")
bool T::FUN_004a1a20(Ser *ser)
{
    Holder *p;
    short ver;
    unsigned flags;
    int n1;
    Node *nd;
    m9 = 1;
    flags = 0;
    ser->s7(&ver);
    if (1 != ver)
    {
        return false;
    }
    ser->s12(&m18);
    {
        void * a_476 = &m1c;
        ser->s12(a_476);
    }
    ser->s8(&m20);
    void * a_175 = &m24;
    ser->s8(a_175);
    ser->s8(&m28);
    ser->s8(&m2c);
    ser->s9(&n1);
    Vec tmp;
    tmp.b = 0;
    tmp.e = 0;
    tmp.c = 0;
    vv.FUN_005d1290(n1, &tmp);
    Holder *nul = 0;
    for (unsigned i = 0; i < n1; i++)
    {
        unsigned n2;
        ser->s9(&n2);
        Vec *v = &vv.b[i];
        Holder **e = v->e;
        unsigned sz = e - v->b;
        if (n2 < sz)
        {
            v->e = pcopy(v->e, v->e, v->b + n2);
        }
        else
        {
            v->FUN_004fba20(e, n2 - sz, &nul);
        }
        for (unsigned j = 0; j < n2; ++j)
        {
            unsigned n3;
            ser->s9(&n3);
            if (n3)
            {
                Holder *h;
                p = (Holder *)FUN_005e55e0(4);
                if (p)
                {
                    flags |= 1;
                    p->head = 0;
                    nd = (Node *)FUN_0090cf54(0xc);
                    nd->next = nd;
                    nd->prev = nd;
                    p->head = nd;
                    h = p;
                }
                else
                {
                    h = 0;
                }
                vv.b[i].b[j] = h;
                if (flags & 1)
                {
                    flags &= ~1;
                }
                unsigned k = 0;
                if (n3 > k)
                {
                    do
                    {
                        Item *item;
                        if (FUN_005d9730(ser, 0x26bb767e, &item, 0))
                        {
                            unsigned char col[4];
                            bool ok = false;
                            if (item->s25(col))
                            {
                                if (col[2] > col[0] || col[3] > col[1])
                                {
                                    ok = false;
                                }
                                else
                                {
                                    ok = true;
                                }
                            }
                            int val = (unsigned)item + (unsigned char)ok;
                            Node *hd = h->head;
                            {
                                Node *nn = (Node *)FUN_0090cf54(0xc);
                                unsigned *pv = &nn->val;
                                if (pv)
                                {
                                    *pv = val;
                                }
                                Node *pr = hd->prev;
                                nn->next = hd;
                                nn->prev = pr;
                                pr->next = nn;
                                hd->prev = nn;
                            }
                            if ((!ok))
                            {
                                if ((!m40.FUN_004a03b0(item)))
                                {
                                    item->s2();
                                }
                            }
                        }
                        k++;
                    }
                    while (k < n3);
                }
            }
        }
    }
    m40.Clear();
    e48 = pcopy(e48, e48, b48);
    m88 = m70;
    return ser->s18() == 0;
}
#pragma code_seg()
// submitted: wave14-c; model claude-opus-5-5
// fixes-bug: best draft drops the m88=m70 16-byte copy (placed after return) and returns short instead of bool
// improves: 004A1A20
