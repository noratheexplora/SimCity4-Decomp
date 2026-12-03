// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT_004C8760 {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004C8760();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004C8760(int);   // +0x24
    virtual int SetWindow_004C8760(int);   // +0x28
    virtual int OnMouseExit_004C8760();   // +0x2c
    virtual int OnMouseExit_12_004C8760();   // +0x30
    virtual int CanHandleOccupant_004C8760(int);   // +0x34
    virtual int DoWinProcMessage_004C8760(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004C8760(int, int);   // +0x3c
    virtual int OnMouseDownL_004C8760(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004C8760(int, int, int);   // +0x44
    virtual int OnMouseUpL_004C8760(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004C8760(int, int, int);   // +0x4c
    virtual int OnMouseMove_004C8760(int, int, int);   // +0x50
    virtual int Pick_004C8760(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004C8760();   // +0x58
    virtual int slot23_004C8760();   // +0x5c
    virtual int slot24_004C8760();   // +0x60
    virtual int AmCapturing_004C8760();   // +0x64
    virtual int slot26_004C8760(int);   // +0x68
    virtual int EndInput_004C8760();   // +0x6c
    virtual int PlayResultSound_004C8760(int);   // +0x70
    virtual int FinalRelease_004C8760();   // +0x74
};
// ---- end generated types ----
//@@block 004C8760
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G1002l_Obj_004C8760 { V1 V1 virtual void Release(); V1 virtual int Get(); };
struct G1002l_Win_004C8760 { V16 V16 V4 V1 virtual bool Find(unsigned, unsigned, G1002l_Obj_004C8760**); };
struct G1002l_Svc_004C8760 { V16 V16 V16 V1 virtual bool GetRange(unsigned, int*); virtual bool GetVal(unsigned, float*); virtual void SetVal(unsigned, float*); };
extern G1002l_Svc_004C8760* g1002_b43da0_004C8760;
bool __cdecl G1002l_SetSlider_004C8760(G1002l_Win_004C8760*, unsigned, int, int, int, int, int, unsigned, void*, int, int);
#pragma code_seg(".text$004C8760")
bool __cdecl G1002l_Cb_004C8760(G1002l_Win_004C8760* w, unsigned id, bool get, unsigned key)
{
    if (get)
    {
        float val = 0.0f;
        if (g1002_b43da0_004C8760->GetVal(key, &val))
        {
            int r[2];
            r[0] = 0;
            r[1] = 0;
            if (!g1002_b43da0_004C8760->GetRange(key, r))
            {
                return false;
            }
            float t = val * 100.0f + 12582912.0f;
            return G1002l_SetSlider_004C8760(w, id, 1, 0, *(int*)&t - 0x4b400000, r[0], r[1], key, (void*)G1002l_Cb_004C8760, 0, 0);
        }
        else
        {
            return false;
        }
    }
    else
    {
        int v;
        {
            G1002l_Obj_004C8760* o;
            if (w && w->Find(id, 0x21325207, &o))
            {
                v = o->Get();
                o->Release();
            }
        }
        {
            float f = (float)v;
            f *= 0.01f;
            g1002_b43da0_004C8760->SetVal(key, &f);
        }

        return true;
    }
}
#pragma code_seg()


