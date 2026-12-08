// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioAmbienceManager_00a93768_VT {        // vtable 00a93768, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
};
struct cSC4AudioAmbienceManager_00a9378c_VT {        // vtable 00a9378c, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetInstanceID();   // +0xc
    virtual int SetInstanceID(int);   // +0x10
    virtual int GetProjectionMatrixEntries();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetReadOnly(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int OnTick(int);   // +0x28
    virtual int DoMessage(int);   // +0x2c
    virtual int GetServiceTickPriority();   // +0x30
    virtual int slot13(int);   // +0x34
};
struct cSC4AudioAmbienceLayer_VT {        // vtable 00a934a8, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName(int);   // +0x1c
    virtual int SetLayerId(int);   // +0x20
    virtual int GetLayerId();   // +0x24
    virtual int GetAveragePosition(int);   // +0x28
    virtual int Enable(int);   // +0x2c
    virtual int AddAmbienceLoop(int);   // +0x30
    virtual int RemoveAmbienceLoop(int);   // +0x34
    virtual int LoadFreshnessScore();   // +0x38
    virtual int AddFreshnessScore(int);   // +0x3c
    virtual int RemoveFreshnessScore(int);   // +0x40
    virtual int SetScoreMasterVolume(int);   // +0x44
    virtual int CanHandleOccupant(int);   // +0x48
    virtual int CanHandle();   // +0x4c
    virtual int HandleCell(int, int);   // +0x50
    virtual int HandleOccupant(int);   // +0x54
    virtual int InsertOccupant(int);   // +0x58
    virtual int MoveOccupant(int);   // +0x5c
    virtual int RemoveOccupant(int);   // +0x60
    virtual int BeginUpdate(int);   // +0x64
    virtual int Update(int, int, int);   // +0x68
    virtual int EndUpdate();   // +0x6c
    virtual int Pause(int);   // +0x70
};
// ---- end generated types ----
//@@block 004E9870
typedef unsigned unsigned uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Unk { virtual char QI(uint id, void* out); virtual void AddRef(); virtual void Release(); };
struct Key { int a, b, c; };
struct Layer : Unk {
  virtual char Load(Key* k); V1 V1 V1
  virtual void Stop();
  virtual void Refresh(); V1
  virtual void Start();
  virtual void SetState(int v);
  virtual void Fade(int a, int b, int c); V1 V1 V1
  virtual void SetVolume(int v);
  V4 V4 V1 V1 V1
  virtual void SetOn(bool on);
  virtual void SetZone(int a, int b);
};
struct Occ { V16 V16 virtual Unk* Target(); };
struct Sub : Unk { V4 V1 V1 virtual int Value(); V4 virtual int Count(); V4 virtual int Id(); };
struct Msg : Unk { virtual void s3(); virtual uint Type(); V1 virtual Sub* Data(); };
struct Str0 { char p[0x15]; void FUN_00578390(); unsigned char FUN_00414250(); };
struct SubRef { Sub* p; void* FUN_004f20a0(); __forceinline SubRef() : p(0) {} __forceinline void Rel() { if (p) p->Release(); } };
struct LRef { Layer* p; __forceinline LRef() : p(0) {} __forceinline void Rel() { if (p) p->Release(); } };
struct ORef { Unk* p; };
extern "C" void FUN_0090f574(void* s, const char* f, ...);
struct Mgr { char FUN_004e9490(Msg* m); };
struct Amb { char FUN_004e9870(Msg* m); };
#define DONE1(x) { r.Rel(); lr.Rel(); o.p->Release(); return 1; }
#pragma code_seg(".text$004E9870")
char Amb::FUN_004e9870(Msg* m)
{
    Msg* c_23 = m;
    if (c_23)
    {
        if (!(c_23->Type() == 0x2a5b69c0))
        {
            ORef o;
            if (o.p)
            {
                LRef lr;
                if (o.p->QI(0xdc1cf595, &lr))
                {
                    if (!lr.p)
                    {
                        o.p->Release();
                        return 0;
                    }
                    {
                        SubRef r;
                        Msg* c_779 = c_23;
                        switch (c_779->Type())
                        {
                            case 0x2a2c0393:
                            lr.p->Fade(0xbb8, 0, 1);
                            DONE1(o)
          case 0x2a2c0384:
            if (c_779->QI(0x65297976, r.FUN_004f20a0())) {
              Sub* s = r.p;
              int a = s->Id();
              int b = s->Count();
              Key k;
              k.a = s->Value();
              k.b = b;
              k.c = a;
              if (!lr.p->Load(&k)) {
                Str0 e;
                e.FUN_00578390();
                FUN_0090f574(&e, "Error: cSC4AudioAmbienceLayer::DoEvent : Failed to load freshness score (%08x:%08x:%08x)\n", k.a, k.b, k.c);
                e.FUN_00414250();
              }
            }
            DONE1(o)
          case 0x0a414c5c:
            lr.p->SetVolume(c_779->Data()->Value());
                            DONE1(o)
          case 0x4a2c0389:
            lr.p->Start();
                            lr.p->Stop();
                            DONE1(o)
          case 0xea2d827c: {
            Sub* a = c_779->Data();
            Sub* b = c_779->Data();
            lr.p->SetZone(b->Value(), a->Count());
            DONE1(o)
          }
          case 0xea2c0390:
            lr.p->SetOn(c_779->Data()->Value() != 0);
                            lr.p->Refresh();
                            DONE1(o)
          case 0x4a3da208:
            lr.p->SetState(c_779->Data()->Value());
                            DONE1(o)
                        }
                        r.Rel();
                    }
                }
                lr.Rel();
                o.p->Release();
                o.p->AddRef();
            }
            o.p = ((Occ*)c_23->Data())->Target();
        }
        else
        {
            ((Mgr*)((char*)this - 0xc))->FUN_004e9490(c_23);
            return 0;
        }
        return 0;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()
