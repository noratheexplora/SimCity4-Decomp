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
//@@block 007A2740
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned char uchar;
void* __cdecl FUN_009eeb70(void*, void*, unsigned);
void __cdecl FUN_0090cf63(void*);
struct Row {
    uchar* b; uchar* e; uchar* c;
    void Insert(uchar* pos, unsigned n, uchar* v);
    static __forceinline uchar* Cpy(uchar* const& f, uchar* const& l, uchar* r) {
        if (f == l)
            return r;
        unsigned n = l - f;
        return (uchar*)FUN_009eeb70(r, f, n) + n;
    }
    __forceinline void Erase(uchar* first, uchar* last) {
        e = Cpy(last, e, first);
    }
    __forceinline void Resize(unsigned n, uchar* v) {
        if (n < (unsigned)(e - b))
            Erase(b + n, e);
        else
            Insert(e, n - (e - b), v);
    }
};
struct Grid {
    Row* b; Row* e; Row* c;
    void Ctor(int n);
    __forceinline void Free() {
        Row* p;
        Row* first = b;
        for (p = first; p != e; ++p) {
            if (p->b)
                FUN_0090cf63(p->b);
        }
        if (first)
            FUN_0090cf63(first);
    }
};
struct Rect { int x0, y0, x1, y1; };
struct IView { V4 V4 V4 virtual Rect* GetRect(); };
struct GMap { V64 V16 V4 V4 V1 V1 V1 virtual float SizeX(); virtual float SizeY(); virtual int CellsX(); virtual int CellsY(); };
extern GMap* DAT_00b43cec;
struct Pair { int a, b; };
struct Cells {
    char p0[0x10]; Pair* b; Pair* e;
    void S4bc3b0(void*);
    void S7dccf0(void*);
    void SetCellSize(int, int);
    __forceinline void Clear() {
        Pair* first = b;
        Pair* last = e;
        int n = e - last;
        if (n > 0) {
            do {
                first->a = last->a;
                first->b = last->b;
                ++last;
                ++first;
            } while (--n);
        }
        e = first;
    }
};
struct Vec3I { int* b; int* e; int* c; };
void __stdcall FUN_0079efd0(Grid*, Grid*);
void __cdecl FUN_007a00b0(Grid*, Grid*, int, int);
void __cdecl FUN_0079f230(Grid*, int, int, IView*, int, int, void*, int);
void __cdecl FUN_007a1120(Grid*, int, int, void*, int, Vec3I*, Vec3I*);
struct MapView {
    char p0[0x13c]; Cells* cells; char f141pad; char f141; char p1[0x14c-0x142]; char f14c[0x54c-0x14c];
    char f54c[0x94c-0x54c]; char b94c; char b94d; char p2[2]; int f950;
    void DisplayStandardUint8Grid(Grid*, IView*, float, float);
    void Display(Grid* grid, IView* view, int a3, int a4);
};
#pragma code_seg(".text$007A2740")
void MapView::Display(Grid* grid, IView* view, int a3, int a4)
{
    Rect* r = view->GetRect();
    int rows = grid->e - grid->b;
    int cols = grid->b->e - grid->b->b;
    if (b94c)
    {
        GMap* g = DAT_00b43cec;
        int cx = g->CellsX();
        int cy = g->CellsY();
        if (rows < cx || cols < cy)
        {
            Grid t;
            int i;
            uchar z;
            t.Ctor(cx);
            if (cy > 0)
            {
                Row* rp = t.b;
                z = 0;
                i = cy;
                do
                {
                    rp->Resize(cy, &z);
                    ++rp;
                }
                while (--i);
            }
            FUN_0079efd0(&t, grid);
            GMap* c_47 = *(GMap* volatile*)&g;
            DisplayStandardUint8Grid(&t, view, c_47->SizeX(), c_47->SizeY());
            t.Free();
            return;
        }
    }
    if (b94d)
    {
        Grid t;
        int i;
        uchar z;
        int cy;
        GMap* g = DAT_00b43cec;
        g->CellsX();
        cy = g->CellsY();
        t.Ctor(rows);
        if (cy > 0)
        {
            Row* rp = t.b;
            z = 0;
            i = cy;
            do
            {
                rp->Resize(cy, &z);
                ++rp;
            }
            while (--i);
        }
        FUN_007a00b0(&t, grid, 0x80, f950);
        DisplayStandardUint8Grid(&t, view, (float)rows, (float)cols);
        t.Free();
    }
    FUN_0079f230(grid, rows, cols, view, r->x1 - r->x0, r->y1 - r->y0, f54c, 0);
    if (f141)
    {
        Vec3I va;
        Vec3I vb;
        va.b = 0;
        va.e = 0;
        va.c = 0;
        vb.b = 0;
        vb.e = 0;
        vb.c = 0;
        FUN_007a1120(grid, rows, cols, f14c, 0, &va, &vb);
        cells->Clear();
        cells->S4bc3b0(&va);
        cells->S7dccf0(&vb);
        cells->SetCellSize(a3, a4);
        if (vb.b)
        {
            FUN_0090cf63(vb.b);
        }
        if (va.b)
        {
            FUN_0090cf63(va.b);
        }
    }
}
#pragma code_seg()






