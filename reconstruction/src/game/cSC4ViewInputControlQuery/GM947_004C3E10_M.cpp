//@@block 004C3E10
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
struct G { virtual int d0(); virtual int d1(); virtual int d2(); virtual int d3(); virtual int d4(); virtual int d5(); virtual int d6(); virtual int d7(); virtual int d8(); virtual int d9();  virtual int Get(int *l, int *o); };
extern G *DAT_00b43d28;
float F3b10(int a, int b);
char F3ca0(int a, int b, float f);
#pragma code_seg(".text$004C3E10")
char F3e10(int a, int b, int c)
{
	if ((char)c) {
		int l;
		float f;
		l = 0;
		c = 0;
		DAT_00b43d28->Get(&l, &c);
		f = F3b10(l, c);
		return F3ca0(a, b, f);
	}
	return 1;
}
#pragma code_seg()




