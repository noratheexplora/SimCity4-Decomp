// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlZone_00a92c94_VT {        // vtable 00a92c94, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlZone_00a92ca8_VT {        // vtable 00a92ca8, 30 slots (OpenSC4 ABI tables)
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
    virtual int OnKeyUp(int, int);   // +0x3c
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
struct G195R_004DA7A0 { int a, b, c, d; };
struct G195P_004DA7A0 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual int *Get();
};
struct G195S_004DA7A0 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual bool A();
virtual void d9();
virtual G195P_004DA7A0 *B();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void D(char v);
};
struct G195V_004DA7A0 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual bool Go(G195R_004DA7A0 *r, int a1, int one, int zero, int one2, int a4, bool nz, int a5, int a6, int z2);
};
extern G195S_004DA7A0 *DAT_00b43d38;
bool __cdecl G195Test_004461C0(int *p, G195R_004DA7A0 *r);
struct G195Z_004DA7A0 {
    char pad[0x30];
    G195V_004DA7A0 *v;
    char pad2[0x3c - 0x34];
    int f3c;
    char pad3[0x44 - 0x40];
    G195R_004DA7A0 save;
    bool Place(int a1, G195R_004DA7A0 *r, bool b, int a4, int a5, int a6);
};
#pragma code_seg(".text$004DA7A0")
bool G195Z_004DA7A0::Place(int a1, G195R_004DA7A0 *r, bool b, int a4, int a5, int a6)
{
    G195S_004DA7A0 *s = DAT_00b43d38;
    G195P_004DA7A0 *o;
    int *p;
    if (s && s->A() && (o = s->B()) != 0 && *(p = o->Get()) >= 0)
    {
        if (b || G195Test_004461C0(p, r))
        {
            s->D(1);
            return false;
        }
    }
    else if (b)
    { save.a = r->a; save.b = r->b; save.c = r->c; save.d = r->d; }
    int t; t = f3c; G195V_004DA7A0 *vv; vv = v;
    return vv->Go(r, a1, 1, 0, 1, a4, t ? true : false, a5, a6, 0);
}
#pragma code_seg()
