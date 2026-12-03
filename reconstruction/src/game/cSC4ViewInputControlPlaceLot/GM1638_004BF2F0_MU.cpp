// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlPlaceLot_00a90728_VT_004BF2F0 {        // vtable 00a90728, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004BF2F0(int, int);   // +0x0
    virtual int slot1_004BF2F0();   // +0x4
    virtual int slot2_004BF2F0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlPlaceLot_00a90738_VT_004BF2F0 {        // vtable 00a90738, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004BF2F0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004BF2F0(int);   // +0x24
    virtual int SetWindow_004BF2F0(int);   // +0x28
    virtual int OnMouseExit_004BF2F0();   // +0x2c
    virtual int operator_new_004BF2F0();   // +0x30
    virtual int CanHandleOccupant_004BF2F0(int);   // +0x34
    virtual int OnKeyDown_004BF2F0(int, int);   // +0x38
    virtual int DoWinProcMessage_004BF2F0(int, int);   // +0x3c
    virtual int OnMouseDownL_004BF2F0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004BF2F0(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18_004BF2F0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004BF2F0(int, int, int);   // +0x4c
    virtual int OnMouseMove_004BF2F0(int, int, int);   // +0x50
    virtual int Pick_004BF2F0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004BF2F0();   // +0x58
    virtual int slot23_004BF2F0();   // +0x5c
    virtual int slot24_004BF2F0();   // +0x60
    virtual int AmCapturing_004BF2F0();   // +0x64
    virtual int slot26_004BF2F0(int);   // +0x68
    virtual int EndInput_004BF2F0();   // +0x6c
    virtual int PlayResultSound_004BF2F0(int);   // +0x70
    virtual int FinalRelease_004BF2F0();   // +0x74
};
// ---- end generated types ----
//@@block 004BF2F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RZSb_004BF2F0 { char* b; void FUN_00407fa0(const char* s, const char* t, char* d); };
struct RZS_004BF2F0 {
    void* vt; char* b; char* e; char* c; int x;
    void FUN_00407fa0(const char* s, const char* t, char* d);
    void noop_004BF2F0(int r);
};
struct Slot_004BF2F0 { void (RZS_004BF2F0::*f)(int); };
struct Win {
    V1
    virtual void AddRef();
    virtual void Release();
    V4 V4 V1 V1 V1
    virtual void f38(Win* c);           // 14
    V4 V4
    virtual void f5c(Win* c);           // 23
    V16 V1
    virtual void fa4(Win* c);           // 41
    V4 V4 V1 V1 V1
    virtual void fd4(int a, int b);     // 53
    V1 V1
    virtual void fe0(int a, int b);     // 56
    V4 V1 V1 V1
    virtual void f100(unsigned a);      // 64
    V4 V4 V1
    virtual void f128(RZS_004BF2F0* s);          // 74
    V16 V4 V4 V1
    virtual void f190(int a);           // 100
    V4 V1 V1
    virtual void f1ac(int a, int b, int c); // 107
    Win* ctor99b6a5_004BF2F0();
    Win* FUN_0099b6a5();
};
struct Style_004BF2F0 { V1 V1 V1 virtual int fc(); V1 V1 virtual void f18(int a, int b); };
struct Grid_004BF2F0 {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual Win* f14();                 // 5
    V16 V4 V4
    virtual void f78(int a, int b, int c); // 30
    V4 V1
    virtual void f90(int a);            // 36
    V4 V1
    virtual void fa8(int* a, int* b);   // 42
    virtual void fac(int a, int b);     // 43
    V16 V4 V1
    virtual void f104(int a, int b, int c); // 65
    V16 V16 V4 V4 V4 V1
    virtual char f1bc(int a, int b, RZS_004BF2F0* s); // 111
    virtual void f1c0(int a, int b, char* s, int c, int d, int e); // 112
    V16 V1 V1
    virtual void f20c(int a, int b, int c, int d); // 131
    Grid_004BF2F0* FUN_009abc95(int id);
};
struct Mgr_004BF2F0 { V4 V1 V1 virtual void f18(int a); V1 V1 V1 virtual void f28(int a, int b); };
struct Names { V16 V16 V4 V1 virtual int f94(unsigned id); };
extern Mgr_004BF2F0* DAT_00b43ce0_004BF2F0;
extern int DAT_00a80810_004BF2F0;
Win* FUN_00913c46_004BF2F0();
void* FUN_005e55e0_004BF2F0(unsigned n);
void FUN_0090cf63_004BF2F0(void* p);
char* FUN_0090cf54_004BF2F0(unsigned n);
int FUN_0090f574_004BF2F0(RZS_004BF2F0* s, const char* f, ...);
unsigned FUN_0090fcef_004BF2F0(char* s);
struct Pick_004BF2F0 {
    char p0[0x68]; Names* m68; unsigned* m6c; unsigned* m70;
    unsigned FUN_004bf2f0(unsigned cur);
};
#pragma code_seg(".text$004BF2F0")
unsigned Pick_004BF2F0::FUN_004bf2f0(unsigned cur)
{
    Slot_004BF2F0 *sl;
    unsigned *end;
    {
        Win* mainw = FUN_00913c46_004BF2F0();
        void* m = FUN_005e55e0_004BF2F0(0x128);
        Win* w = m ? ((Win*)m)->FUN_0099b6a5() : 0;
        int nm;
        unsigned *it;
        int a_152;
        w->AddRef();
        w->f100(0x4a974b9b);
        {
            const char* title = "Building Selection";
            RZS_004BF2F0 t;
            t.b = 0;
            t.e = 0;
            char* c_130 = t.c;
            t.c = 0;
            ((RZSb_004BF2F0*)&t.b)->FUN_00407fa0(title, title + 18, (char*)&cur);
            t.vt = &DAT_00a80810_004BF2F0;
            t.x = 0;
            w->f128(&t);
            t.vt = &DAT_00a80810_004BF2F0;
            if (t.b)
            {
                FUN_0090cf63_004BF2F0(t.b);
            }
        }
        w->fe0(100, 100);
        w->fd4(0x15e, 0x12c);
        w->f1ac(0x80, 0x80, 0xff);
        Style_004BF2F0* st = (Style_004BF2F0*)((char*)w + 0xd8);
        Style_004BF2F0* c_99 = st;
        c_99->f18(1, 1);
        c_99->f18(2, 0);
        c_99->f18(0x10, 1);
        w->f190(1);
        RZS_004BF2F0 s;
        s.b = 0;
        s.e = 0;
        s.c = 0;
        char* sp = FUN_0090cf54_004BF2F0(8);
        char* c_193 = sp;
        s.b = c_193;
        s.e = c_193;
        char* c_66 = s.c;
        s.c = c_193 + 8;
        *sp = 0;
        void* *ps_vt = &s.vt;
        s.vt = &DAT_00a80810_004BF2F0;
        s.x = 0;
        void* gm = FUN_005e55e0_004BF2F0(0x2e8);
        Grid_004BF2F0* g = 0;
        if (gm)
        {
            g = ((Grid_004BF2F0*)gm)->FUN_009abc95(0x19bff);
        }
        g->AddRef();
        Win* sub = (Win*)((char*)g + 4);
        sub->fe0(4, 0x26);
        sub->fd4(0x156, 0x102);
        g->f14()->f1ac(0xff, 0xff, 0xff);
        g->f78(2, 1, 0);
        g->f104(0, 1, 100);
        g->f104(1, 1, 0xe6);
        int idx = 0;
        {
            it = m6c;
            end = m70;
            for (; it != end; ++it, ++idx)
            {
                unsigned id = *it;
                RZS_004BF2F0* a_129 = &s;
                FUN_0090f574_004BF2F0(a_129, "0x%08x", id);
                a_152 = -1;
                g->f1c0(0, 0x7fffffff, s.b, a_152, 1, 0);
                {
                    sl = (Slot_004BF2F0*)((char*)s.vt + 0x34);
                    nm = m68->f94(id);
                    (s.*(sl->f))(nm);
                }
                g->f1c0(1, 0x7fffffff, s.b, -1, 1, 0);
                if (id == cur)
                {
                    g->fac(0, idx);
                }
            }
        }
        g->f20c(1, 0, 1, 0);
        int a;
        g->fa8(&a, &idx);
        g->f90(idx);
        w->f38((Win*)((char*)g + 4));
        Mgr_004BF2F0* c_16 = DAT_00b43ce0_004BF2F0;
        c_16->f28(c_99->fc(), 1);
        mainw->fa4(w);
        Mgr_004BF2F0* c_84 = DAT_00b43ce0_004BF2F0;
        c_84->f18(c_99->fc());
        g->fa8(&a, &idx);
        {
            unsigned res;
            if (g->f1bc(0, idx, &s))
            {
                res = FUN_0090fcef_004BF2F0(s.b);
            }
            else
            {
                res = cur;
            }
            w->Release();
            g->Release();
            mainw->f5c(w);
            *ps_vt = &DAT_00a80810_004BF2F0;
            if (s.b)
            {
                FUN_0090cf63_004BF2F0(s.b);
            }
            return res;
        }
    }
}
#pragma code_seg()


