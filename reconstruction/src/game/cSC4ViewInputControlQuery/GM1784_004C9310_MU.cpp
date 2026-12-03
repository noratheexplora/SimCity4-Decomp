// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT_004C9310 {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004C9310();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004C9310(int);   // +0x24
    virtual int SetWindow_004C9310(int);   // +0x28
    virtual int OnMouseExit_004C9310();   // +0x2c
    virtual int OnMouseExit_12_004C9310();   // +0x30
    virtual int CanHandleOccupant_004C9310(int);   // +0x34
    virtual int DoWinProcMessage_004C9310(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004C9310(int, int);   // +0x3c
    virtual int OnMouseDownL_004C9310(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004C9310(int, int, int);   // +0x44
    virtual int OnMouseUpL_004C9310(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004C9310(int, int, int);   // +0x4c
    virtual int OnMouseMove_004C9310(int, int, int);   // +0x50
    virtual int Pick_004C9310(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004C9310();   // +0x58
    virtual int slot23_004C9310();   // +0x5c
    virtual int slot24_004C9310();   // +0x60
    virtual int AmCapturing_004C9310();   // +0x64
    virtual int slot26_004C9310(int);   // +0x68
    virtual int EndInput_004C9310();   // +0x6c
    virtual int PlayResultSound_004C9310(int);   // +0x70
    virtual int FinalRelease_004C9310();   // +0x74
};
// ---- end generated types ----
//@@block 004C9310
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct A14Vec_004C9310 { unsigned* first; unsigned* last; unsigned* end; };
struct A14Cost_004C9310 { int pad[4]; __int64 v; int pad2; float z; };
struct A14Occ_004C9310 { V4 V1 V1 virtual void* AsPH(); };
struct A14Costs_004C9310 { V16 V16 V16 V1 V1 V1 virtual bool GetCost(void* ph, unsigned id, A14Cost_004C9310* out); };
extern A14Costs_004C9310* A14_g_b43d64_004C9310;
bool __cdecl A14_GetPropertyValue_004C9310(void* ph, unsigned id, A14Vec_004C9310* v);
bool __cdecl A14_SetStaticControlSimoleons_004C9310(int a, int b, __int64 v);
void __cdecl A14_free_004C9310(void* p);
#pragma code_seg(".text$004C9310")
bool __cdecl A14_SetOrGetOccupantCost_004C9310(int a1, int a2, bool flag, A14Occ_004C9310* occ)
{
    if (flag)
    {
        A14Cost_004C9310 cost;
        cost.z = 0;
        A14Vec_004C9310 v;
        v.first = 0;
        v.last = 0;
        v.end = 0;
        if (A14_GetPropertyValue_004C9310((occ->AsPH()), 0xea54d285, &v))
        {
            __int64 total = 0;
            for (unsigned i = 0; i < (unsigned)(v.last - v.first); i++)
            {
                A14Costs_004C9310* c_21 = A14_g_b43d64_004C9310;
                if (c_21->GetCost(occ->AsPH(), v.first[i], &cost))
                {
                    total += cost.v;
                }
            }
            flag = (bool)(A14_SetStaticControlSimoleons_004C9310(a1, a2, total));
            if (v.first)
            {
                A14_free_004C9310(v.first);
            }
            return flag;
        }
        if (v.first)
        {
            A14_free_004C9310(v.first);
        }
        return false;
    }
    return true;
}
#pragma code_seg()

