//@@block 006B51C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned short U7f;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Rect7f { int x0, y0, x1, y1; };
struct RowV7f { U7f* b; U7f* e; U7f* c; };
struct GridV7f { RowV7f* b; };
struct E7f { V1 V1 V1 virtual void Reset(); };
struct Occ7f {
    V4 V4 V1 virtual E7f* GetE();
    V4 virtual void GetRect(Rect7f*);
    V4 V1 V1 virtual void Anchor(int*, int*);
    virtual void Size(unsigned char*, unsigned char*);
    V16 V4 V4 V1 V1 V1 virtual U7f GetV(int, int);
};
struct City7f { V16 V16 V4 V1 V1 V1 virtual int* Get(int); };
struct Sim7f { V4 V4 V1 V1 V1 virtual int Shift(); V4 V4 V4 virtual GridV7f* Grid(); };
extern City7f* gCity7f;
struct Iter7f {
    char state;
    int a, b, one;
    Rect7f r;
    __forceinline void Init(const Rect7f& s)
    {
        r = s;
        if (r.x1 < r.x0)
            r.x1 = r.x0;
        if (r.y1 < r.y0)
            r.y1 = r.y0;
        a = r.x0;
        b = r.y0;
        state = 0;
        if (!Contains(a, b))
            state = 2;
    }
    __forceinline bool Contains(int x, int y)
    {
        return x >= r.x0 && y >= r.y0 && x <= r.x1 && y <= r.y1;
    }
    __forceinline bool Next()
    {
        if (state == 2)
            return false;
        if (state == 0)
        {
            state = 1;
            return true;
        }
        if (++a > r.x1)
        {
            a = r.x0;
            if (++b > r.y1)
                return false;
        }
        return true;
    }
};
struct Obj7f {
    char pad0[0x38];
    int m38;
    char pad3c[0xcc - 0x3c];
    int mcc;
    char padd0[0x108 - 0xd0];
    int m108;
    char pad10c[0x11c - 0x10c];
    Sim7f* m11c;
    int Dummy();
    void Apply(Occ7f*, int, char);
};
#pragma code_seg(".text$006B51C0")
void Obj7f::Apply(Occ7f* occ, int key, char add)
{
    Obj7f* self = this;
    if (m38 == *gCity7f->Get(key))
    {
        int v = occ->GetV(mcc, 1);
        if (add)
            key = v;
        else
            key = -v;
        unsigned char w, h;
        occ->Size(&w, &h);
        int area = (int)w * (int)h;
        int per = key / area;
        int rem = key - per * area;
        Rect7f r;
        occ->GetRect(&r);
        Iter7f it;
        it.Init(r);
        GridV7f* grid = self->m11c->Grid();
        int sh = self->m11c->Shift();
        while (it.Next())
        {
            int ix = it.a >> sh;
            int iy = it.b >> sh;
            if ((int)grid->b[ix].b[iy] + per >= 0)
            {
                grid->b[ix].b[iy] += (U7f)per;
            }
            else
            {
                E7f* e = occ->GetE();
                if (e)
                    e->Reset();
                grid->b[ix].b[iy] = 0;
            }
        }
        int ax, ay;
        occ->Anchor(&ax, &ay);
        ax >>= sh;
        ay >>= sh;
        U7f* p = &grid->b[ax].b[ay];
        if ((int)*p + rem >= 0)
        {
            *p += (U7f)rem;
        }
        else
        {
            E7f* e = occ->GetE();
            if (e)
                e->Reset();
            grid->b[ax].b[ay] = 0;
        }
        self->m108 += key;
    }
}
#pragma code_seg()
// submitted: draft6-b; model claude-opus-5-5
// improves: 006B51C0
