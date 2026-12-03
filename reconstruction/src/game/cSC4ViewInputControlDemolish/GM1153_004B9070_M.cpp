//@@block 004B9070
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlDemolish_VT {        // vtable 00a901a0, 30 slots (OpenSC4 ABI tables)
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
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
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
#define FLD(t, o) (*(t *)((char *)this + (o)))
void *__cdecl New_0090cf54(unsigned n);
extern volatile unsigned g331;
struct B331 { void Init(); };
struct N331 { char c; char p[3]; unsigned a, l, r; };
struct C331 { C331 *F(); static N331 *Buy() { return (N331 *)New_0090cf54(0x14); } };
struct R331 { unsigned a, b, c, d; void Init() { a = 0x80000000; b = 0x80000000; c = 0x80000000; d = 0x80000000; } };
struct M331 { N331 *h; unsigned n;
	void Init() { h = 0; h = C331::Buy(); n = 0; h->c = 0; h->a = 0; h->l = (unsigned)h; h->r = (unsigned)h; } };
#pragma code_seg(".text$004B9070")
C331 *C331::F()
{
	((B331 *)this)->Init();
	FLD(unsigned, 0) = 0xa901a0;
	FLD(unsigned, 0x28) = 0;
	FLD(unsigned, 0x2c) = 0;
	FLD(unsigned, 0x30) = 0;
	FLD(unsigned, 0x34) = 0;
	FLD(unsigned, 0x38) = 0;
	FLD(unsigned, 0x3c) = 0;
	FLD(unsigned, 0x40) = 0;
	FLD(char, 0x44) = 0;
	FLD(R331, 0x58).Init();
	FLD(unsigned, 0x68) = 0;
	FLD(char, 0x6c) = 1;
	FLD(unsigned, 0x70) = 0;
	FLD(unsigned, 0x74) = 0;
	FLD(unsigned, 0x78) = 0;
	FLD(M331, 0x7c).Init();
	FLD(unsigned, 0x88) = 0;
	FLD(unsigned, 0x8c) = 0;
	FLD(unsigned, 0x90) = 0;
	FLD(char, 0x94) = 0;
	FLD(unsigned, 0x98) = g331;
	FLD(unsigned, 0x9c) = g331;
	FLD(unsigned, 0xa0) = g331;
	FLD(unsigned, 0xa4) = g331;
	FLD(unsigned, 0xa8) = g331;
	FLD(unsigned, 0xac) = g331;
	FLD(unsigned, 0xb0) = g331;
	FLD(unsigned, 0xb4) = g331;
	FLD(unsigned, 0xb8) = g331;
	FLD(unsigned, 0xbc) = g331;
	FLD(unsigned, 0xc0) = g331;
	FLD(unsigned, 0xc4) = g331;
	FLD(unsigned, 0xc8) = g331;
	FLD(unsigned, 0xcc) = g331;
	FLD(unsigned, 0xd0) = g331;
	FLD(unsigned, 0xd4) = g331;
	return this;
}
#pragma code_seg()





