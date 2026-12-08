// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4WinMiniMap_00ab837c_VT {        // vtable 00ab837c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4WinMiniMap_00ab838c_VT {        // vtable 00ab838c, 10 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int SetOverlay(int);   // +0x10
    virtual int SetDefaultZoneColor(int);   // +0x14
    virtual int SetDefaultZoneColorToTrans();   // +0x18
    virtual int SetZoneColor(int, int);   // +0x1c
    virtual int SetFlags(int, int);   // +0x20
    virtual int Update();   // +0x24
};
// ---- end generated types ----
//@@block 007A8640
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Cm7A8 { char p[0x10c]; int m10c; };
struct Sv7A8 { V16 virtual Cm7A8 *Cam(); };
struct Ci7A8 { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
struct Hd7A8 { V1 V1 virtual void Release(); };
struct Fl7A8 { int fa, fb; V1 virtual void AddRef(); virtual void Release(); Fl7A8(); void *operator new(unsigned n); };
struct Qs7A8 { V16 V16 virtual bool Get(Hd7A8 **o, int x, int y, Fl7A8 *f); };
struct Tx7A8 {
    V4 V1 V1
    virtual bool Lock(int m);
    virtual void Unlock(int m);
    V16 V4 V4 V1 V1
    virtual void *Pixels();
    virtual unsigned Stride();
};
struct Ow7A8 {
    V64 V16 V4 V4 V4
    virtual void Refresh();
    void UpdateTerrainAndZoneMap();
    void HookOccupantMessages();
};
extern "C" Ci7A8 *DAT_00b43cec;
extern "C" Sv7A8 *DAT_00b43dd0;
extern "C" Qs7A8 *DAT_00b43d0c;
extern "C" char FUN_007a6590(Ow7A8 *o);
extern "C" void FUN_005e5620(void *p);
extern "C" void *FUN_005e55e0(unsigned n);
extern "C" void FUN_007a66f0(int a, void *b, unsigned c, int d, char e);
extern "C" void FUN_007a67f0(int a, void *b, int c, int d, Tx7A8 *e, int f);
struct Tg7A8 { unsigned *px; unsigned sh; int stride; };
struct MM7A8 {
    int p0[2];
    unsigned char flags;
    char p9[3];
    int m0c, m10;
    char p14[4];
    int m18;
    Tx7A8 *m1c;
    char p20[5];
    char m25, m26, m27;
    char p28[4];
    int m2c;
    char p30[0xc];
    void *m3c;
    int m40;
    char p44[0x844];
    unsigned *bits;
    void Update();
};
#pragma code_seg(".text$007A8640")
void MM7A8::Update()
{
    if (!FUN_007a6590(((Ow7A8 *)((char *)this - 0xd8))))
    {
        FUN_005e5620(m3c);
        m3c = 0;
    }
    if (m3c && m26)
    {
        Ci7A8 *ci = DAT_00b43cec;
        long w = ci->W();
        int h = ci->H();
        if (m1c && (flags & 8))
        {
            if (m1c->Lock(0x8040))
            {
                Tx7A8 *t = m1c;
                int a_2 = DAT_00b43dd0->Cam()->m10c;
                int m = m18;
                FUN_007a66f0(m, t->Pixels(), t->Stride() >> 2, m0c, a_2);
                m1c->Unlock(0x8040);
            }
        }
        else
        {
            Fl7A8 *f;
            int y;
            if (m25)
            {
                ((Ow7A8 *)((char *)this - 0xd8))->UpdateTerrainAndZoneMap();
            }
            if (flags & 2)
            {
                Qs7A8 *q = DAT_00b43d0c;
                Tg7A8 tg;
                tg.px = (unsigned *)m3c;
                tg.sh = m2c + 4;
                tg.stride = m0c;
                f = new Fl7A8;
                if (f)
                {
                    f->AddRef();
                }
                for (y = 0; y < h; y++)
                {
                    unsigned idx = m10 * y * 2;
                    for (int x = 0; x < w; x++, idx += 2)
                    {
                        unsigned *wp = bits + (idx >> 5);
                        unsigned m = 1u << (idx & 0x1f);
                        unsigned m2 = m + m;
                        if (!(*wp & m))
                        {
                            Hd7A8 *o;
                            *wp = ~m2 & *wp;
                            if (q->Get(&o, x, y, f))
                            {
                                *wp |= m2;
                                o->Release();
                            }
                            *wp |= m;
                        }
                        if (*wp & m2)
                        {
                            unsigned ys = (unsigned)(y << 4) >> tg.sh;
                            unsigned xs = (unsigned)(x << 4) >> tg.sh;
                            tg.px[ys * tg.stride + xs] = 0xffcfcfc5;
                        }
                    }
                }
                if (f)
                {
                    f->Release();
                }
            }
            {
                Sv7A8 *sv = DAT_00b43dd0;
                if (m1c)
                {
                    FUN_007a67f0(m18, m3c, m40, m0c, m1c, sv->Cam()->m10c);
                }
                else
                {
                    FUN_007a66f0(m18, m3c, m40, m0c, sv->Cam()->m10c);
                }
            }
        }
        m26 = 0;
        ((Ow7A8 *)((char *)this - 0xd8))->Refresh();
        m27 = 0;
        ((Ow7A8 *)((char *)this - 0xd8))->HookOccupantMessages();
    }
}
#pragma code_seg()
// submitted: draft4-b; model claude-opus-5-5
// fixes-bug: draft overwrote the loop counter y with (y<<4)>>sh in the pixel write (orig uses a temp), and new Fl7A8 allocated 4 bytes where the original allocates 0xc
// improves: 007A8640
