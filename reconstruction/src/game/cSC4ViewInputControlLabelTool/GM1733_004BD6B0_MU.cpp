// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlLabelTool_00a90518_VT_004BD6B0 {        // vtable 00a90518, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004BD6B0(int, int);   // +0x0
    virtual int slot1_004BD6B0();   // +0x4
    virtual int slot2_004BD6B0();   // +0x8
    virtual int DoMessage(int, int);   // +0xc
};
struct cSC4ViewInputControlLabelTool_00a90528_VT_004BD6B0 {        // vtable 00a90528, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004BD6B0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004BD6B0(int);   // +0x24
    virtual int SetWindow_004BD6B0(int);   // +0x28
    virtual int OnMouseExit_004BD6B0();   // +0x2c
    virtual int operator_new_004BD6B0();   // +0x30
    virtual int CanHandleOccupant_004BD6B0(int);   // +0x34
    virtual int OnKeyDown_004BD6B0(int, int);   // +0x38
    virtual int DoWinProcMessage_004BD6B0(int, int);   // +0x3c
    virtual int OnMouseDownL_004BD6B0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004BD6B0(int, int, int);   // +0x44
    virtual int OnMouseUpL_004BD6B0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004BD6B0(int, int, int);   // +0x4c
    virtual int OnMouseMove_004BD6B0(int, int, int);   // +0x50
    virtual int Pick_004BD6B0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004BD6B0();   // +0x58
    virtual int slot23_004BD6B0();   // +0x5c
    virtual int slot24_004BD6B0();   // +0x60
    virtual int AmCapturing_004BD6B0();   // +0x64
    virtual int slot26_004BD6B0(int);   // +0x68
    virtual int EndInput_004BD6B0();   // +0x6c
    virtual int PlayResultSound_004BD6B0(int);   // +0x70
    virtual int FinalRelease_004BD6B0();   // +0x74
};
// ---- end generated types ----
//@@block 004BD6B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void rzfree_004BD6B0(void*);
struct Str_004BD6B0 { void* vt; char* b; char* e; char* c; int x; Str_004BD6B0(); unsigned Strlen();
  __forceinline int size() { return e - b; }
  __forceinline ~Str_004BD6B0() { vt = (void*)0xa80810; if (b) rzfree_004BD6B0(b); } };
struct Label_004BD6B0 { V4 virtual void Set(Str_004BD6B0*); virtual void Get(Str_004BD6B0*); };
struct Edit { V1 V1 virtual void Release(); V16 V4 V4 V4 V1 V1 virtual void f33(int); V4 V4 V1 V1 V1 virtual void GetText(Str_004BD6B0*); V1 V1 virtual void SetText(Str_004BD6B0*, int); V16 V4 V4 V1 V1 virtual void SetSel(int, unsigned); };
struct Win { V1 V1 virtual void Release(); V1 V1 virtual void Hide(); V16 V4 V4 V4 V1 V1 V1 virtual char GetChild(unsigned, unsigned, Edit**); V64 V4 V4 V4 V1 V1 virtual void SetProc(void*); };
struct Mgr_004BD6B0 { V1 V1 V1 virtual int Focus(); V16 V16 V1 virtual void SetModal(int); V1 V1 V1 virtual int Run(Win*); };
struct Key { int a; unsigned b; unsigned c; };
Win* SC4CreateWindowFromScript_004BD6B0(Key*, int, unsigned);
Mgr_004BD6B0* GetWinMgr();
extern int DAT_00b43dc8_004BD6B0;
struct Tool_004BD6B0 { char pad[0x28]; char DoEditLabelUI(Label_004BD6B0*); };
#pragma code_seg(".text$004BD6B0")
char Tool_004BD6B0::DoEditLabelUI(Label_004BD6B0* label)
{
    if (!label) return 1;
    char result = 1;
    Key key;
    key.a = 0;
    key.b = 0x96a006b0;
    key.c = 0x6b704690;
    int dd = DAT_00b43dc8_004BD6B0;
    Win* win = SC4CreateWindowFromScript_004BD6B0(&key, dd, 0x8a8dfcf5);
    if (win) {
        Mgr_004BD6B0* mgr = GetWinMgr();
        win->SetProc(this ? (char*)this + 0x28 : 0);
        Edit* edit;
        if (win->GetChild(0xaa4149bf, 0x231a1c57, &edit)) {
            Str_004BD6B0 s;
            label->Get(&s);
            edit->SetText(&s, 0);
            edit->SetSel(0, s.Strlen());
            edit->f33(0x20);
            edit->Release();
        }
        mgr->SetModal(mgr->Focus());
        int r = mgr->Run(win);
        if (r == (int)0x8a8dfd4e) {
            if (win->GetChild(0xaa4149bf, 0x231a1c57, &edit)) {
                Str_004BD6B0 s;
                edit->GetText(&s);
                if (s.size() == 0) result = 0;
                label->Set(&s);
                edit->Release();
            }
        } else if (r == (int)0x8a8dfd4a) {
            result = 0;
        }
        mgr->SetModal(DAT_00b43dc8_004BD6B0);
        win->Hide();
        win->Release();
    }
    return result;
}
#pragma code_seg()





