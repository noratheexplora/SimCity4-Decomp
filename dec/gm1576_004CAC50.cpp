//@@block 004CAC50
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
struct G91Obj_004CAC50 { virtual void v0(); virtual void v1(); virtual void Release(); void Fn_0053C940(); };
struct G91Ty_004CAC50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned Type(); };
struct G91Svc_004CAC50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void Rem(G91Obj_004CAC50 *o); };
extern G91Svc_004CAC50 *DAT_00b43dd0;
struct G91_004CAC50 {
    char pad[0x2c]; G91Ty_004CAC50 *ty; char pad2[0x9c - 0x30]; G91Obj_004CAC50 *obj;
    bool A_004CAA60(); bool B_004CAAE0();
    bool Shutdown();
};
#pragma code_seg(".text$004CAC50")
bool G91_004CAC50::Shutdown()
{
    if (obj) {
        DAT_00b43dd0->Rem(obj);
        obj->Fn_0053C940();
        if (obj) {
            G91Obj_004CAC50 *o = obj;
            obj = 0;
            o->Release();
        }
    }

    G91Ty_004CAC50 *p;
    if ((p = ty) != 0) {
        switch (p->Type()) {
        case 0x278128a0: return A_004CAA60();
        case 0xc772bf98: return B_004CAAE0();
        }
    }
    return false;
}
#pragma code_seg()


