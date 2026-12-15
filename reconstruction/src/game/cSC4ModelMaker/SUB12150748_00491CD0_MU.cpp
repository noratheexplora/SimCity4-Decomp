#include <vector>
//@@block 00491CD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void *__cdecl FUN_0090cf54_00491CD0(unsigned);
void __stdcall FUN_0090cf63_00491CD0(void *);

struct G603Rc_00491CD0 { int x0, y0, x1, y1; };
struct G603Pt_00491CD0 { int x, y; };

struct G603Base_00491CD0 {
    virtual bool QI(unsigned, void *);
    V1
    virtual void Release();
};
struct G603Grid_00491CD0 {
    V64 V16 V1
    virtual void Set(int, int, unsigned);
    virtual unsigned Get(int, int);
};
struct G603Occ_00491CD0 : G603Base_00491CD0 {
    V4
    virtual unsigned GetType();
    V1 V1 V1
    virtual void GetRect(G603Rc_00491CD0 *);
};
struct G603Bld_00491CD0 : G603Base_00491CD0 {
    V4 V1
    virtual bool Has(unsigned);
};
struct G603Fl_00491CD0 : G603Base_00491CD0 {
    V64 V16 V4 V4 V1
    virtual void Flags(bool *, bool *, bool *);
};
struct G603Lot_00491CD0 : G603Base_00491CD0 {
    V4 V1 V1
    virtual int Kind();
};
struct G603Zn_00491CD0 : G603Base_00491CD0 {
    V4
    virtual bool Cell(int, int, bool *);
};
struct G603Thing_00491CD0 {
    V4 V4 V4
    virtual unsigned Bits();
};
struct G603Lk_00491CD0 {
    V4 V1 V1
    virtual G603Thing_00491CD0 *At(int, int, int);
};
struct G603Node_00491CD0 { G603Node_00491CD0 *next, *prev; G603Occ_00491CD0 *val; };
struct G603List_00491CD0 {
    G603Node_00491CD0 *head;
    void FUN_00413e60(); };
struct G603Mgr_00491CD0 {
    V16 V16 V4 V4
    virtual void Find(G603List_00491CD0 *, G603Pt_00491CD0 *, G603Pt_00491CD0 *, int, int);
};
struct G603Alloc_00491CD0 {
    V1 V1 V1
    virtual void *Alloc(unsigned);
    virtual void Free(void *);
};
struct G603Sys_00491CD0 {
    V4 V1
    virtual void Get(unsigned, unsigned, void *);
};
struct G603Tmp_00491CD0 {
    G603Alloc_00491CD0 *p;
    short FUN_00411870();
};
G603Sys_00491CD0 *FUN_008793ec_00491CD0();
extern G603Alloc_00491CD0 *DAT_00b207e4_00491CD0;

__forceinline const int &G603Max_00491CD0(const int &a, const int &b) { return a > b ? a : b; }
__forceinline const int &G603Min_00491CD0(const int &a, const int &b) { return a < b ? a : b; }

struct G603T_00491CD0 {
    char pad[0x54];
    G603Mgr_00491CD0 *m54;
    int m58;
    char pad2[0x68 - 0x5c];
    G603Lk_00491CD0 *m68;
    int pad6c;
    G603Grid_00491CD0 *m70;
    bool FUN_00491cd0(G603Rc_00491CD0 *r, bool flag);
};

#pragma code_seg(".text$00491CD0")
bool G603T_00491CD0::FUN_00491cd0(G603Rc_00491CD0 *r, bool flag)
{
    if (flag)
    {
        for (int x = r->x0; x <= r->x1; ++x)
        {
            for (int y = r->y0; y <= r->y1; ++y)
            {
                unsigned v = m70->Get(x, y);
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
    std::vector<unsigned> buf(ny * nx, 0);
    int i, j;
    for (i = 0; i < nx; ++i)
    {
        for (j = 0; j < ny; j++)
        {
            buf[i * ny + j] = m70->Get(r->x0 + i, r->y0 + j) & ~7u;
        }
    }
    G603Pt_00491CD0 p1, p0;
    p0.x = r->x0;
    p0.y = r->y0;
    p1.x = r->x1;
    p1.y = r->y1;
    G603List_00491CD0 list;
    list.head = 0;
    if (!DAT_00b207e4_00491CD0)
    {
        G603Tmp_00491CD0 t;
        t.p = 0;
        G603Sys_00491CD0 *s = FUN_008793ec_00491CD0();
        if (s)
        {
            s->Get(0x3ae4bea3, 0x3ae4beab, &t);
        }
        DAT_00b207e4_00491CD0 = t.p;
        t.FUN_00411870();
    }
    {
        G603Node_00491CD0 *h = (G603Node_00491CD0 *)DAT_00b207e4_00491CD0->Alloc(0xc);
        h->next = h;
        h->prev = h;
        list.head = h;
    }
    m54->Find(&list, &p0, &p1, m58, -1);
    G603Node_00491CD0 *it = list.head->next;
    G603Node_00491CD0 *end = list.head;
    for (; it != end; it = it->next)
    {
        G603Occ_00491CD0 *occ = it->val;
        unsigned type = occ->GetType();
        {
            G603Rc_00491CD0 rc;
            G603Fl_00491CD0 *f;
            unsigned andMask = 0xffffffff;
            unsigned orMask = 0;
            occ->GetRect(&rc);
            int rx = rc.x0;
            int ry = rc.y0;
            if (type == 0xc772bf98)
            {
                G603Bld_00491CD0 *b = 0;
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
                    f = 0;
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
                    G603Lot_00491CD0 *l = 0;
                    if (occ->QI(0xc8fce101, &l) && l->Kind() == 2)
                    {
                        G603Thing_00491CD0 *th = m68->At(rx, ry, 0);
                        if (th)
                        {
                            unsigned bits = th->Bits();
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
                        G603Zn_00491CD0 *z = 0;
                        if (occ->QI(0x97f6d98, &z))
                        {
                            int xa = G603Max_00491CD0(rc.x0 - r->x0, 0);
                            int ya = G603Max_00491CD0(rc.y0 - r->y0, 0);
                            int xe = G603Min_00491CD0(rc.x1 - r->x0 + 1, nx);
                            int ye = G603Min_00491CD0(rc.y1 - r->y0 + 1, ny);
                            for (int a = xa; a < xe; ++a)
                            {
                                unsigned *row = &buf[a * ny];
                                for (int c = ya; c < ye; ++c)
                                {
                                    bool hit = 0;
                                    if (z->Cell(a, c, &hit) && hit)
                                    {
                                        row[c] |= 4;
                                    }
                                }
                            }
                        }
                        if (z)
                        {
                            z->Release();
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
                int xa = G603Max_00491CD0(rc.x0 - r->x0, 0);
                int ya = G603Max_00491CD0(rc.y0 - r->y0, 0);
                int xe = G603Min_00491CD0(rc.x1 - r->x0 + 1, nx);
                int ye = G603Min_00491CD0(rc.y1 - r->y0 + 1, ny);
                for (int a = xa; a < xe; ++a)
                {
                    unsigned *row = &buf[a * ny];
                    for (int c = ya; c < ye; ++c)
                    {
                        row[c] = (row[c] & andMask) | orMask;
                    }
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
            unsigned want = buf[i * ny + j];
            if (want != cur)
            {
                m70->Set(r->x0 + i, r->y0 + j, want);
                flag = true;
            }
        }
    }
    list.FUN_00413e60();
    {
        G603Node_00491CD0 *h = list.head;
        if (!DAT_00b207e4_00491CD0)
        {
            G603Tmp_00491CD0 t;
            t.p = 0;
            G603Sys_00491CD0 *s = FUN_008793ec_00491CD0();
            if (s)
            {
                s->Get(0x3ae4bea3, 0x3ae4beab, &t);
            }
            DAT_00b207e4_00491CD0 = t.p;
            t.FUN_00411870();
        }
        DAT_00b207e4_00491CD0->Free(h);
    }
    return flag;
}
#pragma code_seg()







// submitted: ploppable-llama; model claude-opus-5-5
