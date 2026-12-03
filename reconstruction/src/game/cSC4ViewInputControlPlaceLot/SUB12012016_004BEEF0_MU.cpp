// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlPlaceLot_00a90728_VT_004BEEF0 {        // vtable 00a90728, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004BEEF0(int, int);   // +0x0
    virtual int slot1_004BEEF0();   // +0x4
    virtual int slot2_004BEEF0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlPlaceLot_00a90738_VT_004BEEF0 {        // vtable 00a90738, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004BEEF0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004BEEF0(int);   // +0x24
    virtual int SetWindow_004BEEF0(int);   // +0x28
    virtual int OnMouseExit_004BEEF0();   // +0x2c
    virtual int operator_new_004BEEF0();   // +0x30
    virtual int CanHandleOccupant_004BEEF0(int);   // +0x34
    virtual int OnKeyDown_004BEEF0(int, int);   // +0x38
    virtual int DoWinProcMessage_004BEEF0(int, int);   // +0x3c
    virtual int OnMouseDownL_004BEEF0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004BEEF0(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18_004BEEF0(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004BEEF0(int, int, int);   // +0x4c
    virtual int OnMouseMove_004BEEF0(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004BEEF0();   // +0x58
    virtual int slot23_004BEEF0();   // +0x5c
    virtual int slot24_004BEEF0();   // +0x60
    virtual int AmCapturing_004BEEF0();   // +0x64
    virtual int slot26_004BEEF0(int);   // +0x68
    virtual int EndInput_004BEEF0();   // +0x6c
    virtual int PlayResultSound_004BEEF0(int);   // +0x70
    virtual int FinalRelease_004BEEF0();   // +0x74
};
// ---- end generated types ----
//@@block 004BEEF0
#include <hash_set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V3 V1 V1 V1
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V32 V16 V16
#define V64 V16 V16 V16 V16
struct S3 { char* b; char* e; char* c; void FUN_00407fa0(const char*, const char*, void*); };
struct RZ4_004BEEF0 { int vt; S3 s; int x; };
struct Flags4_004BEEF0 { V3 virtual int Get(); V2 virtual void Set(int, int); };
struct WinB4_004BEEF0 {
  V32 V16 V4 V1
  virtual void Size(int, int);
  V2
  virtual void Pos(int, int);
};
struct Pad4_004BEEF0 { V8 V4 V2 virtual void AddChild(WinB4_004BEEF0*); };
struct Win4_004BEEF0 {
  V1
  virtual void AddRef();
  virtual void Release();
  V8 V3
  virtual void AddChild(WinB4_004BEEF0*);
  V32 V4 V2
  virtual void Size(int, int);
  V2
  virtual void Pos(int, int);
  V4 V3
  virtual void SetID(unsigned);
  V8 V1
  virtual void Title(RZ4_004BEEF0*);
  V16 V8 V1
  virtual void Vis(int);
  V4 V2
  virtual void Color(int, int, int);
  char pad[0xd4];
  Flags4_004BEEF0 flags;
  Win4_004BEEF0* FUN_0099b6a5();
};
struct Grid4_004BEEF0 {
  V1
  virtual void AddRef();
  virtual void Release();
  V2
  virtual Win4_004BEEF0* Hdr();
  V16 V8
  virtual void Mode(int, int, int);
  V4 V1
  virtual void Sel(int);
  V4 V1
  virtual void GetSel(int*, int*);
  virtual void SetSel(int, int);
  V16 V4
  V1 virtual void Col(int, int, int);
  V32 V8 V4 V1
  virtual bool GetCell(int, int, RZ4_004BEEF0*);
  virtual void Row(int, int, char*, int, int, int);
  V16 V2
  virtual void Sort(int, int, int, int);
  WinB4_004BEEF0 w;
  Grid4_004BEEF0* FUN_009abc95(int);
};
struct Node4_004BEEF0 { Node4_004BEEF0* next; unsigned id; };
struct Ht4_004BEEF0 { int f0; Node4_004BEEF0** b; Node4_004BEEF0** e; };
struct Iter4_004BEEF0 { Node4_004BEEF0* n; Ht4_004BEEF0* h; };
struct Ent4_004BEEF0 { V4 virtual void Name(RZ4_004BEEF0*); };
struct Reg4_004BEEF0 { V8 virtual Ent4_004BEEF0* Find(unsigned); };
struct Set4_004BEEF0 { void FUN_004b0390_004BEEF0(Iter4_004BEEF0*); };
struct Mgr4_004BEEF0 { V4 V1 V1 virtual void Hide(int); V3 virtual void Show(int, int); };
struct Top4_004BEEF0 { V16 V4 V3 virtual void End(Win4_004BEEF0*); V16 V1 virtual void Modal(Win4_004BEEF0*); };
Top4_004BEEF0* FUN_00913c46_004BEEF0();
void* __cdecl FUN_005e55e0_004BEEF0(unsigned);
void* __cdecl FUN_0090cf54_004BEEF0(unsigned);
void __cdecl FUN_0090cf63_004BEEF0(void*);
void __cdecl FUN_0090f574_004BEEF0(RZ4_004BEEF0*, const char*, ...);
unsigned __cdecl FUN_0090fcef_004BEEF0(char*);
extern Mgr4_004BEEF0* DAT_00b43ce0_004BEEF0;
struct Ctl4_004BEEF0 {
  char p0[0x4c];
  Reg4_004BEEF0* reg;
  char p1[4];
  std::hash_set<unsigned> set;
  unsigned Pick(unsigned cur);
};
#pragma code_seg(".text$004BEEF0")
unsigned Ctl4_004BEEF0::Pick(unsigned cur)
{
    Top4_004BEEF0* top = FUN_00913c46_004BEEF0();
    void* mem;
    Win4_004BEEF0* win;
    Grid4_004BEEF0* grid;
    Flags4_004BEEF0* fl;
    RZ4_004BEEF0 str;
    int row, col;
    char* p;
    unsigned res;
    mem = FUN_005e55e0_004BEEF0(0x128);
    win = mem ? ((Win4_004BEEF0*)mem)->FUN_0099b6a5() : 0;
    win->AddRef();
    win->SetID(0x4a974bf3);
    {
        RZ4_004BEEF0 title;
        {
            title.s.b = 0;
            title.s.e = 0;
            title.s.c = 0;
            title.s.FUN_00407fa0("Lot Plop", "Lot Plop" + 8, &cur);
            title.vt = 0xa80810;
            title.x = 0;
            win->Title(&title);
            title.vt = 0xa80810;
            if (title.s.b != 0)
            {
                FUN_0090cf63_004BEEF0(title.s.b);
            }
        }
    }
    win->Pos(100, 100);
    win->Size(600, 300);
    win->Color(0x80, 0x80, 0xff);
    fl = &win->flags;
    fl->Set(1, 1);
    fl->Set(2, 0);
    fl->Set(0x10, 1);
    win->Vis(1);
    str.s.b = 0;
    str.s.e = 0;
    str.s.c = 0;
    str.s.b = p = (char*)FUN_0090cf54_004BEEF0(8);
    str.s.e = p;
    str.s.c = p + 8;
    *p = 0;
    str.vt = 0xa80810;
    str.x = 0;
    mem = FUN_005e55e0_004BEEF0(0x2e8);
    grid = mem ? ((Grid4_004BEEF0*)mem)->FUN_009abc95(0x19bff) : 0;
    grid->AddRef();
    grid->w.Pos(4, 0x26);
    grid->w.Size(0x250, 0x102);
    grid->Hdr()->Color(0xff, 0xff, 0xff);
    grid->Mode(2, 1, 0);
    grid->Col(0, 1, 100);
    grid->Col(1, 1, 0x1e0);
    row = 0;
    for (std::hash_set<unsigned>::iterator i = set.begin(); i != set.end(); ++i, ++row)
    {
            unsigned id = *i;
            Ent4_004BEEF0* ent = reg->Find(id);
            FUN_0090f574_004BEEF0(&str, "0x%08x", id);
            grid->Row(0, 0x7fffffff, str.s.b, -1, 1, 0);
            if (ent)
                ent->Name(&str);
            grid->Row(1, 0x7fffffff, str.s.b, -1, 1, 0);
            if (id == cur)
                grid->SetSel(0, row);
    }
    grid->Sort(1, 0, 1, 0);
    grid->GetSel(&col, &row);
    grid->Sel(row);
    win->AddChild(&grid->w);
    Mgr4_004BEEF0* view = DAT_00b43ce0_004BEEF0;
    view->Show(fl->Get(), 1);
    top->Modal(win);
    Mgr4_004BEEF0* view2 = DAT_00b43ce0_004BEEF0;
    view2->Hide(fl->Get());
    grid->GetSel(&col, &row);
    if (grid->GetCell(0, row, &str))
    {
        res = FUN_0090fcef_004BEEF0(str.s.b);
    }
    else
    {
        res = cur;
    }
    win->Release();
    grid->Release();
    top->End(win);
    str.vt = 0xa80810;
    if (str.s.b != 0)
    {
        FUN_0090cf63_004BEEF0(str.s.b);
    }
    return res;
}
#pragma code_seg()
// submitted: wave9-d; model claude-opus-5-5
