// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceFire_00a9e580_VT {        // vtable 00a9e580, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceFire_00a9e590_VT {        // vtable 00a9e590, 8 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int GetManager();   // +0x10
    virtual int GetID();   // +0x14
    virtual int DoWinProcMessage(int, int);   // +0x18
    virtual int GetPhase();   // +0x1c
};
struct cSC4DisasterInstanceFire_00a9e5b0_VT {        // vtable 00a9e5b0, 17 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite(int, int, int, int);   // +0x18
    virtual int IgniteCell(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell(int, int, int);   // +0x20
    virtual int QuickBurnCell(int, int);   // +0x24
    virtual int IgniteCellRadius(int, int, int, int);   // +0x28
    virtual int Extinguish(int);   // +0x2c
    virtual int BurnDown(int);   // +0x30
    virtual int SetCause(int);   // +0x34
    virtual int GetCause();   // +0x38
    virtual int GetFireCountInCellRect(int);   // +0x3c
    virtual int GetFireCount();   // +0x40
};
struct cIGZMessageTarget2_VT {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540_();   // +0xc
    virtual int GetManager__();   // +0x10
    virtual int GetID_____0x621CDA33();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body_(int, int);   // +0x18
    virtual int GetPhase_____0xC0_();   // +0x1c
};
struct cISC4DisasterInstanceFire__internal__VT {        // interface of cSC4DisasterInstanceFire, 17 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite_occupant__bool_force__uint32_fireID__bool_focus_(int, int, int, int);   // +0x18
    virtual int IgniteCell_x__z__bool_useProbability__bool_teleport__uint32_fireID_(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell_x__z__amount_(int, int, int);   // +0x20
    virtual int QuickBurnCell_x__z_(int, int);   // +0x24
    virtual int IgniteCellRadius_x__z__r0__r1_(int, int, int, int);   // +0x28
    virtual int Extinguish_occupant_(int);   // +0x2c
    virtual int BurnDown_occupant_(int);   // +0x30
    virtual int SetCause_uint32_(int);   // +0x34
    virtual int GetCause__();   // +0x38
    virtual int GetFireCountInCellRect_rect_const__(int);   // +0x3c
    virtual int GetFireCount__();   // +0x40
};
// ---- end generated types ----
//@@block 0057BB90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IRect {
  int x0, y0, x1, y1;
  char FUN_0048ed90(IRect *a, IRect *b);
};
struct Occ {
  V1 virtual void AddRef(); virtual void Release();
  V4 virtual unsigned Type();
  V1 V1 V1 virtual void GetRect(IRect *r);
  V16 V4 virtual char Alive(int f);
};
struct Inst {
  V4 V1 virtual Occ *GetOcc();
  virtual unsigned Stage();
  virtual unsigned MaxStage();
  virtual void SetStage(unsigned s);
  virtual int Hp();
  virtual void SetHp(int h);
  virtual unsigned Extra();
  V1 virtual int Spread();
  char p4[0x4c];
  unsigned m50;
  int FUN_0046fe00(int t);
};
struct Land { V4 V4 virtual unsigned char Burn(int x, int y, int w, int h); };
struct LandSrc { V4 V1 virtual Land *Get(); };
extern "C" LandSrc *DAT_00b43d78;
struct Timer { char d[4]; };
extern "C" int __fastcall FUN_00890198(void *t);
struct Curve { double FUN_005f4250(float v); char d[4]; };
struct Rng {
  unsigned FUN_009136b1(unsigned n);
  double FUN_00913761(double a, double b);
};
struct Eff { V4 V1 V1 V1 V1 V4 V4 V4 V4 V4 V4 V4 virtual void Play(int s); };
struct EffMgr { V4 V4 V4 V1 V1 virtual Eff *Find(Occ *o); };
extern "C" EffMgr *DAT_00b43d08;
struct Grid { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
extern "C" Grid *DAT_00b43cec;
struct Base8 { V4 V1 V1 V1 virtual void Add(int x, int y, int a, int b, int t); };
struct Fire {
  V4 V4 virtual void OnDead(Inst *i);
  virtual void OnMax(Inst *i);
  char p4[0x48];
  int m4c;
  int m50;
  char b54;
  char p55[0xf];
  unsigned *m64;
  char FUN_0057b640(Inst *i);
  int FUN_005796b0(int hp);
  char FUN_005792b0(Inst *i, int *x, int *y);
  void UpdateFire(Inst *inst);
};
__forceinline int FastInt(float v) { float t = v + 12582912.0f; return *(int *)&t - 0x4b400000; }
#pragma code_seg(".text$0057BB90")
void Fire::UpdateFire(Inst *inst)
{
    Occ *occ = inst->GetOcc();
    EffMgr *mgr;
    if (occ)
    {
        occ->AddRef();
    }
    if (!occ->Alive(1))
    {
        FUN_0057b640(inst);
        occ->Release();
        return;
    }
    if (inst->m50 > 0)
    {
        if (!inst->FUN_0046fe00(FUN_00890198((char *)this + 0x30)))
        {
            FUN_0057b640(inst);
        }
        occ->Release();
        return;
    }
    IRect r, lim;
    occ->GetRect(&r);
    lim.x1 = m4c - 1;
    lim.x0 = 0;
    lim.y0 = 0;
    lim.y1 = m50 - 1;
    r.FUN_0048ed90(&r, &lim);
    int w = r.x1 - r.x0 + 1;
    int h = r.y1 - r.y0 + 1;
    int burn = DAT_00b43d78->Get()->Burn(r.x0, r.y0, w, h);
    int d = 1;
    int i = FastInt((float)((Curve *)((char *)this + 0xa4))->FUN_005f4250((float)burn));
    unsigned extra = inst->Extra();
    if (extra > 0)
    {
        i += extra * 4;
    }
    if (i > 0)
    {
        d = -(int)((Rng *)((char *)this + 0x18))->FUN_009136b1(i + 1);
    }
    char flag = 0;
    int hp = inst->Hp();
    if (hp < 0x14 && 0x14 <= hp + d)
    {
        flag = 1;
    }
    hp += d;
    if (hp < 0)
    {
        inst->SetHp(0);
        OnDead(inst);
        occ->Release();
        return;
    }
    inst->SetHp(hp);
    unsigned stage = FUN_005796b0(hp);
    unsigned cap = inst->MaxStage();
    if (stage != inst->Stage())
    {
        if (stage >= cap)
        {
            if (b54)
            {
                goto done;
            }
            else
            {
                OnMax(inst);
                occ->Release();
                return;
            }
        }
        inst->SetStage(stage);
        if (hp >= 0x14)
        {
            flag = 1;
        }
    }
    {
        unsigned t = inst->GetOcc()->Type();
        if (t == 0x278128a0 || (t == 0xa823821e && flag))
        {
            mgr = DAT_00b43d08;
            Eff *e = mgr->Find(inst->GetOcc());
            if (e)
            {
                if (stage >= cap - 1)
                {
                    e->Play(6);
                }
                else
                {
                    if (stage >= cap - 2)
                    {
                        e->Play(5);
                    }
                }
            }
        }
    }
    {
        double p = 1.0f / (float)m64[stage];
        if (((Rng *)((char *)this + 0x18))->FUN_00913761(0.0f, 1.0f) < p)
        {
            int x, y;
            FUN_005792b0(inst, &x, &y);
            int cx = x;
            if (cx >= 0 && cx < DAT_00b43cec->W())
            {
                int cy = y;
                if (cy >= 0 && cy < DAT_00b43cec->H())
                {
                Base8 *b = (Base8 *)((char *)this + 8);
                b->Add(cx, cy, 1, 0, inst->Spread());
                }
            }
        }
    }
    done:
    occ->Release();
}
#pragma code_seg()













