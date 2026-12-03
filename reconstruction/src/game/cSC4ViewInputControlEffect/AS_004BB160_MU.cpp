// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlEffect_VT_004BB160 {        // vtable 00a902e0, 31 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004BB160();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004BB160(int);   // +0x24
    virtual int SetWindow_004BB160(int);   // +0x28
    virtual int OnMouseExit_004BB160();   // +0x2c
    virtual int OnMouseExit_12_004BB160();   // +0x30
    virtual int CanHandleOccupant_004BB160(int);   // +0x34
    virtual int OnKeyDown_004BB160(int, int);   // +0x38
    virtual int DoWinProcMessage_004BB160(int, int);   // +0x3c
    virtual int OnMouseDownL_004BB160(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004BB160(int, int, int);   // +0x44
    virtual int OnMouseUpL_004BB160(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004BB160(int, int, int);   // +0x4c
    virtual int OnMouseMove_004BB160(int, int, int);   // +0x50
    virtual int Pick_004BB160(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004BB160();   // +0x58
    virtual int slot23_004BB160();   // +0x5c
    virtual int slot24_004BB160();   // +0x60
    virtual int AmCapturing_004BB160();   // +0x64
    virtual int slot26_004BB160(int);   // +0x68
    virtual int EndInput_004BB160();   // +0x6c
    virtual int PlayResultSound_004BB160(int);   // +0x70
    virtual int FinalRelease_004BB160();   // +0x74
    virtual int SetTerrainControlledEffectState_004BB160();   // +0x78
};
// ---- end generated types ----
//@@block 004BB160
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Ref_004BB160 { V1 V1 virtual void Release(); virtual void Done(int); };
struct Sinner_004BB160 { char* b; char* e; char* c; };
struct Mgr_004BB160 { V4 V1 virtual char Has(char*); virtual char Get(int,int,Ref_004BB160**); };
extern "C" Sinner_004BB160* FUN_0041e270_004BB160(Sinner_004BB160*,void*,const char*);
extern "C" void FUN_0090cf63_004BB160(void*);
struct Trig_004BB160 {
  char p0[0x70]; Mgr_004BB160* m70; char m74[0x14]; int m88; char m8c; char m8d; char m8e; char p8f; Ref_004BB160* m90; Ref_004BB160* m94; Ref_004BB160* m98; Ref_004BB160* m9c; Ref_004BB160* ma0;
  void Set(int id);
};
#define GETV_004BB160(field, n) \
  r = field; mg = m70; pp = &field; \
  if (r) { *pp = 0; r->Release(); } \
  if (mg->Get(m88, n, pp) || ok) ok = 1;
#pragma code_seg(".text$004BB160")
void Trig_004BB160::Set(int id)
{
    Sinner_004BB160 tmp;
    char ok;
    Ref_004BB160* r;
    Mgr_004BB160* mg;
    Ref_004BB160** pp;
    char* s = m74;
    m88 = id;
    void* nm = s ? m74 + 4 : 0;
    mg = m70;
    char* a_50 = FUN_0041e270_004BB160(&tmp, nm, "_button_trigger")->b;
    m8d = mg->Has(a_50);
    if (tmp.b)
    {
        FUN_0090cf63_004BB160(tmp.b);
    }
    nm = s ? m74 + 4 : 0;
    mg = m70;
    char* a_5 = FUN_0041e270_004BB160(&tmp, nm, "_trigger")->b;
    m8e = mg->Has(a_5);
    if (tmp.b)
    {
        FUN_0090cf63_004BB160(tmp.b);
    }
    if (m8d || m8e)
    {
        ok = 1;
    }
    else
    {
        ok = 0;
    }
    r = m90;
    mg = m70;
    if (r)
    {
        *(&m90) = 0;
        r->Release();
    }
    if (mg->Get(m88, 5, (&m90)) || ok)
    {
        ok = 1;
    }
    GETV_004BB160(m98, 4)
  GETV_004BB160(m94, 7)
  GETV_004BB160(m9c, 1)
  r = ma0;
    mg = m70;
    pp = &ma0;
    if (r)
    {
        *pp = 0;
        r->Release();
    }
    char res = mg->Get(m88, 2, pp);
    if (res || ok)
    {
        res = 1;
    }
    m8c = res;
    r = *(&m90);
    if (r)
    {
        r->Done(0);
    }
}
#pragma code_seg()
