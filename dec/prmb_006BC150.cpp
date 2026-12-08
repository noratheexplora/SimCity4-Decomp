//@@block 006BC150
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Obs {
    V16 V4 V4 V4 V1
    virtual void f29(void*);
    V4 V1
    virtual Obs* f35();
};
struct Rel { V1 V1 virtual void f2(); };
struct Cells {
    void* vt; unsigned w; unsigned h; int pad; unsigned** data;
    void FUN_004422a0(int, int, char*);
};
struct Map {
    int x0, y0, x1, y1;
    Cells c;
    __forceinline bool Get(int x, int y) {
        unsigned ux = x - x0;
        unsigned uy = y - y0;
        if (ux < c.w && uy < c.h)
            return (c.data[ux][uy >> 5] & (1 << (uy & 31))) != 0;
        return false;
    }
    __forceinline void Set(int x, int y) {
        unsigned uy = y - y0;
        c.data[x - x0][uy >> 5] |= 1 << (uy & 31);
    }
};
struct HeapV { virtual void d(int); };
struct Heap {
    void* vt; int x; int y; char a; char b; char p1[2]; int c; int d; int e; int f; int _pad_prm[9]; };
struct HVec {
    Heap* b; Heap* e; Heap* cp;
    void FUN_006bbab0(HVec*);
    void FUN_006bbc10(Heap*, Heap*, char*, int, int);
};
extern void* PTR_FUN_00a86364;
extern void* PTR_FUN_00ab15dc;
void* FUN_005e55e0(unsigned);
void FUN_005e5620(void*);
void FUN_0090cf63(void*);
Heap* FUN_006ba220(Heap*, Heap*, Heap*, char*, int);
struct LZ {
    char p0[0x11];
    Map* map;
    int size;
    int h;
    int w;
    HVec heaps;
    char p28[16];
    int dirty;
    
    unsigned char a38; char _dbt_prm_75[9];
    int p3c;
    int p40;
    void* ov;
    char p48[0x24];
    Obs* view;
    void AddRegionToZone(Map* r);
    void FUN_006ba6b0(int*, int, int);
    void FUN_006ba5c0(int, int);
};
#pragma code_seg(".text$006BC150")
void LZ::AddRegionToZone(Map* r)
{
    int rc[4];
    char tag_s1_s1;
    int oldSize;
    HVec old;
    int bx0, by0;
    char tag;
    if (ov)
    {
        if (view)
        {
            Obs* o = view->f35();
            if (o)
            {
                o->f29(ov);
            }
        }
        Rel* q = (Rel*)ov;
        if (q)
        {
            q->f2();
            ov = 0;
        }
    }
    oldSize = size;
    old.FUN_006bbab0(&heaps);
    Map* m = map;
    if (bx0 >= r->x0)
    {
        bx0 = r->x0;
    }
    bx0 = m->x0;
    by0 = m->y0;
    if (by0 >= r->y0)
    {
        by0 = r->y0;
    }
    int by1 = r->y1;
    int bx1 = r->x1;
    if (m->x1 > bx1)
    {
        bx1 = m->x1;
    }
    if (m->y1 > by1)
    {
        by1 = m->y1;
    }
    Map* nm = (Map*)FUN_005e55e0(0x24);
    if (!nm)
    {
        nm = 0;
    }
    else
    {
        nm->x0 = bx0;
        nm->y0 = by0;
        nm->x1 = bx1;
        nm->y1 = by1;
        tag = 0;
        char tag_s2;
        nm->c.FUN_004422a0(bx1 - bx0 + 1, by1 - by0 + 1, &tag_s2);
    }
    int x;
    {
        char tag_s1;
        Heap hp;
        {
            int y;
            x = map->x0;
            if (x <= map->x1)
            {
                do
                {
                    for (y = map->y0; y <= map->y1; y++)
                    {
                        if (map->Get(x, y))
                        {
                            nm->Set(x, y);
                        }
                    }
                    x++;
                }
                while (x <= map->x1);
            }
            int y_s1;
            for (x = r->x0; x <= r->x1; x++)
            {
                for (y_s1 = r->y0; y_s1 <= r->y1; y_s1++)
                {
                    if (r->Get(x, y_s1))
                    {
                        rc[0] = x;
                        rc[1] = y_s1;
                        nm->Set(x, y_s1);
                        rc[3] = y_s1 + 1;
                        rc[2] = x + 1;
                        FUN_006ba6b0(rc, a38, 0);
                    }
                }
            }
            {
                Map* om = map;
                if (om)
                {
                    om->c.vt = &PTR_FUN_00a86364;
                    if (om->c.data)
                    {
                        for (unsigned i = 0; i < map->c.w; i++)
                        {
                            FUN_005e5620(om->c.data[i]);
                        }
                        FUN_005e5620(om->c.data);
                    }
                    FUN_005e5620(om);
                }
            }
            map = nm;
            h = nm->y1 - nm->y0;
            w = nm->x1 - nm->x0;
            size = w * h;
            Heap* ne = FUN_006ba220(heaps.e, heaps.e, heaps.b, &tag_s1, 0);
            heaps.e = ne;
            hp.vt = &PTR_FUN_00ab15dc;
            hp.a = 1;
            for (Heap* it = ne; it != heaps.e; it++)
            {
                ((HeapV*)it)->d(0);
            }
            hp.b = 0;
            hp.c = 0;
            hp.e = 0;
            hp.d = 0;
            {
                for (y_s1 = 0; y_s1 < h; y_s1++)
                {
                    for (x = 0; x < w; x++)
                    {
                        Heap* e = heaps.e;
                        if (heaps.cp != e)
                        {
                            if (e)
                            {
                                e->f = y_s1;
                                e->vt = &PTR_FUN_00ab15dc;
                                e->x = x;
                                e->y = y_s1;
                                e->a = hp.a;
                                e->b = hp.b;
                                e->c = hp.c;
                                e->e = hp.e;
                                e->d = hp.d;
                            }
                            heaps.e++;
                            hp.x = x;
                            hp.f = y_s1;
                        }
                        else
                        {
                            heaps.FUN_006bbc10(e, &hp, &tag_s1_s1, 1, 1);
                            hp.x = x;
                            hp.f = y_s1;
                        }
                        hp.y = y_s1;
                    }
                }
            }
            {
                if (r)
                {
                    int* s = &old.b->x;
                    do
                    {
                        Heap* d = &heaps.b[s[1] * w + s[0]];
                        d->x = s[0];
                        d->y = s[1];
                        d->a = ((char*)s)[8];
                        d->b = ((char*)s)[9];
                        d->c = s[3];
                        d->d = s[4];
                        d->e = s[5];
                        s += 8;
                        d->f = s[6];
                    }
                    while (--r);
                }
                Map* volatile c_125 = r;
                r = (Map*)(oldSize);
            }
            for (x = map->x0; x <= map->x1; x++)
            {
                for (y_s1 = map->y0; y_s1 <= map->y1; y_s1++)
                {
                    if (!map->Get(x, y_s1))
                    {
                        FUN_006ba5c0(x, y_s1);
                    }
                }
            }
        }
    }
    dirty = 1;
    if (old.b)
    {
        FUN_0090cf63(old.b);
    }
    {
        Heap* oe = old.e;
        for (Heap* ot = old.b; ot != oe; ot++)
        {
            ((HeapV*)ot)->d(0);
        }
    }
}
#pragma code_seg()
