//@@block 004B04F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define AT(T,o) (*(T*)((char*)this+(o)))
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Rect { int l, t, r, b; };
struct Cam { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Conv(int, int, int*, int*); };
extern Cam* DAT_00b43cec;
struct HN { HN* next; unsigned k; };
struct It { HN* n; struct HT* t; };
struct HT {
    W_prmw<int> a; HN** s; HN** f;
    __forceinline It find(unsigned k)
    {
        HN* n = s[k % (unsigned)(f - s)];
        while (n && n->k != k)
            n = n->next;
        It i;
        i.n = n;
        i.t = this;
        return i;
    }
};
struct Occ { unsigned k; char pad[0x50]; Occ* next; };
struct T {
    V4 V4 V4 V1 virtual Occ* Get(int, int);
    void FUN_004afc20(unsigned, It);
    bool Run();
};
#pragma code_seg(".text$004B04F0")
bool T::Run()
{
    Rect* rc = &AT(Rect, 0x60);
    int ox, oz;
    Rect cam = *(Rect*)(AT(int, 0xa44) + 0x3ec);
    Cam* c_301 = *(Cam* volatile*)&DAT_00b43cec;
    c_301->Conv(cam.l, cam.t, ((&ox)), &oz);
    rc->l = ox;
    rc->t = oz;
    DAT_00b43cec->Conv(cam.r, cam.b, &ox, &oz);
    rc->r += 5;
    rc->r = ox;
    rc->b = oz;
    rc->t -= 5;
    int v = rc->l;
    rc->l -= 5;
    int lim = AT(int, 0x1c) - 1;
    rc->b += 5;
    if (v < 0)
    {
        rc->l = v;
        v = 0;
        v = rc->r;
    }
    else
    {
        rc->l = v;
        if (lim < v)
        {
            v = lim;
        }
        v = rc->r;
    }
    if (v < 0)
    {
        rc->r = v;
        v = 0;
        lim = AT(int, 0x20) - 1;
        v = rc->t;
    }
    else
    {
        rc->r = v;
        lim = AT(int, 0x20) - 1;
        v = rc->t;
        if (v > lim)
        {
            v = lim;
        }
    }
    v = rc->b;
    if (v < 0)
    {
        v = 0;
    }
    else
    {
        if (v > lim)
        {
            v = lim;
        }
    }
    rc->t = v;
    if (v < 0)
    {
        v = 0;
    }
    else
    {
        if (v > lim)
        {
            v = lim;
        }
    }
    rc->b = v;
    {
        for (oz = rc->t; oz <= rc->b; oz++)
        {
            for (ox = rc->l; ox <= rc->r; ox++)
            {
                if (ox < (*rc).l || oz < (*rc).t || ox > (*rc).r || oz > (*rc).b)
                {
                    for (Occ* p = Get(ox, oz); p; p = p->next)
                    {
                        unsigned k = p->k;
                        if (k)
                        {
                            It i = AT(HT, 0x28).find(k);
                            if (i.n)
                            {
                                FUN_004afc20(k, i);
                            }
                        }
                    }
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
