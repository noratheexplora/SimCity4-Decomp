// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_006620A0 { T v; W_prmw_006620A0() {} W_prmw_006620A0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_006620A0 &operator=(T x) { v = x; return *this; } };
struct cSC4ViewInputControlNetworkTool_VT_006620A0 {        // vtable 00aab008, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_006620A0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_006620A0(int);   // +0x24
    virtual int SetWindow_006620A0(int);   // +0x28
    virtual int OnMouseExit_006620A0();   // +0x2c
    virtual int operator_new_006620A0();   // +0x30
    virtual int CanHandleOccupant_006620A0(int);   // +0x34
    virtual int OnKeyDown_006620A0(int, int);   // +0x38
    virtual int DoWinProcMessage_006620A0(int, int);   // +0x3c
    virtual int OnMouseDownL_006620A0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_006620A0(int, int, int);   // +0x44
    virtual int OnMouseUpL_006620A0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_006620A0(int, int, int);   // +0x4c
    virtual int OnMouseMove_006620A0(int, int, int);   // +0x50
    virtual int Pick_006620A0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_006620A0();   // +0x58
    virtual int slot23_006620A0();   // +0x5c
    virtual int slot24_006620A0();   // +0x60
    virtual int AmCapturing_006620A0();   // +0x64
    virtual int slot26_006620A0(int);   // +0x68
    virtual int EndInput_006620A0();   // +0x6c
    virtual int PlayResultSound_006620A0(int);   // +0x70
    virtual int FinalRelease_006620A0();   // +0x74
};
struct cSC4ViewInputControl_VT_006620A0 {        // vtable 00aa6658, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_006620A0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_006620A0(int);   // +0x24
    virtual int SetWindow_006620A0(int);   // +0x28
    virtual int OnMouseExit_006620A0();   // +0x2c
    virtual int operator_new_006620A0();   // +0x30
    virtual int CanHandleOccupant_006620A0(int);   // +0x34
    virtual int DoWinProcMessage_006620A0(int, int);   // +0x38
    virtual int DoWinProcMessage_15_006620A0(int, int);   // +0x3c
    virtual int CreateMaterialVariant_006620A0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_17_006620A0(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18_006620A0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_006620A0(int, int, int);   // +0x4c
    virtual int CreateMaterialVariant_20_006620A0(int, int, int);   // +0x50
    virtual int Pick_006620A0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_006620A0();   // +0x58
    virtual int slot23_006620A0();   // +0x5c
    virtual int slot24_006620A0();   // +0x60
    virtual int AmCapturing_006620A0();   // +0x64
    virtual int slot26_006620A0(int);   // +0x68
    virtual int EndInput_006620A0();   // +0x6c
    virtual int PlayResultSound_006620A0(int);   // +0x70
    virtual int FinalRelease_006620A0();   // +0x74
};
// ---- end generated types ----
//@@block 006620A0
struct cSC4ViewInputControl_6620A0_006620A0 { cSC4ViewInputControl_6620A0_006620A0(); virtual void c0_006620A0(); char pad[0x24]; };
struct I28_6620A0_006620A0 { virtual void i0_006620A0(); };
struct cSC4LocalGridHelper_6620A0_006620A0 { cSC4LocalGridHelper_6620A0_006620A0() { Init(); } void Init(); int x; };
struct G1_6620A0_006620A0 {
    int f2c_006620A0;
    int f30;
    float f34;
    float f38;
    float f3c_006620A0;
    W_prmw_006620A0<int> f40;
    G1_6620A0_006620A0() : f2c_006620A0(0), f34(-1.0f), f38(-1.0f), f3c_006620A0(-1.0f), f40(0) {}
};
struct G2_6620A0_006620A0 {
    int f48_006620A0;
    int f4c_006620A0;
    G2_6620A0_006620A0() : f48_006620A0(0), f4c_006620A0(0) {}
};
class cSC4ViewInputControlNetworkTool_006620A0 : public cSC4ViewInputControl_6620A0_006620A0, public I28_6620A0_006620A0 {
public:
    cSC4ViewInputControlNetworkTool_006620A0(int a);
    virtual void c0_006620A0();
    virtual void i0_006620A0();
    G1_6620A0_006620A0 g1;
    cSC4LocalGridHelper_6620A0_006620A0 grid;
    G2_6620A0_006620A0 g2;
    int f50;
    bool f54;
};
#pragma code_seg(".text$006620A0")
cSC4ViewInputControlNetworkTool_006620A0::cSC4ViewInputControlNetworkTool_006620A0(int a)
    : f50(a), f54(false)
{
}
#pragma code_seg()
