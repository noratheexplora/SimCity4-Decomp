//@@block 00491CD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void *__cdecl FUN_0090cf54(unsigned);
void __stdcall FUN_0090cf63(void *);

struct G603Rc { int x0, y0, x1, y1; };
struct G603Pt { int x, y; };

struct G603Base {
    virtual bool QI(unsigned, void *);
    V1
    virtual void Release();
};
struct G603Grid {
    V64 V16 V1
    virtual void Set(int, int, unsigned);
    virtual unsigned Get(int, int);
};
struct G603Occ : G603Base {
    V4
    virtual unsigned GetType();
    V1 V1 V1
    virtual void GetRect(G603Rc *);
};
struct G603Bld : G603Base {
    V4 V1
    virtual bool Has(unsigned);
};
struct G603Fl : G603Base {
    V64 V16 V4 V4 V1
    virtual void Flags(bool *, bool *, bool *);
};
struct G603Lot : G603Base {
    V4 V1 V1
    virtual int Kind();
};
struct G603Zn : G603Base {
    V4
    virtual bool Cell(int, int, bool *);
};
struct G603Thing {
    V4 V4 V4
    virtual unsigned Bits();
};
struct G603Lk {
    V4 V1 V1
    virtual G603Thing *At(int, int, int);
};
struct G603Node { G603Node *next, *prev; G603Occ *val; };
struct G603List {
    G603Node *head;
    void FUN_00413e60(); int _pad_prm[3]; };
struct G603Mgr {
    V16 V16 V4 V4
    virtual void Find(G603List *, G603Pt *, G603Pt *, int, int);
};
struct G603Alloc {
    V1 V1 V1
    virtual void *Alloc(unsigned);
    virtual void Free(void *);
};
struct G603Sys {
    V4 V1
    virtual void Get(unsigned, unsigned, void *);
};
struct G603Tmp {
    G603Alloc *p;
    short FUN_00411870();
};
G603Sys *FUN_008793ec();
extern G603Alloc *DAT_00b207e4;

__forceinline const int &G603Max(const int &a, const int &b) { return a > b ? a : b; }
__forceinline const int &G603Min(const int &a, const int &b) { return a < b ? a : b; }

struct G603T {
    char pad[0x54];
    G603Mgr *m54;
    int m58;
    char pad2[0x68 - 0x5c];
    G603Lk *m68;
    int pad6c;
    G603Grid *m70;
    bool FUN_00491cd0(G603Rc *r, bool flag);
};

#pragma code_seg(".text$00491CD0")
bool G603T::FUN_00491cd0(G603Rc *r, bool flag)
{
    G603Thing *c_402;
    if (flag)
    {
        for (int x = r->x0; x <= r->x1; ++x)
        {
            for (int y = r->y0; y <= r->y1; ++y)
            {
                G603Grid * c_141 = m70;
                unsigned v = c_141->Get(x, y);
                unsigned n = (v & ~4u) | 3;
                if (n != v)
                {
                    m70->Set(x, y, n);
                }
            }
        }
    }
    int nx = r->x1 - r->x0 + 1;
    int ny = r->y1 - r->y0 + 1;
    unsigned *buf = (ny * nx) ? (unsigned *)FUN_0090cf54((ny * nx) * 4) : 0;
    if ((ny * nx) > 0)
    {
        unsigned * c_553 = buf;
        unsigned *q = c_553;
        for (int k = (ny * nx); k != 0; --k)
        {
            *q++ = 0;
        }
    }
    int i, j;
    for (i = 0; i < nx; ++i)
    {
        for (j = 0; j < ny; j++)
        {
            buf[i * ny + j] = m70->Get(r->x0 + i, r->y0 + j) & ~7u;
        }
    }
    G603Pt p1, p0;
    p0.y = r->y0;
    p0.x = r->x0;
    p1.x = r->x1;
    p1.y = r->y1;
    G603List list;
    list.head = 0;
    if (!DAT_00b207e4)
    {
        G603Tmp t;
        t.p = 0;
        G603Sys *s = FUN_008793ec();
        if (s)
        {
            s->Get(0x3ae4bea3, 0x3ae4beab, &t);
        }
        DAT_00b207e4 = t.p;
        t.FUN_00411870();
    }
    {
        G603Node *h = (G603Node *)DAT_00b207e4->Alloc(0xc);
        h->next = h;
        h->prev = h;
        list.head = h;
    }
    int a_10 = -1;
    m54->Find(&list, &p0, &p1, m58, a_10);
    G603Node *end = list.head;
    for (G603Node *it = end->next; it != end; it = it->next)
    {
        G603Occ *occ = it->val;
        unsigned type = occ->GetType();
        {
            G603Rc rc;
            unsigned andMask = 0xffffffff;
            unsigned orMask = 0;
            occ->GetRect(&rc);
            int rx = rc.x0;
            int ry = rc.y0;
            if (type == 0xc772bf98)
            {
                G603Bld *b = 0;
                if (occ->QI(0xa821ef94, &b) && b->Has(0x4000) == 0)
                {
                    andMask = 0xfffffff7;
                    if (b->Has(0x1000000))
                    {
                        orMask = 8;
                    }
                    if (!b->Has(0x8000000))
                    {
                        if (!b->Has(0x2000000))
                        {
                            orMask |= 1;
                        }
                        if (!b->Has(0x4000000))
                        {
                            orMask |= 2;
                        }
                    }
                }
                {
                    G603Fl *f = 0;
                    if (occ->QI(0x4a10afc2, &f))
                    {
                        bool f0 = 0, f1 = 0, f2 = 0;
                        f->Flags(&f0, &f1, &f2);
                        if (f1)
                        {
                            orMask |= 1;
                        }
                        if (f2)
                        {
                            orMask |= 2;
                        }
                    }
                    if (f != 0)
                    {
                        f->Release();
                    }
                }
                if (b)
                {
                    b->Release();
                }
            }
            else
            {
                if (type == 0x68fd0c69)
                {
                    G603Lot *l = 0;
                    if (occ->QI(0xc8fce101, &l) && l->Kind() == 2)
                    {
                        G603Thing *th = m68->At(rx, ry, 0);
                        c_402 = th;
                        if (c_402)
                        {
                            unsigned bits = c_402->Bits();
                            if ((bits & 1))
                            {
                                if ((bits & 6))
                                {
                                    orMask = 3;
                                }
                            }
                        }
                    }
                    if (l)
                    {
                        l->Release();
                    }
                }
                else
                {
                    if (type == 0x497f6d9d)
                    {
                        G603Zn *z = 0;
                        if (z)
                        {
                            z->Release();
                        }
                        if (occ->QI(0x97f6d98, &z))
                        {
                            int xa = G603Max(rc.x0 - r->x0, 0);
                            int ya = G603Max(rc.y0 - r->y0, 0);
                            int xe = G603Min(rc.x1 - r->x0 + 1, nx);
                            int ye = G603Min(rc.y1 - r->y0 + 1, ny);
                            for (int a = xa; a < xe; ++a)
                            {
                                for (int c = ya; c < ye; ++c)
                                {
                                    bool hit = 0;
                                    if (z->Cell(a, c, &hit) && hit)
                                    {
                                        buf[a * ny + c] |= 4;
                                    }
                                }
                            }
                        }
                    }
                    else
                    {
                        if (type == 0x2a183167 || type == 0x8a13918a)
                        {
                            orMask = 3;
                        }
                    }
                }
            }
            if (orMask || ~andMask)
            {
                int xa = G603Max(rc.x0 - r->x0, 0);
                int ya = G603Max(rc.y0 - r->y0, 0);
                int ye = G603Min(rc.y1 - r->y0 + 1, ny);
                int xe = G603Min(rc.x1 - r->x0 + 1, nx);
                xa = xa;
                if (xa < xe)
                {
                    do
                    {
                        for (int c = ya; c < ye; ++c)
                        {
                            buf[xa * ny + c] = (buf[xa * ny + c] & andMask) | orMask;
                        }
                        ++xa;
                    }
                    while (xa < xe);
                }
            }
        }
        occ->Release();
    }
    flag = false;
    for (i = 0; i < nx; ++i)
    {
        for (j = 0; j < ny; ++j)
        {
            unsigned cur = m70->Get(r->x0 + i, r->y0 + j);
            unsigned * c_542 = buf;
            unsigned want = c_542[i * ny + j];
            if (want != cur)
            {
                m70->Set(r->x0 + i, r->y0 + j, want);
                flag = true;
            }
        }
    }
    list.FUN_00413e60();
    {
        if (!DAT_00b207e4)
        {
            G603Tmp t;
            t.p = 0;
            G603Sys *s = FUN_008793ec();
            if (s)
            {
                G603Sys * c_167 = s;
                c_167->Get(0x3ae4bea3, 0x3ae4beab, &t);
            }
            DAT_00b207e4 = t.p;
            t.FUN_00411870();
        }
        DAT_00b207e4->Free(list.head);
    }
    if (buf)
    {
        FUN_0090cf63(buf);
    }
    return flag;
}
#pragma code_seg()
