// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4GamePreferencesWinProc_VT {        // vtable 00ab4b64, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int ShowDialog(int);   // +0x14
    virtual int Shutdown();   // +0x18
};
// ---- end generated types ----
//@@block 0076B110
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
struct Ctl8 { V64 V4 virtual void Set(int, int); };
struct Btn8 { V2 virtual void Release(); V4 V1 virtual char Checked(); };
struct Top8 {
  V32 V3
  virtual Ctl8* Child(unsigned);
  V1
  virtual char GetChild(unsigned, unsigned, void**);
};
struct Win8 { V3 virtual Top8* Top(); };
struct AR8 {
  void* p;
  void** FUN_004f20a0();
  void FUN_004f20c0(void*);
};
struct Msg8 {
  V1
  virtual void AddRef();
  virtual void Release();
  V2
  virtual void SetID(unsigned);
  V8 V3
  virtual void Go();
  Msg8* FUN_009134d6();
};
struct Disp8 { V4 virtual void Send(Msg8*, int); };
struct Cr8 {
  V1
  virtual void AddRef();
  virtual void Release();
  Cr8* FUN_0076a060();
  char FUN_0076a2c0(int);
  char FUN_00769f70();
};
struct Mgr8 {
  V16 V8
  virtual char IsA(int);
  V8 V3
  virtual int Cur();
  V8 V8 V4 V1
};
struct Mgr8b { V32 V4 virtual int Cur(); virtual void Pop(int); };
struct Mgr8a { V16 V8 virtual char IsA(int); };
struct Serv8 { V4 V1 virtual void Get(unsigned, unsigned, void*); };
struct SP8 { void* p; short FUN_004177f0(); };
Serv8* FUN_008793ec();
void* __cdecl FUN_005e55e0(unsigned);
void* __cdecl FUN_009133da(unsigned);
char __cdecl FUN_005f98f0(unsigned, int, int, int, int, int);
extern Disp8* DAT_00b43ccc;
extern void* DAT_00b43c94;
struct Pref8 {
  void* vt;
  Win8* win;
  char* dlg;
  char On(unsigned msg, void* data);
  void FUN_0076aab0();
};
#define AR ((AR8*)&msg)
#pragma code_seg(".text$0076B110")
char Pref8::On(unsigned msg, void* data)
{
    SP8 sp;
    Top8* top;
    Mgr8b* mgr;
    long cur;
    void* mem;
    Msg8* m;
    Msg8* m2;
    Serv8* srv;
    switch (msg)
    {
        Disp8* disp;
        Cr8* cr;
        case 0xea57da59:
        if (dlg)
        {
            AR->p = 0;
            top = win->Top();
            if (top->GetChild(0x4a7f19f2, 0x8810, AR->FUN_004f20a0()))
            {
                if (((Btn8*)AR->p)->Checked())
                {
                    dlg[0xf08] = 1;
                }
                else
                {
                    dlg[0xf08] = 0;
                }
            }
            top = win->Top();
            if (top->GetChild(0x4a7f19f3, 0x8810, AR->FUN_004f20a0()))
            {
                void* c_59 = *(void* *)&AR->p;
                if (((Btn8*)c_59)->Checked())
                {
                    dlg[0xf09] = 1;
                }
                else
                {
                    dlg[0xf09] = 0;
                }
            }
            top = win->Top();
            if (top->GetChild(0x4a7f19f4, 0x8810, AR->FUN_004f20a0()))
            {
                if (((Btn8*)AR->p)->Checked())
                {
                    dlg[0x4ec] = 1;
                }
                else
                {
                    dlg[0x4ec] = 0;
                }
            }
            top = win->Top();
            if (top->GetChild(0x4a7f19f5, 0x8810, AR->FUN_004f20a0()))
            {
                if (((Btn8*)AR->p)->Checked())
                {
                    dlg[0xf0b] = 1;
                }
                else
                {
                    dlg[0xf0b] = 0;
                }
            }
            top = win->Top();
            if (top->GetChild(0x4a7f19f6, 0x8810, AR->FUN_004f20a0()))
            {
                if (((Btn8*)AR->p)->Checked())
                {
                    dlg[0xf0a] = 1;
                }
                else
                {
                    dlg[0xf0a] = 0;
                }
            }
            if (AR->p)
            {
                ((Btn8*)AR->p)->Release();
            }
        }
        disp = DAT_00b43ccc;
        mem = FUN_009133da(0x2c);
        if (mem)
        {
            m2 = ((Msg8*)mem)->FUN_009134d6();
        }
        else
        {
            m2 = 0;
        }
        AR->FUN_004f20c0(m2);
        m = (Msg8*)AR->p;
        m->SetID(0x231bbf91);
        disp->Send(m, 0);
        AR->FUN_004f20c0(DAT_00b43c94);
        m2 = (Msg8*)AR->p;
        m2->Go();
        FUN_0076aab0();
        m2->Release();
        m->Release();
        return 1;
        case 0xa57da65:
        sp.p = 0;
        srv = FUN_008793ec();
        if (srv)
        {
            srv->Get(0xa417445e, 0x5a4, &sp);
        }
        mgr = (Mgr8b*)sp.p;
        sp.FUN_004177f0();
        cur = mgr->Cur();
        mem = FUN_005e55e0(0x10);
        if (mem)
        {
            cr = ((Cr8*)mem)->FUN_0076a060();
        }
        else
        {
            cr = 0;
        }
        if (cr)
        {
            cr->AddRef();
        }
        cr->FUN_0076a2c0(0);
        cr->FUN_00769f70();
        if (((Mgr8a*)mgr)->IsA(cur))
        {
            mgr->Pop(cur);
        }
        if (!cr)
        {
            break;
        }
        cr->Release();
        return 1;
            case 0xea57db7e:
            win->Top()->Child(0x2a57dc83)->Set(1, 0);
            win->Top()->Child(0x2a57db84)->Set(1, 1);
            return 1;
            case 0xea5e99d9:
            win->Top()->Child(0x2a57dc83)->Set(1, 1);
            win->Top()->Child(0x2a57db84)->Set(1, 0);
            return 1;
            case 0xea57db7f:
            if (!DAT_00b43c94)
            {
                break;
            }
            FUN_005f98f0(0xac3b3fa6, 0, 0, 0, 0, 0);
            case 0x6a57da48:
            FUN_0076aab0();
            break;
        case 0xa57da6f:
        break;
    }
    return 1;
}
#pragma code_seg()



// submitted: dv4-a; model claude-opus-5-5
// fixes-bug: volatile-free; reads the auto-ref pointer after the assign call as the asm does (draft read it before)
// improves: 0076B110
