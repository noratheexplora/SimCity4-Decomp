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
//@@block 004C6B10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* __cdecl FUN_0090cf54(unsigned n);
void __cdecl FUN_0090cf63(void* p);
extern char vt_a80810[];
struct T6b10 { void* vt; char* mem; char* cur; char* end; int d; int Get(); };
struct Q6b10 {
    V1 V1 virtual void Release(); V16 V16 V1 V1 virtual bool GetIf(int, unsigned, void**);
    V4 V1 V1 V1 virtual void f45(T6b10*); V1 virtual int f47();
};
struct W6b10 { V4 virtual void f4(int); V4 V4 V1 V1 virtual void f15(int); };
#pragma code_seg(".text$004C6B10")
bool __cdecl FUN_004c6b10(Q6b10* p1, int id, W6b10* w, int* out)
{
    bool r = false;
    if (p1 && p1->GetIf(id, 0x231a1c57, (void**)&p1)) {
        T6b10 t;
        t.mem = 0;
        t.cur = 0;
        t.end = 0;
        char* m = (char*)FUN_0090cf54(8);
        t.end = m + 8;
        t.mem = m;
        t.cur = m;
        *m = 0;
        t.vt = vt_a80810;
        t.d = 0;
        int v = p1->f47();
        *out = v;
        w->f15(v);
        p1->f45(&t);
        w->f4(t.Get());
        p1->Release();
        r = true;
        t.vt = vt_a80810;
        if (t.mem)
            FUN_0090cf63(t.mem);
    }
    return r;
}
#pragma code_seg()





