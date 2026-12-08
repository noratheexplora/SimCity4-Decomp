//@@block 004B84B0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlCitySituations_00a900c4_VT {        // vtable 00a900c4, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlCitySituations_00a900d8_VT {        // vtable 00a900d8, 30 slots (OpenSC4 ABI tables)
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
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G167RC_4B84B0 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct G167Sim_4B84B0 { virtual void x0();virtual void x1();virtual void x2();virtual void x3();virtual void x4();virtual void x5();virtual void x6();virtual void x7();virtual void x8();virtual void x9();virtual void x10();virtual void x11();virtual void x12();virtual void x13();virtual void x14();virtual void x15();virtual void x16();virtual void x17();virtual void x18();virtual void x19();virtual void x20();virtual void x21();virtual void x22();virtual void x23();virtual void x24();virtual void x25();virtual void x26();virtual void x27();virtual void x28();virtual void x29();virtual void x30();virtual void x31();virtual void x32();virtual void x33();virtual void x34();virtual void x35();virtual void x36();virtual void x37();virtual void x38(); virtual G167RC_4B84B0 *B(); virtual void y0();virtual void y1();virtual void y2();virtual void y3();virtual void y4();virtual void y5();virtual void y6();virtual void y7();virtual void y8(); virtual G167RC_4B84B0 *A(); };
struct G167Ms_4B84B0 { virtual void z0();virtual void z1();virtual void z2();virtual void z3();virtual void z4(); virtual void Reg(void *p, unsigned id); };
extern G167Sim_4B84B0 *DAT_00b43cec;
extern G167Ms_4B84B0 *DAT_00b43ccc;
void __cdecl G167Pre_005FB1D0();
struct G167Ref_4B84B0 { G167RC_4B84B0 *p;
    G167Ref_4B84B0 &operator=(G167RC_4B84B0 *n) { G167RC_4B84B0 *o = p; if (n != o) { if (n) n->AddRef(); p = n; if (o) o->Release(); } return *this; } };
struct G167In_4B84B0 {
    char pad0[4]; W_prmw<char> m4; char pad[0x28-5]; char m28[4]; G167Ref_4B84B0 m2c; G167Ref_4B84B0 m30;
    unsigned char Init();
};
#pragma code_seg(".text$004B84B0")
unsigned char G167In_4B84B0::Init()
{
    G167Sim_4B84B0 *s;
    {
        s = DAT_00b43cec;
        if (m4)
        {
            return true;
        }
        else
        {
            G167Pre_005FB1D0();
        }
        if (s)
        {
            m2c = s->A();
            m30 = s->B();
        }
        if (DAT_00b43ccc)
        {
            DAT_00b43ccc->Reg(m28, 0xa6b79602);
        }
    }
    return true;
}
#pragma code_seg()


