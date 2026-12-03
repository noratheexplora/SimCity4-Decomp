// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySim_00a851a4_VT {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851c0_VT {        // vtable 00a851c0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetPersonalName();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
struct cISC4MySim_VT {        // interface of cSC4MySim, 69 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int, int, int, int, int, int, int);   // +0x10
    virtual int FindNewResidence();   // +0x14
    virtual int ChangeResidence(int);   // +0x18
    virtual int slot7(int, int, int);   // +0x1c
    virtual int ChangeJob(int);   // +0x20
    virtual int DeleteFromGame();   // +0x24
    virtual int AsBool();   // +0x28
    virtual int GetLua();   // +0x2c
    virtual int GetEngine();   // +0x30
    virtual int SetResidence(int);   // +0x34
    virtual int GetLocation(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int GetMonthlyConsumption();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int GetCurrentLocation();   // +0x54
    virtual int GetVisualTimeMode();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int GetJobTitle(int, int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int);   // +0x74
    virtual int GetHQAsText(int);   // +0x78
    virtual int Find();   // +0x7c
    virtual int ShowResidence();   // +0x80
    virtual int slot33();   // +0x84
    virtual int ShowLocation();   // +0x88
    virtual int HideLocation();   // +0x8c
    virtual int slot36(int);   // +0x90
    virtual int slot37();   // +0x94
    virtual int LeaveForWork();   // +0x98
    virtual int ReturnHome();   // +0x9c
    virtual int AnnounceMoveIn();   // +0xa0
    virtual int DoScriptCommand(int);   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int DoBuildingChanged(int);   // +0xac
    virtual int DoBuildingRemoved(int, int);   // +0xb0
    virtual int slot45(int, int);   // +0xb4
    virtual int slot46(int, int);   // +0xb8
    virtual int slot47(int, int);   // +0xbc
    virtual int DoDisaster(int, int, int);   // +0xc0
    virtual int slot49(int, int);   // +0xc4
    virtual int slot50(int);   // +0xc8
    virtual int slot51(int);   // +0xcc
    virtual int slot52(int, int);   // +0xd0
    virtual int slot53(int, int);   // +0xd4
    virtual int slot54();   // +0xd8
    virtual int GetCurrentScreenLocationXY(int, int);   // +0xdc
    virtual int slot56();   // +0xe0
    virtual int slot57(int);   // +0xe4
    virtual int slot58(int);   // +0xe8
    virtual int slot59(int);   // +0xec
    virtual int slot60();   // +0xf0
    virtual int slot61();   // +0xf4
    virtual int slot62();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64();   // +0x100
    virtual int slot65();   // +0x104
    virtual int slot66();   // +0x108
    virtual int CreateDispatchTool();   // +0x10c
    virtual int ActivateLuaContext();   // +0x110
};
// ---- end generated types ----
//@@block 00428970
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Holder { V4 V1 V1 V1 virtual void f1c(void*); };
struct Reader {
  void* m0; void* m4; Holder* m8; char mc; char padd[3]; int m10; char* m14; char pad2[0xc];
  void FUN_004084e0(void*, const char*, int);
  char FUN_00424a40(const char*);
  int FUN_004079a0(const char*);
};
struct Balloon { V4 V1 virtual void f14(int); virtual void f18(int); virtual void f1c(int); };
struct Trip { char pad[0x14]; int m14; int m18; int m1c; int m20; int m24; };
extern const char* DAT_00b07d58;
extern const char* DAT_00b07d5c;
extern const char* DAT_00b07d60;
extern const char* DAT_00b07d64;
extern const char* DAT_00b07d68;
extern const char* DAT_00b07d6c;
extern const char* DAT_00b07d70;
extern const char* DAT_00b07d74;
extern const char* DAT_00b07d78;
extern const char* DAT_00b07d7c;
void FUN_0090cf63(void*);
struct cSC4MySim {
  char pad[0x1f0]; void* m1f0; char pad1f4[0x18]; Trip* m20c; char pad210[0x28]; Balloon* m238; int m23c; int m240;
  char InitFromTuning();
};
#pragma code_seg(".text$00428970")
char cSC4MySim::InitFromTuning()
{
  Reader r;
  r.FUN_004084e0(m1f0, "tuning_constants", 0);
  Balloon* b;
  Trip* t;
  if (r.FUN_00424a40(DAT_00b07d58)) { b = m238; b->f1c(r.FUN_004079a0(DAT_00b07d58)); }
  else m238->f1c(300);
  if (r.FUN_00424a40(DAT_00b07d5c)) { b = m238; b->f18(r.FUN_004079a0(DAT_00b07d5c)); }
  else m238->f18(0x5dc);
  if (r.FUN_00424a40(DAT_00b07d60)) { b = m238; b->f14(r.FUN_004079a0(DAT_00b07d60)); }
  else m238->f14(300);
  if (r.FUN_00424a40(DAT_00b07d64)) { t = m20c; t->m20 = r.FUN_004079a0(DAT_00b07d64); }
  else m20c->m20 = 1;
  if (r.FUN_00424a40(DAT_00b07d68)) { t = m20c; t->m24 = r.FUN_004079a0(DAT_00b07d68); }
  else m20c->m24 = 1;
  if (r.FUN_00424a40(DAT_00b07d6c)) { t = m20c; t->m1c = r.FUN_004079a0(DAT_00b07d6c); }
  else m20c->m1c = 1;
  if (r.FUN_00424a40(DAT_00b07d74)) { t = m20c; t->m18 = r.FUN_004079a0(DAT_00b07d74); }
  else m20c->m18 = 10;
  if (r.FUN_00424a40(DAT_00b07d70)) m240 = r.FUN_004079a0(DAT_00b07d70);
  else m240 = 10;
  if (r.FUN_00424a40(DAT_00b07d78)) { t = m20c; t->m14 = r.FUN_004079a0(DAT_00b07d78); }
  else m20c->m14 = 10;
  if (r.FUN_00424a40(DAT_00b07d7c)) m23c = r.FUN_004079a0(DAT_00b07d7c);
  else m23c = 0;
  if (r.mc) r.m8->f1c(r.m0);
  if (r.m14) FUN_0090cf63(r.m14);
  return 1;
}
#pragma code_seg()






