// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceEarthquake_00a9e130_VT_00575B70 {        // vtable 00a9e130, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_00575B70(int, int);   // +0x0
    virtual int slot1_00575B70();   // +0x4
    virtual int slot2_00575B70();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceEarthquake_00a9e160_VT_00575B70 {        // vtable 00a9e160, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_00575B70(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int AsIGZPersistDBSegment_00575B70();   // +0x18
    virtual int GetProjectionMatrixEntries_00575B70();   // +0x1c
};
struct cSC4DisasterInstanceEarthquake_00a9e27c_VT_00575B70 {        // vtable 00a9e27c, 9 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_00575B70(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int AsIGZPersistDBSegment_00575B70();   // +0x18
    virtual int GetManager_00575B70(int);   // +0x1c
    virtual int GetLocation_00575B70();   // +0x20
};
struct cSC4DisasterInstanceEarthquake_00a9e750_VT_00575B70 {        // vtable 00a9e750, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_00575B70(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int AsIGZPersistDBSegment_00575B70();   // +0x18
    virtual int GetProjectionMatrixEntries_00575B70();   // +0x1c
};
struct cISC4DisasterInstance_VT_00575B70 {        // interface of cSC4DisasterInstanceEarthquake, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540__00575B70();   // +0xc
    virtual int GetManager___00575B70();   // +0x10
    virtual int GetID_____0x621CDA33_00575B70();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body__00575B70(int, int);   // +0x18
    virtual int GetPhase_____0xC0__00575B70();   // +0x1c
};
// ---- end generated types ----
//@@block 00575B70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct K8Xf_00575B70 {
    unsigned char f0, f1; float m[9]; float p[3]; float s;
    K8Xf_00575B70() { f1 = 0; f0 = 0; m[0] = 1.0f; m[3] = 0; m[6] = 0; m[1] = 0; m[4] = 1.0f; m[7] = 0; m[2] = 0; m[5] = 0; m[8] = 1.0f; s = 1.0f; p[0] = 0; p[1] = 0; p[2] = 0; } };
struct K8Terr_00575B70 { V4 V4 V4 V1 virtual float Height(float x, float z); };
struct K8Eff_00575B70 { V4 V4 virtual void Apply(K8Xf_00575B70 *t); };
struct K8Pt_00575B70 { float x, z; };
struct K8V3_00575B70 { float x, y, z; };
struct K8Dis_00575B70 { char pad[0x1c]; K8Terr_00575B70 *terr; void Place(K8Eff_00575B70 *e, K8Pt_00575B70 *pt); };
#pragma code_seg(".text$00575B70")
void K8Dis_00575B70::Place(K8Eff_00575B70 *e, K8Pt_00575B70 *pt)
{
    K8Xf_00575B70 t;
    K8V3_00575B70 v;
    v.x = pt->x;
    v.z = pt->z;
    v.y = terr->Height(v.x, v.z);
    t.p[0] = v.x;
    t.p[1] = v.y;
    t.p[2] = v.z;
    t.f1 |= 1; // KEEP-WORSE: the flags are set before Apply in the original
    t.f0++;
    e->Apply(&t);
}
#pragma code_seg()




