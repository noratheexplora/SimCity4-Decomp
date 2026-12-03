// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DispatchManager_VT_00469E50_00469E50 {        // vtable 00a88108, 24 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int CanDispatch_00469E50_00469E50(int, int, int);   // +0x14
    virtual int Dispatch_00469E50_00469E50(int, int, int);   // +0x18
    virtual int RevokeDispatchByID_00469E50_00469E50(int);   // +0x1c
    virtual int RevokeDispatchByPylon_00469E50_00469E50(int);   // +0x20
    virtual int RevokeAllDispatches_00469E50_00469E50(int);   // +0x24
    virtual int GetDispatchInfo_00469E50_00469E50(int, int);   // +0x28
    virtual int GetDispatchCount_00469E50_00469E50(int);   // +0x2c
    virtual int GetDispatchIDArray_00469E50_00469E50(int, int, int);   // +0x30
    virtual int RegisterDispatchSource_00469E50_00469E50(int);   // +0x34
    virtual int UnregisterDispatchSource_00469E50_00469E50(int);   // +0x38
    virtual int GetDispatchSource_00469E50_00469E50(int);   // +0x3c
    virtual int BeginDispatchTool_00469E50_00469E50(int);   // +0x40
    virtual int EndDispatchTool_00469E50_00469E50(int);   // +0x44
    virtual int GetCost_00469E50_00469E50();   // +0x48
    virtual int SetActivePylon_00469E50_00469E50(int);   // +0x4c
    virtual int GetAutomatonFromPylon_00469E50_00469E50(int);   // +0x50
    virtual int GetAvailablePylonCount_00469E50_00469E50(int);   // +0x54
    virtual int GetEngine_00469E50_00469E50();   // +0x58
    virtual int slot23_00469E50_00469E50(int);   // +0x5c
};
struct cISC4DispatchManager_VT_00469E50_00469E50 {        // interface of cSC4DispatchManager, 24 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int CanDispatch_00469E50_00469E50(int, int, int);   // +0x14
    virtual int Dispatch_00469E50_00469E50(int, int, int);   // +0x18
    virtual int RevokeDispatchByID_00469E50_00469E50(int);   // +0x1c
    virtual int RevokeDispatchByPylon_00469E50_00469E50(int);   // +0x20
    virtual int RevokeAllDispatches_00469E50_00469E50(int);   // +0x24
    virtual int GetDispatchInfo_00469E50_00469E50(int, int);   // +0x28
    virtual int GetDispatchCount_00469E50_00469E50(int);   // +0x2c
    virtual int GetDispatchIDArray_00469E50_00469E50(int, int, int);   // +0x30
    virtual int RegisterDispatchSource_00469E50_00469E50(int);   // +0x34
    virtual int UnregisterDispatchSource_00469E50_00469E50(int);   // +0x38
    virtual int GetDispatchSource_00469E50_00469E50(int);   // +0x3c
    virtual int BeginDispatchTool_00469E50_00469E50(int);   // +0x40
    virtual int EndDispatchTool_00469E50_00469E50(int);   // +0x44
    virtual int GetActivePylon_00469E50_00469E50();   // +0x48
    virtual int SetActivePylon_00469E50_00469E50(int);   // +0x4c
    virtual int GetAutomatonFromPylon_00469E50_00469E50(int);   // +0x50
    virtual int GetAvailablePylonCount_00469E50_00469E50(int);   // +0x54
    virtual int GetDispatchVehicleView_00469E50_00469E50();   // +0x58
    virtual int slot23_00469E50_00469E50(int);   // +0x5c
};
// ---- end generated types ----
//@@block 00469E50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Trip854_00469E50_00469E50 { int a, b, c; };
struct Sub854_00469E50_00469E50 { V4 V4 V1 virtual void Set(Trip854_00469E50_00469E50* p); };
struct X854_00469E50_00469E50 { V1 virtual void AddRef(); };
struct Obj854_00469E50_00469E50 {
  V1
  virtual void AddRef();
  virtual void Release();
  virtual Sub854_00469E50_00469E50* GetSub();
  virtual void Init();
  V4
  virtual void SetId(unsigned);
  V4
  virtual unsigned short GetType();
  V1 V1
  virtual void SetX(X854_00469E50_00469E50*);
  virtual X854_00469E50_00469E50* GetX();
};
struct Disp854_00469E50_00469E50 { V4 V4 virtual X854_00469E50_00469E50* Create(int, int, unsigned*); virtual void Attach(X854_00469E50_00469E50*, unsigned*); };
struct Info854_00469E50_00469E50 { unsigned id; int x4; unsigned w8; int xc; int x10; int x14; int x18; int x1c; X854_00469E50_00469E50* x20; int x24; Obj854_00469E50_00469E50* x28; };
struct DM854_00469E50_00469E50 {
  V4 V4 V4 V1 V1 V1
  virtual Disp854_00469E50_00469E50* GetDisp_00469E50_00469E50(unsigned);
  V1 V1
  virtual Obj854_00469E50_00469E50* GetFree_00469E50_00469E50();
  char pad[0x2c];
  Obj854_00469E50_00469E50** b;
  Obj854_00469E50_00469E50** e;
  int x38;
  unsigned x3c;
  bool InitDispatch(Info854_00469E50_00469E50* p);
};
extern "C" void* __cdecl memmove854_00469E50_00469E50(void*, const void*, unsigned);
extern "C" void* __cdecl new854_00469E50_00469E50(unsigned);
struct Pyl854_00469E50_00469E50 { Obj854_00469E50_00469E50* Ctor(int); };
__forceinline void erase854_00469E50_00469E50(Obj854_00469E50_00469E50** it, DM854_00469E50_00469E50* m)
{
  Obj854_00469E50_00469E50** n = it + 1;
  if (m->e != n) memmove854_00469E50_00469E50(it, n, (char*)m->e - (char*)n);
  --m->e;
}
#pragma code_seg(".text$00469E50")
bool DM854_00469E50_00469E50::InitDispatch(Info854_00469E50_00469E50* p)
{
    Disp854_00469E50_00469E50* d = GetDisp_00469E50_00469E50(p->id);
    if (!d)
    {
        return false;
    }
    Obj854_00469E50_00469E50* o = GetFree_00469E50_00469E50();
    if (o)
    {
        X854_00469E50_00469E50* x = o->GetX();
        if (x)
        {
            x->AddRef();
        }
        p->x20 = x;
        o->AddRef();
        p->x28 = o;
        p->w8 = o->GetType();
        d->Attach(x, &p->w8);
        Obj854_00469E50_00469E50** it = b;
        if (it != e)
        {
            do
            {
                Obj854_00469E50_00469E50* q = *it;
                if (q == o)
                {
                    q->Release();
                    erase854_00469E50_00469E50(it, this);
                    break;
                }
                ++it;
            }
            while (it != e);
        }
    }
    else
    {
        X854_00469E50_00469E50* x = d->Create(p->x14, p->x1c, &p->w8);
        X854_00469E50_00469E50* c_4 = x;
        if (!c_4)
        {
            return false;
        }
        x->AddRef();
        p->x20 = x;
        if (p->id == x3c)
        {
            for (Obj854_00469E50_00469E50** it = b; it != e; ++it)
            {
                Obj854_00469E50_00469E50* q = *it;
                if (q->GetType() == p->w8)
                {
                    o = q;
                    erase854_00469E50_00469E50(it, this);
                    goto done;
                }
            }
        }
        {
            void* m = new854_00469E50_00469E50(0x1cc);
            if (m)
            {
                Obj854_00469E50_00469E50* n = ((Pyl854_00469E50_00469E50*)m)->Ctor(1);
                if (n)
                {
                    n->AddRef();
                    n->Init();
                    n->SetX(p->x20);
                }
            }
        }
        done:
        p->x28 = o;
    }
    if (o)
    {
        Trip854_00469E50_00469E50 t;
        t.a = p->x14;
        t.b = p->x18;
        t.c = p->x1c;
        o->GetSub()->Set(&t);
        o->SetId(p->id);
    }
    return true;
}
#pragma code_seg()




