// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceRiot_00a9e7f0_VT {        // vtable 00a9e7f0, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceRiot_00a9e800_VT {        // vtable 00a9e800, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DisasterInstanceRiot_00a9e838_VT {        // vtable 00a9e838, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetProjectionMatrixEntries();   // +0x1c
};
struct cIGZMessageTarget2_VT {        // interface of cSC4DisasterInstanceRiot, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT {        // interface of cSC4DisasterInstanceRiot, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540_();   // +0xc
    virtual int GetManager__();   // +0x10
    virtual int GetID_____0x621CDA33();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body_(int, int);   // +0x18
    virtual int GetPhase_____0xC0_();   // +0x1c
};
// ---- end generated types ----
//@@block 0057DFE0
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
union UF9 { float f; int i; };
struct V9 { UF9 x, y, z; };
struct Occ9 { V8 virtual void Pos(V9*); V16 V4 V3 virtual bool Alive(int); };
struct Ref9 { V1 virtual void AddRef(); virtual void Release(); };
struct Obj9 {
  V2
  virtual void Release();
  V2
  virtual Occ9* Occ();
  V1
  virtual void GetPos(V9*);
  V32 V8 V3
  virtual void Kill(int, int, float, int, int, int, int);
};
struct Terr9 { V4 V3 virtual unsigned char Level(int, int); };
struct Sim9 { V4 V1 virtual void Set(Occ9*, void*, int); V8  virtual void Del(Occ9*); };
struct X9 { V8 V4 V3 virtual void Del(void*, Occ9*); };
struct Map9 { V8 V4 V2 virtual Ref9** At(int, int); };
struct City9 {
  V32 V8
  virtual Map9* GetMap();
  V4 V2
  virtual Sim9* GetSim();
  V16 V8
  virtual X9* GetX();
  V16 V4 V2
  virtual void ToCell(float, float, int*, int*);
};
struct TMgr9 { V4 V1 virtual Terr9* Get(); };
extern TMgr9* DAT_00b43d98;
extern City9* DAT_00b43cec;
extern unsigned DAT_00b0a1ec;
extern const char* DAT_00b22b9c;
extern int DAT_00b22b7c;
struct Curve9 { float FUN_005f4250(float); };
struct Tm9 { unsigned FUN_00890198(); };
struct N9 { N9* next; N9* prev; Obj9* obj; int t; int phase; int maxp; Ref9* cur; };
struct S3 { char* b; char* e; char* c; };
struct RZ9 { int vt; S3 s; int x; };
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
void __cdecl FUN_0090f574(RZ9*, const char*, ...);
struct Riot9 {
  char p0[8];
  char r8[0x14];
  N9* list;
  char p20[0x10];
  char tm[0x16];
  unsigned nextT;
  unsigned limit;
  int period;
  int p54;
  int* arr;
  char p5c[8];
  char curve[4];
  void Update();
  void FUN_0057dc20(Obj9*, unsigned);
  void FUN_0057dd00(int, int, int);
  void FUN_0057d300(Ref9*, int, int);
  int FUN_0057d390();
};
#pragma code_seg(".text$0057DFE0")
void Riot9::Update()
{
    unsigned now;
    Terr9* terr;
    N9* it;
    N9* next;
    bool done;
    V9 pos;
    int k;
    int cx, cz;
    int lvl, add;
    unsigned ph;
    now = ((Tm9*)tm)->FUN_00890198();
    if (now < nextT)
    {
        return;
    }
    nextT = now + 1;
    terr = DAT_00b43d98->Get();
    it = list;
    it = it->next;
    if (it != list)
    {
        do
        {
            next = it->next;
            done = false;
            it->obj->Occ()->Pos(&pos);
            City9* c_18 = DAT_00b43cec;
            c_18->ToCell(pos.x.f, pos.z.f, &cx, &cz);
            lvl = terr->Level(cx, cz);
            add = (int)(1.0f - ((Curve9*)curve)->FUN_005f4250((float)lvl));
            it->t += add;
            ph = (unsigned)it->t / period;
            if (0 > it->t)
            {
                ph = (unsigned)-1;
            }
            if (!it->obj->Occ()->Alive(1))
            {
                ph = (unsigned)-1;
            }
            if (ph == (unsigned)-1)
            {
                done = true;
            }
            if (!(ph == it->phase))
            {
                it->phase = ph;
                FUN_0057dc20(it->obj, ph);
                if (ph >= limit)
                {
                    done = true;
                }
                ph = it->phase;
                if (((int)ph > it->maxp) && (ph < limit))
                {
                    N9* q;
                    unsigned cnt = 0;
                    RZ9 s;
                    char* p;
                    it->maxp = ph;
                    N9* c_90 = list;
                    q = c_90->next;
                    while (q != c_90)
                    {
                        cnt++;
                        q = q->next;
                    }
                    if (cnt < DAT_00b0a1ec)
                    {
                        k = arr[ph];
                        if (k > 0)
                        {
                            int ax, az;
                            V9 pos2;
                            V9* a_8 = &pos2;
                            it->obj->Occ()->Pos(a_8);
                            DAT_00b43cec->ToCell(pos2.x.f, pos2.z.f, &ax, &az);
                            do
                            {
                                FUN_0057dd00(ax, az, 1);
                            }
                            while (--k);
                        }
                    }
                    s.s.b = 0;
                    s.s.e = 0;
                    p = (char*)FUN_0090cf54(8);
                    s.s.b = p;
                    s.s.e = p;
                    s.s.c = 0;
                    s.s.c = p + 8;
                    *p = 0;
                    s.vt = 0xa80810;
                    s.x = 0;
                    FUN_0090f574(&s, DAT_00b22b9c, it->phase);
                    DAT_00b43cec->GetSim()->Set(it->obj->Occ(), &s, 0);
                    s.vt = 0xa80810;
                    if (s.s.b != 0)
                    {
                        FUN_0090cf63(s.s.b);
                    }
                }
            }
            if (done)
            {
                it->obj->Kill(1, 0, -1.0f, 0, 0, 0, 0);
                DAT_00b43cec->GetSim()->Del(it->obj->Occ());
                DAT_00b43cec->GetX()->Del(r8, it->obj->Occ());
                it->obj->Release();
                N9* c_45 = it->next;
                N9* c_376 = it->prev;
                it->next->prev = c_376;
                c_376->next = c_45;
                if (it->cur)
                {
                    it->cur->Release();
                }
                FUN_0090cf63(it);
            }
            else
            {
                V9 v;
                UF9 u;
                float t;
                int x, z, j;
                Ref9** pc;
                long g = DAT_00b22b7c;
                v.x.i = g;
                v.y.i = g;
                v.z.i = g;
                it->obj->GetPos(&v);
                t = v.x.f * 0.0625f;
                u.f = t - 0.5f + 12582912.0f;
                x = u.i + 0xb4c00000;
                j = x + 1;
                if (t == (float)j)
                {
                    x = j;
                }
                t = v.z.f * 0.0625f;
                u.f = t - 0.5f + 12582912.0f;
                z = u.i + 0xb4c00000;
                j = z + 1;
                if (t == (float)j)
                {
                    z = j;
                }
                pc = DAT_00b43cec->GetMap()->At(x, z);
                if (pc)
                {
                    if (*pc && *pc != it->cur)
                    {
                        Ref9* o;
                        Ref9* c;
                        o = *pc;
                        FUN_0057d300(o, x, z);
                        c = it->cur;
                        if (o != c)
                        {
                            if (o)
                            {
                                o->AddRef();
                            }
                            it->cur = o;
                            if (c)
                            {
                                c->Release();
                            }
                        }
                    }
                }
            }
            it = next;
        }
        while (it != list);
    }
    FUN_0057d390();
}
#pragma code_seg()
// submitted: wave23-b; model claude-opus-5-5
// fixes-bug: alive occupants with ph != -1 jumped past the phase-change block (orig 0x57E0D1 falls through to cmp ph,[it+0x10]); v.x was never initialised before GetPos (orig 0x57E2B4 stores DAT_00b22b7c into all three); done is a bool byte
// improves: 0057DFE0
