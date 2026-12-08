// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlEffect_VT {        // vtable 00a902e0, 31 slots (OpenSC4 ABI tables)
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
    virtual int SetTerrainControlledEffectState();   // +0x78
};
struct cSC4ViewInputControl_VT {        // vtable 00aa6658, 30 slots (OpenSC4 ABI tables)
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
    virtual int CreateMaterialVariant(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_17(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int CreateMaterialVariant_20(int, int, int);   // +0x50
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
struct cIGZString_VT {        // interface, 28 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int slot2();   // +0x8
    virtual int FromChar(int, int);   // +0xc
    virtual int FromChar_4(int);   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ToChar_6();   // +0x18
    virtual int Strlen();   // +0x1c
    virtual int IsEqual(int, int, int);   // +0x20
    virtual int Release();   // +0x24
    virtual int IsEqual_10(int, int);   // +0x28
    virtual int CompareTo(int, int, int);   // +0x2c
    virtual int CompareTo_12(int, int);   // +0x30
    virtual int slot13(int);   // +0x34
    virtual int Copy(int);   // +0x38
    virtual int Resize(int);   // +0x3c
    virtual int Append(int);   // +0x40
    virtual int Append_17(int, int);   // +0x44
    virtual int Insert(int, int);   // +0x48
    virtual int Insert_19(int, int, int);   // +0x4c
    virtual int Replace(int, int);   // +0x50
    virtual int Replace_21(int, int, int);   // +0x54
    virtual int Erase(int, int);   // +0x58
    virtual int Find(int, int, int);   // +0x5c
    virtual int Find_24(int, int, int);   // +0x60
    virtual int RFind(int, int, int);   // +0x64
    virtual int RFind_26(int, int, int);   // +0x68
    virtual int Sprintf();   // +0x6c
};
// ---- end generated types ----
//@@block 004BAF60
#include <string>
extern float g_b21804;
struct cSC4ViewInputControl {
    cSC4ViewInputControl();
    virtual int QueryInterface(int, int);
    char d[0x24];
};
struct V3 {
    float x, y, z;
    __forceinline V3() : x(g_b21804), y(g_b21804), z(g_b21804) {}
};
struct M3 {
    V3 r[3];
    __forceinline M3() {}
    void Identity()
    {
        r[0].x = 1.0f; r[1].x = 0; r[2].x = 0;
        r[0].y = 0; r[1].y = 1.0f; r[2].y = 0;
        r[0].z = 0; r[1].z = 0; r[2].z = 1.0f;
    }
};
struct Flag { bool b; __forceinline Flag() : b(false) {} };
struct Xf {
    V3 v;
    Flag b38, b39;
    M3 m;
    V3 t;
    float s;
    __forceinline Xf()
    {
        m.Identity();
        s = 1.0f;
        t.x = 0; t.y = 0; t.z = 0;
        b39.b = false; b38.b = false;
    }
};
struct __declspec(novtable) cIGZString { virtual int QueryInterface(int, int) = 0; };
struct cRZString : cIGZString, std::string {
    int refCount;
    __forceinline cRZString() : refCount(0) {}
    virtual int QueryInterface(int, int);
};
struct I { int v; __forceinline I() : v(0) {} };
struct cSC4ViewInputControlEffect : cSC4ViewInputControl {
    Flag f28;
    Xf xf;
    I i70;
    cRZString str;
    I i88;
    Flag b8c;
    char pad[2];
    Flag b8f;
    I i90, i94, i98, i9c, ia0;
    cSC4ViewInputControlEffect();
    virtual int QueryInterface(int, int);
};
#pragma code_seg(".text$004BAF60")
cSC4ViewInputControlEffect::cSC4ViewInputControlEffect()
{
}
#pragma code_seg()



