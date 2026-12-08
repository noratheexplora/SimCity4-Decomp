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
//@@block 00771B90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RZStr { char b[0x14]; RZStr(const char* s); ~RZStr(); };
struct WinA { V4 V4 V1 V1 V1 virtual void* Root(); };
struct WinOwner { V1 V1 V1 virtual WinA* GetWin(); };
struct App { V4 V4 V1 virtual void Show(int k, void* w, int f); V16 V4 V4 V1 V1 V1 virtual void Attach(void* w); };
App* GetApp();
struct Sub { V1 V1 V1 virtual void OnMsg(unsigned int* m); };
struct SubOwner { V1 V1 V1 virtual Sub* Get(); };
struct Busy { V4 V4 V1 V1 virtual void Tick(); };
struct NameObj2 { V4 V4 virtual const char* Name(); };
struct NameOwner { V1 V1 V1 virtual NameObj2* Get(); };
struct SimA { virtual void a0(); char pad[0xb4]; };
struct ISim {
  V1 V1 V1 virtual NameObj2* Info();
  V16 V4 V4 V1 V1 V1 virtual void Slot7c();
  V16 V16 V1 virtual void Slot104(); V1 virtual void Slot10c();
};
struct Sim : SimA, ISim { char CreateChangeHouseTool(); long CreateChangeJobTool(); };
void ExcludeButtonByRange(void* w, unsigned int base, int n, unsigned int id);
char SetWindowVisible(void* root, unsigned int id, int a, int b);
char SetWindowCaption(void* root, unsigned int id, RZStr* s);
struct cSC4MySimWinProc {
  virtual void v0();
  char p0[0xc];
  WinOwner* mainOwner;
  char p1[4];
  SubOwner* sub;
  ISim* sims[6];
  Busy* busy;
  char p2[0x10];
  int idx;
  char p3[4];
  int field50;
  int field54;
  char p4[8];
  int field60;
  int field64;
  int field68;
  unsigned int field6c;
  int field70;
  void DisplayVehicleIcons(void* w);
  void SetMySimModeWindow(int i);
  void ShowChooseTransportDialog(int k);
  void SetCurrentSim(int a, int b, int c);
  void SetMySimMainWindow();
  void SetDialogState();
  void SetMySimSmallWindow();
  void SetMySimLargeWindow();
  void BootSim();
  void SetMySimStatWindow();
  char DoWinProcMessage(void* win, unsigned int* msg);
};
#pragma code_seg(".text$00771B90")
char cSC4MySimWinProc::DoWinProcMessage(void* win, unsigned int* msg)
{
    long n = -1;
    if (win != mainOwner->GetWin())
    {
        if (msg[0] != 3 || msg[1] != 0x287259f6)
        {
            return 0;
        }
        unsigned int id = msg[2];
        if (id >= 0x34560000 && id < 0x3456001c)
        {
            field6c = id;
            ExcludeButtonByRange(win, 0x34560000, field60, id);
            return 1;
        }
        if (id >= 0xcc07ea2d && id < 0xcc07ea33)
        {
            field64 = field68 + id + 0x33f815d3;
            DisplayVehicleIcons(win);
            return 1;
        }
        switch (id)
        {
            case 0x2c201cb0:
            case 0x2c201cb1:
            case 0x2c201cb2:
            field70 = msg[2] - 0x2c201cb0;
            ExcludeButtonByRange(win, 0x2c201cb0, 3, msg[2]);
            DisplayVehicleIcons(win);
            return 0;
            case 0x6bf326d1:
            GetApp()->Show(0xf, win, 1);
            return 1;
            case 0x6bfafa68:
            field64--;
            DisplayVehicleIcons(win);
            return 1;
            case 0x2bf3269b:
            case 0xabf326da:
            GetApp()->Show(0xf, win, 0);
            return 1;
            case 0x6bfafa6e:
            field64++;
            DisplayVehicleIcons(win);
            return 1;
        }
        return 0;
    }
    if (msg[0] == 0xe4a85d91)
    {
        sub->Get()->OnMsg(msg);
        return 0;
    }
    if (msg[0] != 3)
    {
        return 0;
    }
    else
    {
        if (msg[1] != 0x287259f6)
        {
            return 0;
        }
        busy->Tick();
        switch (msg[2])
        {
            case 0x2a1f1f24:
            case 0xaa1f1e85:
            field50 = 0;
            SetMySimModeWindow(idx);
            return 0;
            case 0x2bbaaa68:
            ShowChooseTransportDialog(0);
            return 0;
            case 0x2bbaaa79:
            static_cast<Sim*>(sims[idx])->CreateChangeHouseTool();
            return 0;
            case 0x4bbaaa50:
            static_cast<Sim*>(sims[idx])->Slot10c();
            return 0;
            case 0x4bba8aa1:
            {
                {
                    void* root = mainOwner->GetWin()->Root();
                    SetWindowVisible(root, 0xca1f1d9c, 0, 0);
                    SetWindowVisible(root, 0xea1f1e4d, 0, 0);
                    SetWindowVisible(root, 0xaa1f1ec5, 0, 0);
                    SetWindowVisible(root, 0xea1f1e5e, 0, 0);
                    SetWindowVisible(root, 0x6a61e29f, 0, 0);
                    SetWindowVisible(root, 0xabbaa2d3, 1, 0);
                }
                RZStr s(((NameOwner*)sims[idx])->Get()->Name());
                SetWindowCaption(mainOwner->GetWin()->Root(), 0x3a1f1efb, &s);
                return 0;
            }
            case 0x6bbaaa5d:
            {
                WinA* w = mainOwner->GetWin();
                GetApp()->Attach(w->Root());
                sims[idx]->Slot104();
                return 0;
            }
            case 0x8bbaaa80:
            static_cast<Sim*>(sims[idx])->CreateChangeJobTool();
            return 0;
            case 0xaa1f1e96:
            SetMySimMainWindow();
            return 0;
            case 0xaa1f1ea3:
            SetDialogState();
            return 0;
            case 0xca1f1e9b:
            sims[idx]->Slot7c();
            return 0;
            case 0xaa1d9734:
            case 0xaa90b2ca:
            SetMySimSmallWindow();
            return 0;
            case 0x8a1f1e93:
            case 0xaa90b2c9:
            SetMySimLargeWindow();
            return 0;
            case 0xea57da69:
            BootSim();
            return 0;
            case 0x0aa1f2ea:
            case 0x0aa1f2eb:
            case 0x6a57da68:
            case 0xea628abc:
            SetMySimStatWindow();
            return 0;
            case 0xea628abd:
            case 0xea628abe:
            if (!field54)
            {
                SetMySimSmallWindow();
            }
            else
            {
                SetMySimLargeWindow();
            }
            return 0;
            case 0xebbaaa70:
            ShowChooseTransportDialog(1);
            return 0;
            case 0x8a1f1dcc:
            case 0x8a8f410d:
            case 0xca9df383:
            n = 1;
            break;
            case 0x8a1f1dc3:
            case 0x8a8f410c:
            case 0xca9df384:
            n = 0;
            break;
            case 0x4a1f1dea:
            case 0x8a8f4120:
            case 0xca9df380:
            n = 4;
            break;
            case 0x8a8f410e:
            case 0xaa1f1dd6:
            case 0xca9df382:
            n = 2;
            break;
            case 0x6a1f1de0:
            case 0x8a8f410f:
            case 0xca9df381:
            n = 3;
            break;
        }
        if (n != -1)
            SetCurrentSim(n, 1, 1);
        return 0;
    }
}



// submitted: wave11-a; model claude-opus-5-5
// fixes-bug: best draft: 0x8a1f1dcc/0x8a8f410d returned without SetCurrentSim, 0x8a1f1dc3 used n uninitialised and looped (goto set fell into n=0; goto set), 0x6a1f1de0 returned instead of SetCurrentSim(3), 0x2bf3269b returned 1 instead of Show(0xf,win,0), SetWindowVisible ids 0xaa1f1ec5/0xea1f1e5e swapped
// improves: 00771B90
