// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataScriptSystem_00a96b70_VT {        // vtable 00a96b70, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataScriptSystem_00a96ba8_VT {        // vtable 00a96ba8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap();   // +0x14
    virtual int GetAutomataGroup();   // +0x18
    virtual int GetAutomataGroup_7(int);   // +0x1c
    virtual int GetAdvisors();   // +0x20
    virtual int GetOccupantGroupIDMap();   // +0x24
    virtual int GetSpecialFilterOccupantGroups();   // +0x28
    virtual int GetOccupantGroup(int);   // +0x2c
    virtual int GetOccupantGroup_12(int);   // +0x30
    virtual int CreateOccupantGroup(int, int, int);   // +0x34
    virtual int GetDriveCommand(int);   // +0x38
    virtual int GetControllerTemplateMap();   // +0x3c
    virtual int CreateControllerTemplate(int, int);   // +0x40
    virtual int GetControllerTemplate(int);   // +0x44
    virtual int GetTrackBuildingGroups();   // +0x48
};
struct cISC4AutomataScriptSystem_VT {        // interface of cSC4AutomataScriptSystem, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap();   // +0x14
    virtual int GetAutomataGroup(int, int);   // +0x18
    virtual int GetAutomataGroup_7(int);   // +0x1c
    virtual int GetOccupantGroupNameMap();   // +0x20
    virtual int GetOccupantGroupIDMap();   // +0x24
    virtual int GetSpecialFilterOccupantGroups();   // +0x28
    virtual int GetOccupantGroup(int);   // +0x2c
    virtual int GetOccupantGroup_12(int);   // +0x30
    virtual int CreateOccupantGroup(int, int, int);   // +0x34
    virtual int GetDriveCommand(int);   // +0x38
    virtual int GetControllerTemplateMap();   // +0x3c
    virtual int CreateControllerTemplate(int, int);   // +0x40
    virtual int GetControllerTemplate(int);   // +0x44
    virtual int GetTrackBuildingGroups();   // +0x48
};
// ---- end generated types ----
//@@block 00521800
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl FUN_0090cf63(void*);
extern char PTR_FUN_00a80810;
struct Str {
  void* vt; char* first; char* last; char* eos; int rc;
  __forceinline void fini() {
    char* f = first;
    vt = &PTR_FUN_00a80810;
    if (f) FUN_0090cf63(f);
  }
};
struct Lua { V64 V4 V4 virtual char IsTable(int); };
struct TableRef {
  Lua* lua; Str name; int idx; char atEnd; char pad[3];
  void FUN_005fb9c0(Lua*, int);
  char FUN_005fb730();
  char FUN_005fb770();
};
char __cdecl FUN_005fb550(Lua*, const char*, uint*, int);
char __cdecl FUN_005fc9b0(Lua*, const char*, Str*, int);
char __cdecl FUN_005fb630(Lua*, const char*, char*, int);
struct KeyEffect {
  Str fx, bone, ctl; uint flags;
  void FUN_0051d040();
  void FUN_0051fb90(KeyEffect*);
  __forceinline void fini() { ctl.fini(); bone.fini(); fx.fini(); }
};
struct Pair { unsigned char key; KeyEffect val; };
struct HashT {
  char pad[0x10]; int n;
  void FUN_0051ce70(int);
  unsigned FUN_00520520(void*, Pair*);
};
struct Table { char pad[0x70]; HashT h; };
struct Script {
  char pad[0x18]; Lua* lua;
  char FUN_00521800(int idx, Table* out);
};
#pragma code_seg(".text$00521800")
char Script::FUN_00521800(int idx, Table* out)
{
    TableRef tbl;
    tbl.FUN_005fb9c0(lua, idx);
    tbl.FUN_005fb730();
    if (!tbl.atEnd)
    {
        do
        {
            if (lua->IsTable(-1))
            {
                KeyEffect ke;
                ke.FUN_0051d040();
                TableRef t;
                (ke.flags) = 0;
                t.FUN_005fb9c0(lua, -1);
                uint cmd;
                if (t.idx != -1)
                {
                    FUN_005fb550(t.lua, "cmd", &cmd, t.idx);
                }
                uint cmdv = cmd;
                if (t.idx != -1)
                {
                    FUN_005fc9b0(t.lua, "fx", &ke.fx, t.idx);
                }
                if (ke.fx.last - ke.fx.first)
                {
                    ke.flags |= 0x10;
                }
                if (t.idx != -1)
                {
                    FUN_005fc9b0(t.lua, "bone", &ke.bone, t.idx);
                    if (t.idx != -1)
                    {
                        FUN_005fc9b0(t.lua, "controller", &ke.ctl, t.idx);
                    }
                }
                if (ke.ctl.last - ke.ctl.first)
                {
                    ke.flags |= 0x20;
                }
                char b1 = 0;
                if (t.idx != -1)
                {
                    FUN_005fb630(t.lua, "hold", &b1, t.idx);
                    if (b1)
                    {
                        ke.flags |= 1;
                    }
                }
                char b2 = 0;
                if (t.idx != -1)
                {
                    FUN_005fb630(t.lua, "one_shot", &b2, t.idx);
                    if (b2)
                    {
                        ke.flags |= 2;
                    }
                }
                char b3 = 0;
                if (t.idx != -1)
                {
                    FUN_005fb630(t.lua, "hard_transition", &b3, t.idx);
                    if (b3)
                    {
                        ke.flags |= 4;
                    }
                }
                char b4 = 0;
                if (t.idx != -1)
                {
                    FUN_005fb630(t.lua, "override", &b4, t.idx);
                    if (b4)
                    {
                        ke.flags |= 8;
                    }
                }
                if (ke.fx.last - ke.fx.first)
                {
                    Pair p;
                    char ret[12];
                    p.key = (unsigned char)cmdv;
                    p.val.FUN_0051fb90(&ke);
                    HashT* h = &out->h;
                    h->FUN_0051ce70(h->n + 1);
                    h->FUN_00520520(ret, &p);
                    p.val.fini();
                }
                t.name.fini();
                ke.fini();
            }
            tbl.FUN_005fb770();
        }
        while (tbl.atEnd == 0);
    }
    tbl.name.fini();
    return 1;
}
#pragma code_seg()











