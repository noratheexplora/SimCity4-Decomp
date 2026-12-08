// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinMapView_00ab7e60_VT {        // vtable 00ab7e60, 32 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int GetCLSID();   // +0x10
    virtual int IsFlagSet(int);   // +0x14
    virtual int SetWinGenFlag(int, int);   // +0x18
    virtual int SetWinProc(int);   // +0x1c
    virtual int GetZoom();   // +0x20
    virtual int GetWinProcAs(int, int);   // +0x24
    virtual int GetUserArea(int);   // +0x28
    virtual int SetUserArea(int);   // +0x2c
    virtual int SetBackgroundBitmap(int);   // +0x30
    virtual int GetBackgroundBitmap(int, int);   // +0x34
    virtual int SetBackgroundBitmap_14(int);   // +0x38
    virtual int GetBackgroundBitmap_15(int, int);   // +0x3c
    virtual int SetBackgroundBlitType(int);   // +0x40
    virtual int GetBackgroundBlitType(int);   // +0x44
    virtual int SetUserData(int, int);   // +0x48
    virtual int GetUserData(int);   // +0x4c
    virtual int SetUserData_20(int, int);   // +0x50
    virtual int GetUserData_21(int, int, int);   // +0x54
    virtual int SetSegmentID();   // +0x58
    virtual int GetUserData_23(int, int);   // +0x5c
    virtual int RemoveUserData(int);   // +0x60
    virtual int SetGutters(int, int, int, int);   // +0x64
    virtual int GetGutters(int, int);   // +0x68
    virtual int SetGutters_27(int, int, int, int);   // +0x6c
    virtual int GetGutters_28(int, int);   // +0x70
    virtual int AddColorBar(int, int, int, int);   // +0x74
    virtual int AddDividerH(int, int);   // +0x78
    virtual int RemoveColorBar(int);   // +0x7c
};
// ---- end generated types ----
//@@block 007A2380
typedef unsigned int uint;
typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_009eeb70(void*, void*, int);
struct Rect { int l, t, r, b; };
struct Obj {
    V4 V4 V4
    virtual Rect* s12();
    V64 V4 V4 V4 V1 V1
    virtual float s91();
    virtual float s92();
    virtual int s93();
    virtual int s94();
};
__forceinline uchar* mcopy(uchar* f, uchar* l, uchar* d) {
    if (f == l)
        return d;
    int c = l - f;
    return (uchar*)FUN_009eeb70(d, f, c) + c;
}
struct Row {
    uchar* b; uchar* e; uchar* cap;
    void FUN_004618e0(uchar*, uint, uchar*);
    __forceinline void resize(uint n, uchar* val) {
        uchar* f = b;
        uchar* l = e;
        if (n < (uint)(l - f))
            e = mcopy(e, e, f + n);
        else
            FUN_004618e0(l, f - l + n, val);
    }
};
struct Grid {
    Row* b; Row* e; Row* cap;
    void FUN_007a1310(int);
    void FUN_00461120(int, Row*);
    __forceinline void destroy() {
        Row* en = e;
        Row* p = b;
        for (; p != en; ++p) {
            if (p->b)
                FUN_0090cf63(p->b);
        }
        if (b)
            FUN_0090cf63(b);
    }
};
struct Pt2 { int x, y; };
__forceinline Pt2* pcopy(Pt2* f, Pt2* l, Pt2* d) {
    int n = l - f;
    if (n > 0) {
        do {
            d->x = f->x;
            d->y = f->y;
            ++f;
            ++d;
        } while (--n);
    }
    return d;
}
struct IV { void* b; void* e; void* cap; };
struct MV {
    char p[0x10];
    Pt2* b;
    Pt2* e;
    void FUN_004bc3b0(IV*);
    void FUN_007dccf0(IV*);
    void FUN_007dc1d0(float, float);
};
extern Obj* DAT_00b43cec;
void __cdecl FUN_0079eb40(Grid*, Grid*);
int __cdecl FUN_0079fef0(Grid*, Grid*, int, int);
void __cdecl FUN_0079ed90(Grid*, int, int, Obj*, int, int, void*, int);
void __stdcall FUN_007a1020(Grid*, int, int, void*, int, IV*, IV*);
struct T {
    char p0[0x13c];
    MV* m13c;
    char p140;
    char m141;
    char p142[0x14c - 0x142];
    char m14c[0x400];
    char m54c[0x400];
    char m94c;
    char m94d;
    char p94e[2];
    int m950;
    void FUN_007a2380(Grid* grid, Obj* view, float fa, float fb);
};
#pragma code_seg(".text$007A2380")
void T::FUN_007a2380(Grid* grid, Obj* view, float fa, float fb)
{
    Rect* rc = view->s12();
    Grid* use = grid;
    Row* r0 = grid->b;
    Row* c_159 = r0;
    int w;
    w = grid->e - c_159;
    uchar* c_588 = *(uchar* *)&c_159->b;
    int h = c_159->e - c_588;
    IV B;
    if (m94c)
    {
        Obj* g = DAT_00b43cec;
        int W = g->s93();
        int H = g->s94();
        if (w < W || h < H)
        {
            Grid t;
            uchar val;
            int off;
            {
                int cnt;
                t.FUN_007a1310(W);
                if (0 < H)
                {
                    cnt = H;
                    val = 0;
                    uchar val_s1;
                    {
                        cnt = cnt;
                        do
                        {
                            off += 0xc;
                            ((Row*)((char*)t.b + off))->resize(H, &val_s1);
                        }
                        while (--cnt);
                    }
                    off = 0;
                }
            }
            FUN_0079eb40(&t, grid);
            FUN_007a2380(&t, view, g->s91(), g->s92());
            t.destroy();
            return;
        }
    }
    {
        Grid u;
        u.b = 0;
        u.e = 0;
        u.cap = 0;
        u.destroy();
        if (m94d)
        {
            Row empty;
            int H2;
            Obj* c_810 = *(Obj* *)&DAT_00b43cec;
            c_810->s93();
            H2 = c_810->s94();
            empty.e = 0;
            empty.cap = 0;
            empty.b = 0;
            Row empty_s1;
            u.FUN_00461120(w, &empty_s1);
            if (H2 > 0)
            {
                uchar val2 = 0;
                uchar val2_s1;
                {
                    uchar** pe = &u.b->e;
                    {
                        int cnt2 = H2;
                        do
                        {
                            uchar* en = *pe;
                            uchar* bg = pe[-1];
                            Row* rr = (Row*)(pe - 1);
                            if ((uint)H2 < (uint)(en - bg))
                            {
                                *pe = mcopy(*pe, *pe, bg + H2);
                            }
                            else
                            {
                                rr->FUN_004618e0(en, bg - en + H2, &val2_s1);
                            }
                            pe += 3;
                        }
                        while (--cnt2);
                    }
                }
            }
            FUN_0079fef0(&u, grid, 0, m950);
            use = &u;
        }
        FUN_0079ed90(use, w, h, view, rc->r - rc->l, rc->b - rc->t, m54c, 0);
        if (m141)
        {
            IV A;
            A.b = 0;
            A.e = 0;
            A.cap = 0;
            B.b = 0;
            B.e = 0;
            B.cap = 0;
            FUN_007a1020(use, w, h, m14c, 0, &A, &B);
            {
                MV* m;
                m = m13c;
                Pt2*  a_141 = m->e;
                a_141 = pcopy(m->e, m->e, m->b);
                m->FUN_004bc3b0(&A);
            }
            m13c->FUN_007dccf0(&B);
            m13c->FUN_007dc1d0(fa, fb);
            uchar* c_709 = *(uchar* *)&B.b;
            if (c_709)
            {
                FUN_0090cf63(c_709);
            }
            if (A.b)
            {
                FUN_0090cf63(A.b);
            }
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 007A2380
// cleaner: volatile removed (automatic)
