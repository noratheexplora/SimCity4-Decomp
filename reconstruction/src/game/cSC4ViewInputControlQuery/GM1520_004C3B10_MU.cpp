//@@block 004C3B10
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT_004C3B10 {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004C3B10();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004C3B10(int);   // +0x24
    virtual int SetWindow_004C3B10(int);   // +0x28
    virtual int OnMouseExit_004C3B10();   // +0x2c
    virtual int OnMouseExit_12_004C3B10();   // +0x30
    virtual int CanHandleOccupant_004C3B10(int);   // +0x34
    virtual int DoWinProcMessage_004C3B10(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004C3B10(int, int);   // +0x3c
    virtual int OnMouseDownL_004C3B10(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004C3B10(int, int, int);   // +0x44
    virtual int OnMouseUpL_004C3B10(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004C3B10(int, int, int);   // +0x4c
    virtual int OnMouseMove_004C3B10(int, int, int);   // +0x50
    virtual int Pick_004C3B10(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004C3B10();   // +0x58
    virtual int slot23_004C3B10();   // +0x5c
    virtual int slot24_004C3B10();   // +0x60
    virtual int AmCapturing_004C3B10();   // +0x64
    virtual int slot26_004C3B10(int);   // +0x68
    virtual int EndInput_004C3B10();   // +0x6c
    virtual int PlayResultSound_004C3B10(int);   // +0x70
    virtual int FinalRelease_004C3B10();   // +0x74
};
// ---- end generated types ----
#pragma code_seg(".text$004C3B10")
float F412i_004C3B10(unsigned a, unsigned b)
{
    float r = 1.0f;
    if (b != 0)
    {
        float fb = (float)b;
        float fa = (float)a;
        if (fa > fb * 0.8f)
        {
            unsigned d = a < b ? b - a : 0;
            r = (float)d / (fb * 0.199999988f);
        }
    }
    else
        r = 0.0f;
    return r;
}
#pragma code_seg()




