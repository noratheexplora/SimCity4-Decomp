// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlSignTool_VT_004D84B0 {        // vtable 00a92968, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004D84B0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004D84B0(int);   // +0x24
    virtual int SetWindow_004D84B0(int);   // +0x28
    virtual int OnMouseExit_004D84B0();   // +0x2c
    virtual int operator_new_004D84B0();   // +0x30
    virtual int OnCharacter_004D84B0(int);   // +0x34
    virtual int OnKeyDown_004D84B0(int, int);   // +0x38
    virtual int DoWinProcMessage_004D84B0(int, int);   // +0x3c
    virtual int OnMouseDownL_004D84B0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004D84B0(int, int, int);   // +0x44
    virtual int OnMouseUpL_004D84B0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004D84B0(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick_004D84B0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004D84B0();   // +0x58
    virtual int slot23_004D84B0();   // +0x5c
    virtual int slot24_004D84B0();   // +0x60
    virtual int AmCapturing_004D84B0();   // +0x64
    virtual int slot26_004D84B0(int);   // +0x68
    virtual int EndInput_004D84B0();   // +0x6c
    virtual int PlayResultSound_004D84B0(int);   // +0x70
    virtual int FinalRelease_004D84B0();   // +0x74
};
// ---- end generated types ----
//@@block 004D84B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_004D84B0 { float x, y, z; V3_004D84B0(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Ref_004D84B0 {
    virtual char QI(unsigned, Ref_004D84B0**);
    virtual void AddRef();
    virtual void Release();
    virtual Ref_004D84B0* f3();
    V4 V1 virtual void f9(V3_004D84B0*);
};
struct AR_004D84B0 { Ref_004D84B0 *p; AR_004D84B0() : p(0) {} ~AR_004D84B0() { if (p) p->Release(); } Ref_004D84B0 **PP() { if (p) { Ref_004D84B0 *t = p; p = 0; t->Release(); } return &p; } };
struct Filt_004D84B0 { void* v0; void* v1; int x; void FUN_005ea080(); };
struct View_004D84B0 {
    V16 V16 V16 V4 V4 V4 virtual char f60(int,int,V3_004D84B0*,int,int);
    V4 virtual char f65(int,int,Ref_004D84B0*,Ref_004D84B0**);
};
extern View_004D84B0* DAT_00b43dd0_004D84B0;
extern float DAT_00b21920_004D84B0;
extern void* DAT_00a9293c_004D84B0;
extern void* DAT_00a92924_004D84B0;
void* __cdecl FUN_005e55e0_004D84B0(unsigned);
struct Tool_004D84B0 {
    char p0[0x2c];
    int state;
    Ref_004D84B0* sel;
    int ox, oy;
    void FUN_004d7fc0_004D84B0(Ref_004D84B0*);
    char OnMouseMove(int,int,int);
};
#pragma code_seg(".text$004D84B0")
char Tool_004D84B0::OnMouseMove(int a1, int a2, int a3)
{
    if (state == 1 && sel != 0)
    {
        state = 2;
    }
    if (state == 2 && DAT_00b43dd0_004D84B0 != 0)
    {
        V3_004D84B0 pos(DAT_00b21920_004D84B0, DAT_00b21920_004D84B0, DAT_00b21920_004D84B0);
        if (DAT_00b43dd0_004D84B0->f60(ox + a1, oy + a2, &pos, 0, 1))
        {
            if (sel != 0)
            {
                sel->f3()->f9(&pos);
            }
        }
    }
    if (state == 0)
    {
        View_004D84B0* v = DAT_00b43dd0_004D84B0;
        Filt_004D84B0* f = (Filt_004D84B0*)FUN_005e55e0_004D84B0(0xc);
        Ref_004D84B0* flt;
        if (f != 0)
        {
            f->FUN_005ea080();
            f->v0 = &DAT_00a9293c_004D84B0;
            f->v1 = &DAT_00a92924_004D84B0;
            flt = (Ref_004D84B0*)f;
        }
        else
            flt = 0;
        if (flt)
            flt->AddRef();
        Ref_004D84B0* out = 0;
        if (v->f65(a1, a2, flt, &out))
        {
            if (out && out->f3())
            {
                AR_004D84B0 iface;
                Ref_004D84B0* obj = out->f3();
                if (obj->QI(0x4b44fbe2, iface.PP()))
                    FUN_004d7fc0_004D84B0(iface.p);
            }
        }
        else
            FUN_004d7fc0_004D84B0(0);
        if (out)
            out->Release();
        if (flt)
            flt->Release();
    }
    return 1;
}
#pragma code_seg()


