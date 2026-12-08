// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4EmergencyVehicle_00a980d8_VT {        // vtable 00a980d8, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4EmergencyVehicle_00a9813c_VT {        // vtable 00a9813c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4EmergencyVehicle_00a981e0_VT {        // vtable 00a981e0, 30 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int slot19();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int slot21();   // +0x54
    virtual int slot22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int SetDispatchState(int);   // +0x64
    virtual int GetDispatchState();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int slot28();   // +0x70
    virtual int GoHome();   // +0x74
};
struct cISC4Automaton_VT {        // interface of cSC4EmergencyVehicle, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant();   // +0x14
    virtual int AsOccupant_6();   // +0x18
    virtual int GetPosition(int);   // +0x1c
    virtual int SetPosition(int);   // +0x20
    virtual int SetVisible(int);   // +0x24
    virtual int SetDestination(int);   // +0x28
    virtual int GetDestination(int);   // +0x2c
    virtual int GetTransform(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius();   // +0x44
    virtual int GetDisabled();   // +0x48
    virtual int PlayAnim(int);   // +0x4c
    virtual int PlayAnim_20(int);   // +0x50
    virtual int PlayAnimByName(int);   // +0x54
    virtual int AttachAnim(int, int, int, int);   // +0x58
    virtual int GetCallNumber();   // +0x5c
    virtual int SetCallNumber(int);   // +0x60
    virtual int SetDispatchState(int);   // +0x64
    virtual int GetDispatchState();   // +0x68
    virtual int GetDispatchInfoID();   // +0x6c
    virtual int SetDispatchInfoID(int);   // +0x70
    virtual int ReturnToSourceOccupant();   // +0x74
    virtual int SetAutomataFlag(int, int);   // +0x78
    virtual int CheckAutomataFlag(int);   // +0x7c
    virtual int GetOpacity();   // +0x80
    virtual int SetOpacity(int, int);   // +0x84
    virtual int GetCurrentSpeed();   // +0x88
    virtual int GetDefaultSpeed();   // +0x8c
    virtual int SetSpeed(int, int);   // +0x90
    virtual int GetMaxSpeed();   // +0x94
    virtual int GetActualSpeed();   // +0x98
    virtual int AddCallback(int);   // +0x9c
    virtual int RemoveCallback(int);   // +0xa0
    virtual int AddRegEffect(int, int);   // +0xa4
    virtual int FindRegEffect(int);   // +0xa8
    virtual int RemoveRegEffect(int);   // +0xac
    virtual int StartNamedEffects(int, int);   // +0xb0
    virtual int StopNamedEffects(int, int);   // +0xb4
    virtual int ToggleNamedEffects(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects(int, int, int);   // +0xbc
    virtual int GetLeader();   // +0xc0
    virtual int SetLeader(int);   // +0xc4
    virtual int FindDrivingAutomaton();   // +0xc8
    virtual int SetState(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState();   // +0xd4
    virtual int SetBehavior(int, int);   // +0xd8
    virtual int PushBehavior(int, int);   // +0xdc
    virtual int GetState();   // +0xe0
    virtual int FindState(int);   // +0xe4
    virtual int PrevState(int);   // +0xe8
    virtual int GetBehavior();   // +0xec
    virtual int HandlePlayerDriveCommand(int, int);   // +0xf0
    virtual int StartSFX(int);   // +0xf4
    virtual int StopSFX(int);   // +0xf8
    virtual int GetPriority();   // +0xfc
    virtual int SetPriority(int);   // +0x100
    virtual int HandleCollision(int, int);   // +0x104
    virtual int GetCollidePosition(int);   // +0x108
    virtual int GetAutomataGroup();   // +0x10c
    virtual int RegisterInGameDataRegistry();   // +0x110
    virtual int UnregisterInGameDataRegistry();   // +0x114
};
// ---- end generated types ----
//@@block 0052FF60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IMsg887 { V4 V4 V1 V1 V1 virtual void Post(unsigned, unsigned, void*, int, int); };
extern IMsg887* g_b43cb8;
struct Flags887 { V16 V4 V1 V1 virtual bool Has(unsigned); };
struct EVeh887 {
  V16 V4 V4 V1 V1 virtual int GetX();
  V1 V1 V1 virtual void SetFlag(unsigned, int);
  V16 V4 virtual void SetSpeed(int, int, float, int, int, int, int);
  V4 V1 virtual int Busy(unsigned);
  V16 V16 V4 V4 V4 virtual void Notify(int, int);
  V64 V16 V4 V4 V1 V1 V1 virtual void SetLights(int);
  Flags887 fl;
  char pad[0x2cc - 8];
  int state;
  void SendPathBlockedMessage();
  void SetDispatchState(int st);
};
#pragma code_seg(".text$0052FF60")
void EVeh887::SetDispatchState(int st)
{
  if (state == st) return;
  if (Busy(0x10) != 0) return;
  state = st;
  Notify(7, GetX());
  IMsg887* ms = g_b43cb8;
  unsigned id;
  switch (st) {
  case 3:
    SetSpeed(100, 0, -1.0f, 0, 0, 0, 0);
    SetFlag(0x80, 1);
    SetFlag(0x10000, 1);
    SetFlag(0x800, 1);
    SetFlag(0x1000, 1);
    SetLights(1);
    if (fl.Has(0x4228)) id = 0x29de9021;
    else if (fl.Has(0x4202)) id = 0x9dc5728;
    else return;
    if (ms) ms->Post(0xea451903, id, this, 0, 0);
    return;
  case 6:
    SetSpeed(0, 0, -1.0f, 0, 0, 0, 0);
    SetFlag(0x80, 0);
    SetFlag(0x10000, 1);
    SetFlag(0x800, 0);
    SetFlag(0x1000, 0);
    SetLights(0);
  case 0:
  case 2:
  case 4:
  case 5:
    if (ms) ms->Post(0x6a451908, (unsigned)this, 0, 0, 0);
    return;
  case 1:
    if (ms) ms->Post(0x6a451908, (unsigned)this, 0, 0, 0);
    SendPathBlockedMessage();
    return;
  }
}
#pragma code_seg()





