#define CC
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlLabelTool_00a90518_VT_004BD320 {        // vtable 00a90518, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004BD320(int, int);   // +0x0
    virtual int slot1_004BD320();   // +0x4
    virtual int slot2_004BD320();   // +0x8
    virtual int DoMessage(int, int);   // +0xc
};
struct cSC4ViewInputControlLabelTool_00a90528_VT_004BD320 {        // vtable 00a90528, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetID();   // +0x14
    virtual int SetID(int);   // +0x18
    virtual int GetCursor();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004BD320(int);   // +0x24
    virtual int SetWindow_004BD320(int);   // +0x28
    virtual int OnMouseExit_004BD320();   // +0x2c
    virtual int operator_new_004BD320();   // +0x30
    virtual int CanHandleOccupant_004BD320(int);   // +0x34
    virtual int OnKeyDown_004BD320(int, int);   // +0x38
    virtual int DoWinProcMessage_004BD320(int, int);   // +0x3c
    virtual int OnMouseDownL_004BD320(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004BD320(int, int, int);   // +0x44
    virtual int OnMouseUpL_004BD320(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004BD320(int, int, int);   // +0x4c
    virtual int OnMouseMove_004BD320(int, int, int);   // +0x50
    virtual int Pick_004BD320(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004BD320();   // +0x58
    virtual int slot23_004BD320();   // +0x5c
    virtual int slot24_004BD320();   // +0x60
    virtual int AmCapturing_004BD320();   // +0x64
    virtual int slot26_004BD320(int);   // +0x68
    virtual int EndInput_004BD320();   // +0x6c
    virtual int PlayResultSound_004BD320(int);   // +0x70
    virtual int FinalRelease_004BD320();   // +0x74
};
// ---- end generated types ----
//@@block 004BD320
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct A3V_004BD320 { float x, y, z; A3V_004BD320() {} A3V_004BD320(float a, float b, float c) : x(a), y(b), z(c) {} 
#ifdef CC
A3V_004BD320(const A3V_004BD320& o) : x(o.x), y(o.y), z(o.z) {}
#endif
};
struct A3Terr_004BD320 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void ToCell(float x, float z, int* cx, int* cz); };
struct A3Lots_004BD320 { V16 V16 V1 V1 virtual bool IsRoad(int cx, int cz); };
struct A3Occ_004BD320 { V4 V4 virtual bool IsType(int t); virtual bool HasFlag(int f); };
struct A3OccMgr_004BD320 { V4 V4 virtual A3Occ_004BD320* Get(int cx, int cz, int t, int f); };
struct A3Xf_004BD320 { V4 V4 V1 virtual void SetPos(A3V_004BD320* p); };
struct A3Decal_004BD320 { V1 V1 V1 virtual A3Xf_004BD320* GetXf(); V1 V1 virtual void SetScale(float s); V1 virtual void SetColor(A3V_004BD320 c); virtual void SetOrient(int o); };
extern A3Terr_004BD320* A3_g_b43cec_004BD320;
extern A3Lots_004BD320* A3_g_b43cf4_004BD320;
extern A3OccMgr_004BD320* A3_g_b43d54_004BD320;
struct A3Tool_004BD320 {
    char p0[0x40]; unsigned f40;
    void FindAvenue_004BD320(A3V_004BD320* pos, int* orient);
    void FindRoad_004BD320(A3V_004BD320* pos, int* orient);
    void UpdateTextDecal(A3V_004BD320 pos, A3Decal_004BD320* decal);
};
#pragma code_seg(".text$004BD320")
void A3Tool_004BD320::UpdateTextDecal(A3V_004BD320 pos, A3Decal_004BD320* decal)
{
    if (decal == 0)
        return;
    int cx, cz;
    A3_g_b43cec_004BD320->ToCell(pos.x, pos.z, &cz, &cx);
    bool road = A3_g_b43cf4_004BD320->IsRoad(cz, cx);
    A3Occ_004BD320* occ = A3_g_b43d54_004BD320->Get(cz, cx, 0x44b, 0);
    int o = f40;
    float scale = 2.0f;
    A3V_004BD320 c;
    if (road) { c.x = 0.5f; c.y = 0.5f; c.z = 1.0f; }
    else if (occ) {
        c.x = 1.0f; c.y = 230.0f / 255.0f; c.z = 0.0f;
        if (occ->IsType(0x40)) { int t; FindAvenue_004BD320(&pos, &t); o = t; }
        else { scale = occ->HasFlag(0x403) ? 0.8f : 0.64f; { int t; FindRoad_004BD320(&pos, &t); o = t; } }
    }
    else { c.x = 0.5f; c.y = 1.0f; c.z = 0.5f; }
    decal->SetColor(c);
    decal->SetScale(scale);
    decal->GetXf()->SetPos(&pos);
    decal->SetOrient(o);
}
#pragma code_seg()
// submitted: noratheexplora
