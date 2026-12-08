// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004D0D30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" char* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" void FUN_009ef059(void*);
extern int PTR_00a80810;
extern char DAT_00a91ba4[];
extern char DAT_00a91ba8[];
extern char DAT_00a90a6c[];
extern char DAT_00a7b170[];
extern unsigned DAT_00b21918;
struct Str724 {
    char* b; char* e; char* c;
    void FUN_00407fa0(const char*, const char*, void*);
    void FUN_00408420(char*, char*, void*);
    long FUN_00408a70(char*, char*, void*);
};
struct RS724 {
    void* vt; Str724 s; int rc;
    void FUN_00408480(const char*);
};
extern RS724 DAT_00b21904;
extern "C" Str724* FUN_00408ae0(Str724*, Str724*, Str724*);
struct Fmt724 { V16 V1 V1 V1 virtual void f19(double, RS724*, RS724*); };
struct LM724 { V16 V16 V4 V1 V1 virtual Fmt724* f38(int); };
extern "C" LM724* FUN_00913d7a();
struct Win724 {
    V1 V1 virtual void release(); V1 virtual void settext(RS724*);
    V16 V16 virtual char find(unsigned, unsigned, Win724**);
};
#pragma code_seg(".text$004D0D30")
char FUN_004d0d30(Win724* win, unsigned id, double val)
{
    RS724 a;
    RS724 b;
    Str724 c;
    char ok;
    a.s.b = 0;
    a.s.c = 0;
    char* p = FUN_0090cf54(8);
    a.s.e = 0;
    a.s.b = p;
    a.s.e = p;
    a.s.c = p + 8;
    *p = 0;
    a.vt = &PTR_00a80810;
    a.rc = 0;
    b.s.b = 0;
    Fmt724* fmt = FUN_00913d7a()->f38(0);
    b.s.e = 0;
    b.s.c = 0;
    b.s.FUN_00407fa0(DAT_00a91ba4, DAT_00a91ba8, &win);
    fmt->f19(val, &a, &b);
    b.vt = &PTR_00a80810;
    {
        b.vt = &PTR_00a80810;
        char* q = b.s.b;
        if (q)
        {
            FUN_0090cf63(q);
        }
    }
    b.rc = 0;
    if (!(DAT_00b21918 & 1))
    {
        DAT_00b21918 |= 1;
        DAT_00b21904.FUN_00408480(DAT_00a90a6c);
        FUN_009ef059(DAT_00a7b170);
    }
    c.b = 0;
    c.e = 0;
    ok = 0;
    c.c = 0;
    {
        Str724 r;
        {
            Str724* t = FUN_00408ae0(&r, &DAT_00b21904.s, &a.s);
            c.FUN_00408420(t->b, t->e, &win);
        }
        char* cb = c.b;
        a.s.FUN_00408a70(cb, c.e, &win);
        if (cb)
        {
            FUN_0090cf63(cb);
        }
        if (r.b)
        {
            FUN_0090cf63(r.b);
        }
    }
    if (win && win->find(id, 0x212cdc1f, &win))
    {
        win->settext(&a);
        ok = 1;
        win->release();
    }
    {
        {
            char* q = a.s.b;
            if (q)
            {
                FUN_0090cf63(q);
            }
        }
        a.vt = &PTR_00a80810;
    }
    return ok;
}
#pragma code_seg()



