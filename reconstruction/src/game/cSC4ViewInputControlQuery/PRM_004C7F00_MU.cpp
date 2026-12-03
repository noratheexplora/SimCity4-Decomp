//@@block 004C7F00
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT_004C7F00 {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004C7F00();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004C7F00(int);   // +0x24
    virtual int SetWindow_004C7F00(int);   // +0x28
    virtual int OnMouseExit_004C7F00();   // +0x2c
    virtual int OnMouseExit_12_004C7F00();   // +0x30
    virtual int CanHandleOccupant_004C7F00(int);   // +0x34
    virtual int DoWinProcMessage_004C7F00(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004C7F00(int, int);   // +0x3c
    virtual int OnMouseDownL_004C7F00(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004C7F00(int, int, int);   // +0x44
    virtual int OnMouseUpL_004C7F00(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004C7F00(int, int, int);   // +0x4c
    virtual int OnMouseMove_004C7F00(int, int, int);   // +0x50
    virtual int Pick_004C7F00(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004C7F00();   // +0x58
    virtual int slot23_004C7F00();   // +0x5c
    virtual int slot24_004C7F00();   // +0x60
    virtual int AmCapturing_004C7F00();   // +0x64
    virtual int slot26_004C7F00(int);   // +0x68
    virtual int EndInput_004C7F00();   // +0x6c
    virtual int PlayResultSound_004C7F00(int);   // +0x70
    virtual int FinalRelease_004C7F00();   // +0x74
};
// ---- end generated types ----
struct M304_004C7F00 {
    virtual void v0_004C7F00();
    virtual void v1_004C7F00();
    virtual void v2_004C7F00();
    virtual void v3();
    virtual void v4();
    virtual void v5_004C7F00();
    virtual void v6_004C7F00();
    virtual void v7_004C7F00();
    virtual void v8_004C7F00();
    virtual void v9_004C7F00();
    virtual void v10_004C7F00();
    virtual void v11_004C7F00();
    virtual void v12_004C7F00();
    virtual void v13_004C7F00();
    virtual void v14_004C7F00();
    virtual void v15_004C7F00();
    virtual void v16_004C7F00();
    virtual void v17_004C7F00();
    virtual void v18_004C7F00();
    virtual void E19(int, void*, void*, int);
    virtual void v20_004C7F00();
    virtual void v21_004C7F00();
    virtual void v22_004C7F00();
    virtual void v23_004C7F00();
    virtual void v24_004C7F00();
    virtual void v25_004C7F00();
    virtual void v26_004C7F00();
    virtual char E27(int, void*);
};
extern M304_004C7F00 *DAT_00b43da4_004C7F00;
void *__cdecl New304_004C7F00(unsigned n);   // 0x0090CF54
void __cdecl Del304_004C7F00(void *p);   // 0x0090CF63
bool __cdecl Sub_004C3C50_004C7F00(int, int, int *);
bool __cdecl Sub_004C6E30_004C7F00(int, int, int, int, int, __int64, unsigned int, void *, void *, int);
extern int G304_004C7F00[];   // 0x00B096F0
struct S304_004C7F00 {
    char *first, *last, *cap;
    S304_004C7F00() {
        first = 0; last = 0; cap = 0;
        first = (char *)New304_004C7F00(8);
        last = first;
        cap = first + 8;
        *first = 0;
    }
    ~S304_004C7F00() { if (first) Del304_004C7F00(first); }
};
struct O304_004C7F00 : S304_004C7F00 {
    virtual void vf_004C7F00();
    int f10;
    int pad14[5];
    int f28; float f2c; unsigned int f30;
    float f34;
    int f38, f3c;
    O304_004C7F00() { f10 = 0; f28 = 0; f2c = 0; f34 = 0; }
    ~O304_004C7F00() {}
};
inline int Round304_004C7F00(float x) { union { float f; int i; } u; u.f = x + 12582912.0f; return u.i - 0x4b400000; }
#pragma code_seg(".text$004C7F00")
bool __cdecl G304_004C7F00_004C7F00(int a, int b, bool flag, int id)
{
    O304_004C7F00 o;
    if (DAT_00b43da4_004C7F00->E27(id, &o))
    {
        int t;
        if (flag)
        {
            Sub_004C6E30_004C7F00(a, b, 1, 0, Round304_004C7F00(o.f2c * 100.0f), o.f30, id, (void *)0x004C7F00, &G304_004C7F00[0], G304_004C7F00[2]);
            return true;
        }
        else
        {
            Sub_004C3C50_004C7F00(a, b, &t);
            o.f2c = (float)t * 0.01f;
            DAT_00b43da4_004C7F00->E19(id, &o.f2c, &o.f34, 0);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
