//@@block 00610120
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Item {
  virtual void AddRef();
  virtual void Release();
  V1
  virtual unsigned Id();
};
struct Cfg { char p0[8]; Item *cur; unsigned id; };
struct Node1 { Node1 *next; unsigned short key; char p6[2]; Cfg *cfg; };
struct Node2 { Node2 *next; unsigned key; Item **b; Item **e; };
struct HT;
struct It1 { Node1 *n; HT *t; };
struct It2 { Node2 *n; HT *t; };
struct HT {
  int p0;
  void ** volatile bb;
  void ** volatile be;
  bool FUN_004b0390(void *);
  unsigned FUN_00710910(unsigned *);
};
struct Disp { V4 V1 virtual void Add(void *, unsigned); };
struct City { V64 V16 V4 V4 V4 V1 virtual int S93(); virtual int S94(); };
struct RZStr { void *vt; char *b, *e, *c; int rc; };
struct Vec { unsigned *b, *e, *c; };
struct RectI {
  int x0, y0, x1, y1;
  __forceinline void Set(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; }
};
extern Disp *DAT_00b43ccc;
extern City *DAT_00b43cec;
extern void *PTR_FUN_00a80810[];
void *FUN_0090cf54(unsigned);
void FUN_0090cf63(void *);
char FUN_0090f574(RZStr *, const char *, ...);
void *FUN_009eeb70(void *, const void *, unsigned);
struct NetLot {
  char p0[0xc];
  HT t0;
  char p18[0x20 - 0x18];
  HT t1;
  char p2c[0x38 - 0x2c];
  bool m38;
  char p39[3];
  int m3c, m40;
  char p44[4];
  RectI rc;
  char p58[0x70 - 0x58];
  char m70;
  bool FUN_006100d0();
  char FUN_00610120();
};
#pragma code_seg(".text$00610120")
char NetLot::FUN_00610120()
{
    void *a_26;
    if (m70)
    {
        return 1;
    }
    m70 = 1;
    void *sink = (char *)this + 4;
    DAT_00b43ccc->Add(sink, 0x89d3e9f3);
    DAT_00b43ccc->Add(sink, 0x99ef1143);
    DAT_00b43ccc->Add(sink, 0xa9b6c2d6);
    DAT_00b43ccc->Add(sink, 0x7699455);
    DAT_00b43ccc->Add(sink, 0xe8bda2e7);
    DAT_00b43ccc->Add(sink, 0x69247dc8);
    City *c = DAT_00b43cec;
    int h = c->S94() - 1;
    int w = c->S93();
    RectI *rq = &rc;
    RectI * c_167 = *(RectI * volatile*)&rq;
    RectI * c_227 = c_167;
    c_227->Set(0, 0, w - 1, h);
    if (rc.x1 < c_227->x0)
    {
        rc.x1 = c_227->x0;
    }
    if (rc.y1 < rc.y0)
    {
        rc.y1 = rc.y0;
    }
    m3c = 0;
    m40 = 0;
    m38 = 0;
    if (rc.x0 > 0 || rc.y0 > 0)
    {
        m38 = 2;
    }
    if (rc.x1 < 0 || rc.y1 < 0)
    {
        m38 = 2;
    }
    FUN_006100d0();
    Vec v;
    unsigned *end = 0;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    HT *t = &t0;
    {
        It1 i;
        Cfg *cfg;
        Node2 *nd;
        HT *jt;
        Item **p, **pe;
        Item *it;
        RZStr s;
        unsigned key;
        unsigned idx, cnt;
        a_26 = &i;
        t->FUN_004b0390(a_26);
        if (i.n)
        {
            It2 j;
            HT *t2 = &t1;
            do
            {
                cfg = i.n->cfg;
                t2->FUN_004b0390(&j);
                nd = j.n;
                if (nd)
                {
                    jt = j.t;
                    do
                    {
                        pe = nd->e;
                        p = nd->b;
                        if (p != pe)
                        {
                            do
                            {
                                it = *p;
                                if (it->Id() == cfg->id)
                                {
                                    goto found;
                                }
                                ++p;
                            }
                            while (p != pe);
                        }
                        if (nd->next)
                        {
                            nd = nd->next;
                        }
                        else
                        {
                            idx = nd->key % (unsigned)(jt->be - jt->bb);
                            cnt = ((char *)jt->be - (char *)jt->bb) >> 2;
                            nd = 0;
                            do
                            {
                                if (++idx >= cnt)
                                {
                                    break;
                                }
                                nd = (Node2 *)jt->bb[idx];
                            }
                            while (!nd);
                        }
                        j.n = nd;
                    }
                    while (nd);
                    end = v.e;
                }
                {
                    s.b = 0;
                    s.e = 0;
                    s.c = 0;
                    char *mem = (char *)FUN_0090cf54(8);
                    s.b = mem;
                    s.e = mem;
                    s.c = mem + 8;
                    mem[0] = 0;
                    s.vt = PTR_FUN_00a80810;
                    s.rc = 0;
                    FUN_0090f574((&s), "Missing lot configuration 0x%08x\n", cfg->id);
                    key = i.n->key;
                    if (end != v.c)
                    {
                        if (end)
                        {
                            *end = key;
                        }
                        ++end;
                        goto pushed;
                        v.e = end;
                    }
                    goto grow;
                }
                found:
                {
                    Item *old = cfg->cur;
                    if (it != old)
                    {
                        it->AddRef();
                        cfg->cur = it;
                        if (old)
                        {
                            old->Release();
                        }
                    }
                    end = v.e;
                }
                next:
                {
                    Node1 *nx;
                    nx = i.n->next;
                    if (!nx)
                    {
                        goto rehash;
                    }
                    i.n = nx;
                    goto cont;
                }
                grow:
                {
                    unsigned *ob = v.b;
                    int bytes = (char *)end - (char *)ob;
                    unsigned n = bytes >> 2;
                    unsigned one = 1;
                    unsigned *pm = &one;
                    if (n >= 1)
                    {
                        pm = &n;
                    }
                    unsigned ncap = *pm + n;
                    unsigned *nb = 0;
                    if (ncap)
                    {
                        unsigned * c_200 = nb;
                        nb = (unsigned *)FUN_0090cf54(ncap * 4);
                    }
                    unsigned *q = nb;
                    ob = v.b;
                    if (v.e != ob)
                    {
                        q = (unsigned *)((char *)FUN_009eeb70(nb, ob, bytes) + bytes);
                        ob = v.b;
                    }
                    *q = key;
                    if (!(!ob))
                    {
                        FUN_0090cf63(ob);
                    }
                    v.b = nb;
                    unsigned * c_25 = *(unsigned * volatile*)&q;
                    v.e = c_25 + 1;
                    v.c = nb + ncap;
                    end = c_25 + 1;
                }
                pushed:
                s.vt = PTR_FUN_00a80810;
                if (s.b)
                {
                    FUN_0090cf63(s.b);
                }
                goto next;
                rehash:
                {
                    HT *ti = i.t;
                    unsigned k = i.n->key % (unsigned)(ti->be - ti->bb);
                    unsigned c2 = ((char *)ti->be - (char *)ti->bb) >> 2;
                    Node1 *q = 0;
                    do
                    {
                        if (++k >= c2)
                        {
                            break;
                        }
                        q = (Node1 *)ti->bb[k];
                    }
                    while (!q);
                    Node1 * c_59 = *(Node1 * volatile*)&i.n;
                    i.n = q;
                }
                cont:
                ;
            }
            while (i.n);
        }
    }
    {
        unsigned count = end - v.b;
        unsigned x = 0;
        while (x < count)
        {
            unsigned kk = *(unsigned short *)&v.b[x];
            t->FUN_00710910(&kk);
            ++x;
        }
        if (v.b)
        {
            FUN_0090cf63(v.b);
        }
    }
    return 1;
}
#pragma code_seg()
