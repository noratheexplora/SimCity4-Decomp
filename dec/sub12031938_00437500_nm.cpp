//@@block 00437500
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned long uint;
struct Vec3_437 { float x, y, z; };
struct Iter_437 { int a, b, c, d; Iter_437 Advance(int) const; };
struct Route_437 {
  uint Count();
  Iter_437 End() const;
  Iter_437 Begin();
};
struct Path_437 { char d[0x28]; Path_437* Assign(Iter_437, Iter_437); void Destroy(); };
struct Unk_437 { V1 V1 virtual void Release(); };
struct Win_437 {
  V1 V1 virtual void Release(); V64 V64 V4 V4 V4 V1 virtual Route_437* GetRoute(); virtual void SetPath(Path_437*, int, int);
};
struct WinRef_437 { Win_437* p; void** AsPPVoid(); };
struct Sim_437 {
  virtual bool QI(uint, void*); V4 virtual Sim_437* Owner(); V1 V1 virtual void GetPos(Vec3_437*);
};
struct Loc_437 {
  Unk_437* p; float fx, fz; int x; int y; char pad[0x14];
  Loc_437* Init();
  __forceinline void Clear() { if (p) { Unk_437* t = p; p = 0; t->Release(); } }
  void Set(float, float);
};
bool CellsEqual_437(int*, void*);
struct Msg_437 {
  V4 virtual uint GetType(); V1 V1 V1 V1 virtual bool GetBool(); virtual Sim_437* GetSim(); V1 V1 V1 virtual int GetCode(); V1 V16 virtual void Prepare();
};
struct MsgTarget_437 { virtual bool DoMessage(Msg_437* msg); };
struct Notifier_437 { V4 V1 V1 virtual void Post(MsgTarget_437*, uint); };
extern Notifier_437* g_notifier_437;
struct Game_437 { V4 V4 V4 V1 virtual bool IsA(); V16 V4 virtual void SetB(int); virtual bool IsC(); };
extern Game_437* g_game_437;
struct Base0_437 { V4 V1 V1 V1 virtual void Stop(); virtual void Start(); int m4; };
struct Obj_437 : Base0_437, MsgTarget_437 {
  char m0c[4]; bool m10; char p11[3]; int m14; char p18[0x1c]; int m34; char p38[8]; int m40; char p44[4]; union { uint m48; struct { uint b0:1, b1_15:15, b16:1, b17:1, rest:14; } f48; }; int m4c; char p50[0xc];
  Loc_437 m5c; char m84[0x28]; char mac[0xc]; int mb8; int mbc; char pc0[0x58]; Sim_437* m118; char p11c[8]; int m124; char p128[0x60]; bool m188;
  void Notify(uint, uint, uint, int);
  void Refresh();
  void Update();
  bool SetFlag(uint, bool);
  bool GoTo(void*);
  void Reset();
  __forceinline void SetFlags(uint fl) { uint o = m48; uint n = o | fl; m48 = n; if (o != n) { Notify(0x4bb2d020, o, n, 0); m34++; } }
  __forceinline void ClearFlags(uint fl) { uint o = m48; uint n = o & ~fl; m48 = n; if (o != n) { Notify(0x4bb2d020, o, n, 0); m34++; } }
  virtual bool DoMessage(Msg_437* msg);
};
#pragma code_seg(".text$00437500")
bool Obj_437::DoMessage(Msg_437* msg)
{
    switch (msg->GetType())
    {
    case 0xbb324bd:
        if ((*((unsigned char*)&m48+2) & 1) && msg->GetCode() == 1)
        {
            Start();
            return 1;
        }
        break;
    case 0x9d92fc3:
        switch (msg->GetCode())
        {
        case 5:
            if (m40 == 2 && !(*((unsigned char*)&m48+2) & 1))
            {
                Sim_437* o = m118;
                WinRef_437 ar;
                ar.p = 0;
                o->QI(0x8b99ee7c, ar.AsPPVoid());
                Route_437* rt = ar.p->GetRoute();
                if (rt->Count() > 1)
                {
                    Path_437 d;
                    d.Assign(rt->Begin().Advance(1), rt->End());
                    ar.p->SetPath(&d, 1, 0);
                    d.Destroy();
                }
                else
                {
                    Vec3_437 v;
                    m118->GetPos(&v);
                    m5c.Set(v.x, v.z);
                    SetFlags(0x420);
                    Refresh();
                    Update();
                }
                if (ar.p)
                {
                    ar.p->Release();
                }
                return 1;
            }
            break;
        case 1:
            if ((*(unsigned char*)&m48 & 1))
            {
                SetFlags(0x2000);
                Update();
                return 1;
            }
            break;
        case 9:
            if (m118)
            {
                Sim_437* a = msg->GetSim();
                Sim_437* o = m118;
                if (a->Owner() == o)
                {
                if (m5c.p)
                {
                    m5c.Clear();
                    m34++;
                }
                if ((unsigned char)(m48 >> 17) & 1)
                {
                    ClearFlags(0x20000);
                    Stop();
                }
                Vec3_437 v;
                m118->GetPos(&v);
                Loc_437 l;
                l.Init();
                l.Set(v.x, v.z);
                if (CellsEqual_437(&l.x, &m5c.x) && !(*((unsigned char*)&m48+2) & 1))
                {
                    int dx = l.x - mb8;
                    int dy = l.y - mbc;
                    SetFlag(0x8000, dy * dy + dx * dx < m14 * m14);
                }
                m5c.Set(v.x, v.z);
                if (l.p)
                {
                    l.p->Release();
                }
                return 1;
                }
            }
            break;
        case 2:
            if (m118)
            {
                Sim_437* a = msg->GetSim();
                Sim_437* o = m118;
                if (a->Owner() == o)
                {
                if ((*((unsigned char*)&m48+2) & 1))
                {
                    Start();
                    return 1;
                }
                GoTo(mac);
                SetFlags(0x401);
                }
            }
            break;
        }
        break;
    case 0x26d31ec1:
        if (m188)
        {
            Reset();
            m188 = false;
            g_notifier_437->Post(this, 0x26d31ec1);
            Notify(0x4bb2d020, 0, m48, 0);
            Notify(0x4bb2cfc0, -2, m40, 0);
        }
        break;
    case 0x44778231:
        if (m124)
        {
            m4c += 5;
        }
        break;
    case 0x86ad10ee:
        if (m124)
        {
            Update();
        }
        break;
    case 0xa6b79601:
    case 0xa6b79611:
        {
            Game_437* g = g_game_437;
            if (m10 && !g->IsC() && !g->IsA())
            {
                g->SetB(0);
                m10 = false;
            }
        }
        break;
    case 0x8bbbd22a:
        msg->Prepare();
        m10 = msg->GetBool() != 0;
        break;
    }
    return 1;
}
#pragma code_seg()
// submitted: wave19-d; model claude-opus-5-5
// improves: 00437500
// cleaner: real class with secondary-base override, inline SetFlags, no volatile
