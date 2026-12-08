//@@block 00483DC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
typedef unsigned char byte;
extern char VT_00a80810[];
extern const char* DAT_00b0943c[];
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Rect4 { int l, t, r, b; };
struct Item { byte type; char p[0xe]; float x1, y1, x0, y0; char q[0x14]; };
struct Lot { char p0[0x20]; byte nx; byte nz; char p1[0x6e]; Item* b; Item* e; };
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
struct UV {
	Z_prmz<uint *> b; Z_prmz<uint *> e; Z_prmz<uint *> c;
	__forceinline UV() { b = 0; e = 0; c = 0; }
	__forceinline ~UV() { if (b) FUN_0090cf63(b); }
	short FUN_0051ca60(uint*, uint*, void*, int, int);
};
struct Str { char* b; char* e; char* c; void FUN_004089b0(Str*, int, int, void*); };
struct RZS { void* vt; Str s; int x; };
struct IDel { V16 V4 V4 V4 virtual void Destroy(int); };
struct NV { RZS* b; RZS* e; RZS* c; void FUN_0044eda0(RZS*, RZS*, void*, int, int); };
struct IRoot { V16 V16 V16 V4 V4 V4 V1 virtual void ToScreen(void*, int*, int*); };
struct IRootO { V1 V1 V1 virtual IRoot* Get(); };
struct IMgr { V16 V16 V4 V1 virtual void Close(void*); };
void FUN_0090f574(RZS*, const char*, ...);
uint FUN_005f9f10(void*, int, int, NV*, int, int);
struct Ed {
	int DoHitTest(int x, int y, uint flags, uint* out);
	void FUN_0047b310(uint, Rect4*);
	void FUN_0047b390(Rect4*);
};
#define F(T, off) (*(T*)((char*)this + (off)))
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00483DC0")
int Ed::DoHitTest(int x, int y, uint flags, uint* out)
{
    uint count;
    uint sh = flags >> 1;
    {
        uint *a_6;
        long rr;
        *out = 0;
        uint sel = F(uint, 0x1b0);
        *(char*)&flags = (char)(sh & 1);
        if (!(sel == 0 || (char)flags))
        {
            Rect4 r;
            Rect4* a_82 = &r;
            FUN_0047b310(sel, a_82);
            if (x >= r.l && y >= r.t && x <= r.r && y <= r.b)
            {
                *out = sel;
                return F(int, 0x1b4) + 100;
            }
        }
        Item* it = F(Lot*, 0x190)->b;
        UV hits;
        uint i = 0;
        if (F(Lot*, 0x190)->e != it)
        {
            do
            {
                struct FR { float y0, x1, y1; } c;
                float x0 = it->x0;
                c.y0 = it->y0;
                c.x1 = it->x1;
                *W_addr(c.y1) = it->y1;
                float s = 1.0f / F(float, 0x1ac);
                {
                    Rect4 o;
                    o.l = (int)(s * x0);
                    {
                        float s2 = 1.0 / F(float, 0x1ac);
                        o.t = (int)(s * c.y0);
                        o.r = (int)(c.x1 * s2);
                        o.b = (int)(c.y1 * s2);
                    }
                    if (x >= o.l && y >= o.t && x <= o.r && y <= o.b)
                    {
                        uint* he = hits.e;
                        uint tmp = i;
                        {
                            uint* c_81 = *(uint* *)&hits.c;
                            if (he != c_81)
                            {
                                if (he)
                                {
                                    *he = tmp;
                                }
                                hits.e = he + 1;
                            }
                            else
                            {
                                a_6 = &tmp;
                                uint* c_440 = he;
                                hits.FUN_0051ca60(c_440, a_6, &x, 1, 1);
                            }
                        }
                    }
                }
                ++it;
                ++i;
            }
            while (it != F(Lot*, 0x190)->e);
            if (hits.b != hits.e)
            {
                count = hits.e - hits.b;
                uint chosen;
                if (count > 1 && (char)flags)
                {
                    NV names;
                    flags = 0;
                    if (count >= 1)
                    {
                        do
                        {
                            uint id = hits.b[flags];
                            RZS tmp;
                            tmp.s.b = 0;
                            tmp.s.e = 0;
                            tmp.s.c = 0;
                            char* p = (char*)FUN_0090cf54(8);
                            tmp.s.b = p;
                            tmp.s.e = p;
                            tmp.s.c = p + 8;
                            *p = 0;
                            tmp.vt = VT_00a80810;
                            tmp.x = 0;
                            {
                                byte type = F(Lot*, 0x190)->b[id].type;
                                RZS* a_441 = &tmp;
                                FUN_0090f574(a_441, "%d: %s", id, DAT_00b0943c[type]);
                            }
                            RZS* e = names.e;
                            if (e != names.c)
                            {
                                if (e)
                                {
                                    e->s.FUN_004089b0(&tmp.s, 0, -1, &x);
                                    e->vt = VT_00a80810;
                                    e->x = 0;
                                }
                                names.e = e + 1;
                            }
                            else
                            {
                                names.FUN_0044eda0(e, &tmp, &x, 1, 1);
                            }
                            tmp.vt = VT_00a80810;
                            if (tmp.s.b != 0)
                            {
                                FUN_0090cf63(tmp.s.b);
                            }
                            flags++;
                        }
                        while (flags < count);
                    }
                    F(IRootO*, 0x138)->Get()->ToScreen(this, &x, &y);
                    flags = (uint)(FUN_005f9f10(this, x, y, &names, 0, 0));
                    if (flags >= count)
                    {
                        RZS* ne = names.e;
                        {
                            RZS* nb = names.b;
                            while (nb != ne)
                            {
                                ((IDel*)nb)->Destroy(0);
                                nb++;
                            }
                        }
                        if (!(!names.b))
                        {
                            FUN_0090cf63(names.b);
                        }
                        goto ret0;
                    }
                    chosen = hits.b[flags];
                    F(IMgr*, 4)->Close(this);
                    {
                        {
                            RZS* ne = names.e;
                            RZS* nb = names.b;
                            while (nb != ne)
                            {
                                ((IDel*)nb)->Destroy(0);
                                nb++;
                            }
                        }
                        if (names.b)
                        {
                            FUN_0090cf63(names.b);
                        }
                    }
                    *out = (uint)&F(Lot*, 0x190)->b[chosen];
                }
                else
                {
                    chosen = *hits.b;
                    *out = (uint)&F(Lot*, 0x190)->b[chosen];
                }
                return chosen + 100;
            }
        }
        {
            Rect4 grid;
            Rect4*  a_969 = &grid;
            {
                Lot* lot = F(Lot*, 0x190);
                int k = 0;
                int n = lot->nx;
                if (n >= 0)
                {
                    float s = 1.0f / F(float, 0x1ac);
                    int v = 0;
                    do
                    {
                        int p = (int)((float)v * s);
                        if (x >= p - 3 && x <= p + 3 && y <= grid.b)
                        {
                            goto ret3;
                        }
                        ++k;
                        v += 0x10;
                    }
                    while (k <= n);
                }
                n = lot->nz;
                if (n >= 0)
                {
                    float s = 1.0f / F(float, 0x1ac);
                    int v = 0;
                    do
                    {
                        int p = (int)((float)v * s);
                        if (y >= p - 3 && y <= p + 3 && x <= grid.r)
                        {
                            goto ret3;
                        }
                        ++k;
                        v += 0x10;
                    }
                    while (k <= n);
                }
                k = 0;
            }
            FUN_0047b390(a_969);
            {
                Rect4 r2;
                FUN_0047b390(&r2);
                rr = r2.r + 6;
                int rb = r2.b + 6;
                if (x >= r2.r && y >= r2.t && x <= rr && y <= rb)
                {
                    goto ret2;
                }
                if (x < grid.l || grid.t > y || x > grid.r || y > grid.b)
                {
                    goto ret0;
                }
                if (x >= r2.l && y >= r2.b && x <= rr)
                {
                    if (y <= rb)
                    {
                        goto ret2;
                    }
                }
            }
        }
    }
    return 1;
    ret3:
    return 3;
    ret0:
    return 0;
    ret2:
    return 2;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00483DC0
// cleaner: volatile removed (automatic)
