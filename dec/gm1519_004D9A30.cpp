//@@block 004D9A30
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlTerrainScrubber_00a92a00_VT {        // vtable 00a92a00, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlTerrainScrubber_00a92a10_VT {        // vtable 00a92a10, 30 slots (OpenSC4 ABI tables)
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
struct G165_P2_004D9A30 { int a, b; };
struct G165_Act_004D9A30 { int t; G165_P2_004D9A30 a, b; G165_Act_004D9A30() {} G165_Act_004D9A30(int t_, G165_P2_004D9A30 a_, G165_P2_004D9A30 b_) : t(t_), a(a_), b(b_) {} };
struct G165_Nd_004D9A30 { G165_Nd_004D9A30 *next, *prev; G165_Act_004D9A30 v; };
struct G165_Clk_004D9A30 { int Get(); };
void *__stdcall G165_New_004D9A30(unsigned n);
struct G165_T_004D9A30 {
    char pad[0x110];
    G165_Clk_004D9A30 clk;
    char pad1[0x120 - 0x108 - 1];
    unsigned off;
    char pad2[0x128 - 0x124];
    G165_Nd_004D9A30 *head;
    void Push(const G165_P2_004D9A30 *a, const G165_P2_004D9A30 *b);
};
#pragma code_seg(".text$004D9A30")
void G165_T_004D9A30::Push(const G165_P2_004D9A30 *a, const G165_P2_004D9A30 *b)
{
    int t = clk.Get() + off;
    const G165_P2_004D9A30 * c_44 = b;
    const G165_P2_004D9A30 * c_1 = *(const G165_P2_004D9A30 * volatile*)&c_44;
    G165_Act_004D9A30 act(t, *a, *c_1);
    G165_Nd_004D9A30 * c_273 = *(G165_Nd_004D9A30 * volatile*)&head;
    G165_Nd_004D9A30 *h = c_273;
    G165_Nd_004D9A30 *n = (G165_Nd_004D9A30 *)G165_New_004D9A30(0x1c);
    G165_Act_004D9A30 *p = &(n->v);
    if (p != 0)
    {
        *p = act;
    }
    n->prev = h->prev;
    n->next = h;
    h->prev->next = n;
    h->prev = n;
}
#pragma code_seg()




