//@@block 0061F7C0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *New_0090cf54(uint n);
void Del_0090cf63(void *p);
void *New_005e55e0(uint n);
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Rect { int x0, y0, x1, y1; };
struct Pt { int x, y; };
struct PtVec { Pt *b; Pt *e; };
Rect *Copy_00637e20(Rect *b, Rect *e, Rect *to, void *alloc);
struct Lot { V4 V4 V4 V1 V1 virtual void Bounds(Rect *r); };
struct Grid { V4 V1 V1 virtual Lot *At(int x, int y, int z); };
struct Svc { V16 V16 V1 virtual Grid *GetGrid(); };
struct Rel { V1 V1 virtual void Release(); };
struct Chk { V4 V4 V4 virtual int Bit(int x, int y); };
struct Dem { V16 V16 virtual char Can(Rel **out, int x, bool y, int p5); };
struct CM { int c, d; Z_prmz<int> a; Z_prmz<int> b; uint **arr; void Init_004422a0(int w, int h, char *v); };
struct Map { int x0, y0, x1, y1; CM cm; };
struct Flt { V1 virtual void AddRef(); virtual void Release(); void Ctor_005ea080(); };
struct Res { int a, b; };
struct Tool { V4 V1 V1 virtual char Do(int a, Map *m, int b, unsigned __int64 c, Flt *f, Res *r, int p4, int e, int g, int h); };
#pragma code_seg(".text$0061F7C0")
char ComputeDemolition(PtVec *cells, Map **out, Res *res, int p4, int p5)
{
    Map *mm;
    int minX = 0x7fffffff;
    int minY = 0x7fffffff;
    Pt *it = cells->b;
    Pt *e = cells->e;
    Rect *vb = 0;
    Rect *ve = 0;
    Rect *vc = 0;
    int maxX = 0;
    int maxY = 0;
    Grid *grid = (*(Svc **)0xb43cec)->GetGrid();
    char zero;
    Rel *tmp;
    uint c;
    if (e == it)
    {
        return 1;
    }
    do
    {
        int x = it->x;
        int y = it->y;
        if (x < minX)
        {
            minX = x;
        }
        if (x >= maxX)
        {
            maxX = x + 1;
        }
        if (y < minY)
        {
            minY = y;
        }
        if (y >= maxY)
        {
            maxY = y + 1;
        }
        Lot *lot = grid->At(x, y, 0);
        if (lot)
        {
            Rect r;
            lot->Bounds(&r);
            r.y1++;
            r.x1++;
            if (minX >= r.x0)
            {
                minX = r.x0;
            }
            if (minY >= r.y0)
            {
                minY = r.y0;
            }
            if (maxX <= r.x1)
            {
                maxX = r.x1;
            }
            if (vc != ve)
            {
                ve++;
                if (ve)
                {
                    ve->x1 = r.x1;
                    ve->x0 = r.x0;
                    ve->y0 = r.y0;
                    ve->y1 = r.y1;
                }
            }
            else
            {
                uint size = ve - vb;
                uint one = 1;
                uint *m = &one;
                if (size >= one)
                {
                    m = &size;
                }
                uint cap = *m + size;
                Rect *nb;
                if (cap)
                {
                    nb = (Rect *)New_0090cf54(cap << 4);
                }
                else
                {
                    nb = 0;
                }
                char alloc;
                Rect *p = Copy_00637e20(vb, ve, nb, &alloc);
                if (p)
                {
                    p->y0 = r.y0;
                    p->x0 = r.x0;
                    p->x1 = r.x1;
                    p->y1 = r.y1;
                }
                if (vb)
                {
                    Del_0090cf63(vb);
                }
                vb = nb;
                vc = nb + cap;
                ve = p + 1;
            }
            if (maxY <= r.y1)
            {
                maxY = r.y1;
            }
        }
        it++;
    }
    while (it != e);
    if (maxX < minX)
    {
        if (vb)
        {
            Del_0090cf63(vb);
        }
        return 1;
    }
    Map *m2 = (Map *)New_005e55e0(0x24);
    Map *mp;
    if (!m2)
    {
        mp = 0;
    }
    else
    {
        m2->y1 = maxY;
        m2->x0 = minX;
        m2->y0 = minY;
        m2->x1 = maxX;
        zero = 0;
        char zero_s1;
        m2->cm.Init_004422a0(maxX - minX + 1, maxY - minY + 1, &zero_s1);
        Map * c_73 = mp;
        mp = m2;
    }
    *out = mp;
    Dem *dem = *(Dem **)0xb43d0c;
    uint flags = 0;
    if (vb != ve)
    {
        int *q = &vb->x1;
        do
        {
            int x = q[-2];
            if (x < *q)
            {
                do
                {
                    int y = q[-1];
                    if (y < q[1])
                    {
                        do
                        {
                            long bit = (*(Chk **)0xb43d14)->Bit(x, y);
                            if (bit)
                            {
                                tmp = 0;
                                if (!dem->Can(&tmp, x, y, p5))
                                {
                                    mm = *out;
                                    int cx = mm->x0;
                                    uint *row = mm->cm.arr[x - cx];
                                    c = y - mm->y0;
                                    uint * c_1280 = row;
                                    c_1280[c >> 5] |= 1 << (c & 0x1f);
                                    flags |= 1 << bit;
                                }
                                if (tmp)
                                {
                                    tmp->Release();
                                }
                            }
                            y++;
                        }
                        while (y < q[1]);
                    }
                    x++;
                }
                while (x < *q);
            }
            q += 4;
        }
        while ((Rect *)(q - 2) != ve);
    }
    if (flags & 0xfc00)
    {
        if (vb)
        {
            Del_0090cf63(vb);
        }
        return 0;
    }
    Flt *f = (Flt *)New_005e55e0(0xc);
    if (!f)
    {
        goto nofilter;
    }
    back:
    f->Ctor_005ea080();
    *(int *)f = 0xaa825c;
    {
        if (f != 0)
        {
            f->Release();
        }
        Tool *tool = *(Tool **)0xb43d00;
        p4 = tool->Do(0, (*out), 1, 0x2001, f, res, p4, 0, 0, 0);
        if (vb)
        {
            Del_0090cf63(vb);
        }
        return p4;
    }
    ((int *)f)[1] = 0xaa8244;
    f->AddRef();
    nofilter:
    Flt *f_s1 = 0;
    goto back;
}
#pragma code_seg()
