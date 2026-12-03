// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimInputControlDispatch_VT_00439450 {        // vtable 00a85998, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_00439450();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_00439450(int);   // +0x24
    virtual int SetWindow_00439450(int);   // +0x28
    virtual int OnMouseExit_00439450();   // +0x2c
    virtual int OnMouseExit_12_00439450();   // +0x30
    virtual int CanHandleOccupant_00439450(int);   // +0x34
    virtual int OnKeyDown_00439450(int, int);   // +0x38
    virtual int DoWinProcMessage_00439450(int, int);   // +0x3c
    virtual int OnMouseDownL_00439450(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_00439450(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18_00439450(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_00439450(int, int, int);   // +0x4c
    virtual int OnMouseMove_00439450(int, int, int);   // +0x50
    virtual int Pick_00439450(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_00439450();   // +0x58
    virtual int slot23_00439450();   // +0x5c
    virtual int slot24_00439450();   // +0x60
    virtual int AmCapturing_00439450();   // +0x64
    virtual int slot26_00439450(int);   // +0x68
    virtual int EndInput_00439450();   // +0x6c
    virtual int PlayResultSound_00439450(int);   // +0x70
    virtual int FinalRelease_00439450();   // +0x74
};
// ---- end generated types ----
//@@block 00439450
struct Disp9450_00439450 { virtual void d0_00439450(); virtual void d1_00439450(); virtual void d2_00439450(); virtual void d3_00439450(); virtual void d4_00439450();
    virtual bool AddNotification(void* target, unsigned msg); };
struct FI0_9450_00439450 { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct FI1_9450_00439450 { virtual bool IsOccupantIncluded_00439450(void*); };
struct OccFilter9450_00439450 : FI0_9450_00439450, FI1_9450_00439450 { OccFilter9450_00439450(); int rc;
    bool QueryInterface(unsigned, void**); unsigned AddRef(); unsigned Release(); };
struct MySimFilter9450_00439450 : OccFilter9450_00439450 { bool IsOccupantIncluded_00439450(void*); };
struct AR9450_00439450 {
    FI0_9450_00439450* p;
    AR9450_00439450& operator=(FI0_9450_00439450* q) {
        FI0_9450_00439450* old = p;
        if (q != old) {
            if (q) q->AddRef();
            p = q;
            if (old) old->Release();
        }
        return *this;
    }
};
extern Disp9450_00439450* DAT_00b43ccc_00439450;
struct Timer9450_00439450 { void SetUnits(int); char d[0x18]; };
struct VIC9450_00439450 {
    void* vt; bool mbInit; char pad5[7]; unsigned m0c; unsigned m10; char pad14[0x14];
    char target[0x18]; Timer9450_00439450 timer; unsigned m58; char pad5c[0x18]; bool b74; AR9450_00439450 filter;
    bool Init();
};
struct MySimDispatch9450_00439450 : VIC9450_00439450 { bool Init(); };
#pragma code_seg(".text$00439450")
bool MySimDispatch9450_00439450::Init()
{
    if (!mbInit)
    {
        m0c = 0xebab04a9;
        m58 = 0x2bac4970;
        m10 = 0x2bac4970;
        timer.SetUnits(4);
        VIC9450_00439450::Init();
        Disp9450_00439450* d = DAT_00b43ccc_00439450;
        if (d)
        {
            d->AddNotification(target, 0x09c8b8ea);
            d->AddNotification(target, 0xe94671eb);
            d->AddNotification(target, 0xe94671ec);
            d->AddNotification(target, 0xe94671ed);
            d->AddNotification(target, 0x894671f6);
            d->AddNotification(target, 0xaa25827c);
        }
        b74 = true;
        filter = new MySimFilter9450_00439450;
    }
    return true;
}
#pragma code_seg()
