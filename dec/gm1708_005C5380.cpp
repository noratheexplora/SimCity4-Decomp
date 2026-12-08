// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cGZToolCommandSystemSupport_00aa1648_VT {        // vtable 00aa1648, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int FinalRelease();   // +0x14
};
struct cGZToolCommandSystemSupport_00aa1afc_VT {        // vtable 00aa1afc, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int FinalRelease();   // +0x14
    virtual int Init();   // +0x18
    virtual int Shutdown();   // +0x1c
};
// ---- end generated types ----
//@@block 005C5380
typedef unsigned long uint;
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V10(n) V4(n##a) V4(n##b) virtual void n##c(); virtual void n##d();

struct Vec3 { float x, y, z; };

struct cRZVariant {
  char data[0x13];
  cRZVariant(int v);
  cRZVariant(float v);
  cRZVariant(__int64 v);
  ~cRZVariant();
};

struct Arg {
  V4(a) V4(b) virtual void c0();
  virtual bool GetBool();            // 0x24
  V10(d) virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
  virtual uint GetUint();            // 0x60
  virtual void f0(); virtual void f1();
  virtual int GetInt();              // 0x6c
  V4(g) virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7();
  virtual float GetFloat();          // 0x90
};

struct Args {
  V4(a) virtual void b0();
  virtual Arg *Get(int i);           // 0x14
  V4(c) virtual void d0();
  virtual bool Is(int i, const char *s, int f);  // 0x2c
};

struct Out {
  V4(a) virtual void b0(); virtual void b1(); virtual void b2();
  virtual void Set(int i, const cRZVariant &v);  // 0x1c
  virtual void b4(); virtual void b5();
  virtual void SetResult(int r);     // 0x28
};

struct Cmd {
  V4(a)
  virtual uint Id();                 // 0x10
  V4(b) virtual void c0();
  virtual Args *GetArgs();           // 0x28
  V4(d)
  virtual Out *GetOut();             // 0x3c
};

struct Tool {
  virtual void a0(); virtual void a1();
  virtual void Release();            // 0x08
  virtual bool Init();               // 0x0c
  virtual void Shutdown();           // 0x10
  virtual void a5();
  virtual bool Query(void **p);      // 0x18
  virtual bool Run(int a, int b, int c, int d, int e, int f, int g, int h);  // 0x1c
};

struct PlaceLot : Tool {
  char data[0x154];
  PlaceLot(int a, uint lot, int c, int d);
  bool Place(Vec3 *v, int rot, char flip, int *res);
};

struct Holder {
  Tool *p;
  Holder(Tool *t);
};

struct Ref {
  Tool *p;
  __forceinline Ref() { p = 0; }
  __forceinline ~Ref() { if (p) p->Release(); }
  void **AsOut(); int _pad_prm[5]; };

extern char DAT_00a86364;
struct CellMap {
  void *vt;
  char data[0x10];
  void Free();
  __forceinline ~CellMap() { vt = &DAT_00a86364; Free(); }
};

struct Region {
  int r[2];
  CellMap map;
  Region(int *rect, int f);
  void Add(int *rect, int f);
};

struct Terra {
  V4(a) virtual void b0(); virtual void b1();
  virtual bool Place(int a, Region *r, int b, int c, int d, int e, __int64 *cost, int f, int g, int h, int i);  // 0x18
  V4(c)
  virtual bool Query(Region *r, int a, int b, int c, unsigned char d, int e, int f, __int64 *cost, int *n, int g);  // 0x2c
};

struct LotDev {
  V4(a) V4(b)
  virtual void *Has(uint lot);       // 0x20
};

struct Cam {
  char pad[0x55];
  Vec3 pos;
  bool SetViewTargetPosition(Vec3 *v);
};

struct View {
  V4(a) V10(b) virtual void c0(); virtual void c1();
  virtual Cam *GetCam();             // 0x40
};

struct Sim {
  V4(a) V4(b) virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4();
  virtual float Height(float x, float z);  // 0x34
};

struct NetMgr {
  V4(a) virtual void b0();
  virtual Tool *Make(int type, int f);  // 0x14
};
NetMgr *FUN_00602680();

extern void *DAT_00b43cec;
extern Sim *DAT_00b43cf4;
extern Terra *DAT_00b43d00;
extern Terra *DAT_00b43d14;
extern LotDev *DAT_00b43d18;
extern View *DAT_00b43dd0;
extern int DAT_00b22f54;

struct cGZToolCommandSystemSupport {
  void ImplementGUIDragOperation(int a, int b, int c, int d);
  bool DoCommand(Cmd *cmd);
};

#pragma code_seg(".text$005C5380")
bool cGZToolCommandSystemSupport::DoCommand(Cmd *cmd)
{
    int n;
    __int64 cost;
    uint id = cmd->Id();
    Args *args = cmd->GetArgs();
    Out *res = cmd->GetOut();
    {
        Vec3 v;
        switch (id)
        {
            int rect[4];
            case 0x2bb48d26:
            {
                bool ok = false;
                if (DAT_00b43cec)
                {
                    uint lot = args->Get(0)->GetUint();
                    if (lot && DAT_00b43d18->Has(lot))
                    {
                        Holder h(new PlaceLot(0, lot, 0, 0));
                        Tool *ctl = h.p;
                        if (ctl->Init())
                        {
                            {
                                uint z = args->Get(2)->GetUint();
                                uint x = args->Get(1)->GetUint();
                                v.x = (float)(x << 4);
                                v.y = 0;
                                v.z = (float)(z << 4);
                            }
                            char flip = args->Get(4)->GetBool();
                            args->Get(5)->GetBool();
                            args->Is(3, "North", 0);
                            args->Is(3, "East", 0);
                            args->Is(3, "South", 0);
                            int rot;
                            if (args->Is(3, "West", 0))
                            {
                                rot = 0;
                            }
                            else
                            {
                                rot = args->Get(3)->GetInt();
                            }
                            ok = ((PlaceLot *)ctl)->Place(&v, rot, flip, rect);
                            ctl->Shutdown();
                        }
                        ctl->Release();
                    }
                }
                if (!ok)
                {
                    res->SetResult(2);
                }
                return true;
            }
            case 0xbb9853c:
            if (DAT_00b43cec)
            {
                Sim *sim = DAT_00b43cf4;
                Cam *cam = DAT_00b43dd0 ? DAT_00b43dd0->GetCam() : 0;
                if (sim && cam)
                {
                    v = cam->pos;
                    if (args->Is(0, "cell", 0))
                    {
                        res->Set(0, cRZVariant((int)(v.x * 0.0625f)));
                        res->Set(1, cRZVariant((int)(v.z * 0.0625f)));
                        return true;
                    }
                    res->Set(0, cRZVariant(v.x));
                    res->Set(1, cRZVariant(v.y));
                    res->Set(2, cRZVariant(v.z));
                    return true;
                }
            }
            res->SetResult(2);
            return true;
            case 0x2badf573:
            if (args->Get(0)->GetUint())
            {
                args->Get(4)->GetInt();
                args->Get(3)->GetInt();
                args->Get(2)->GetInt();
                args->Get(1)->GetInt();
                args->Get(5)->GetBool();
            }
            res->SetResult(2);
            return true;
            case 0x2bb48d41:
            {
                Terra *ter;
                if (DAT_00b43cec)
                {
                    if ((ter = DAT_00b43d00) != 0)
                    {
                        int r3 = args->Get(3)->GetInt();
                        int r2 = args->Get(2)->GetInt();
                        int r1 = args->Get(1)->GetInt();
                        rect[0] = args->Get(0)->GetInt();
                        rect[3] = r3;
                        rect[1] = r1;
                        rect[2] = r2;
                        Region region(rect, 1);
                        int m1 = 1;
                        int m2 = 1;
                        int i = 6;
                        do
                        {
                            int x0 = args->Get(i - 2)->GetInt();
                            rect[0] = x0;
                            rect[1] = args->Get(i - 1)->GetInt();
                            int x1 = args->Get(i)->GetInt();
                            rect[2] = x1;
                            int y1 = args->Get(i + 1)->GetInt();
                            rect[3] = y1;
                            if (x1 > x0 && y1 > rect[1])
                            {
                                region.Add(rect, 1);
                            }
                            else
                            {
                                break;
                            }
                            i += 4;
                        }
                        while (i - 2 < 0x40);
                        int a = args->Is(-2, "Sim", 0) ? 0 : m1;
                        int b = args->Is(-2, "None", 0) ? 0 : m2;
                        if (args->Is(-2, "Explode", 0))
                        {
                            b = 2;
                        }
                        bool ok = ter->Place(1, &region, a, b, 0, 0, &cost, 0, 0, 0, 0);
                        if (ok)
                        {
                            res->Set(0, cRZVariant(cost));
                        }
                        if (ok)
                        {
                            return true;
                        }
                    }
                }
                res->SetResult(2);
                return true;
            }
            case 0xebb48d31:
            {
                Terra *ter;
                if (DAT_00b43cec && (ter = DAT_00b43d14) != 0)
                {
                    int a0 = args->Get(0)->GetInt();
                    int r3 = args->Get(4)->GetInt();
                    int r2 = args->Get(3)->GetInt();
                    int r1 = args->Get(2)->GetInt();
                    rect[0] = args->Get(1)->GetInt();
                    rect[1] = r1;
                    rect[2] = r2;
                    rect[3] = r3;
                    Region region(rect, 1);
                    char flag = 1;
                    cost = 0;
                    n = 0;
                    int i = 7;
                    do
                    {
                        int x0 = args->Get(i - 2)->GetInt();
                        rect[0] = x0;
                        rect[1] = args->Get(i - 1)->GetInt();
                        int x1 = args->Get(i)->GetInt();
                        rect[2] = x1;
                        int y1 = args->Get(i + 1)->GetInt();
                        rect[3] = y1;
                        if (x1 <= x0 || y1 <= rect[1])
                        {
                            break;
                        }
                        region.Add(rect, 1);
                        i += 4;
                    }
                    while (i - 2 < 0x41);
                    if (args->Is(-2, "Sim", 0))
                    {
                        flag = 0;
                    }
                    bool ok = ter->Query(&region, a0, 1, 0, flag, 1, 0, &cost, &n, 0);
                    if (ok)
                    {
                        res->Set(0, cRZVariant(cost));
                    }
                    if (ok)
                    {
                        return true;
                    }
                }
                res->SetResult(2);
                return true;
            }
            case 0xcbade58e:
            {
                if (DAT_00b43cec)
                {
                    int type;
                    if (args->Is(0, "Road", 0))
                    {
                        type = 0;
                    }
                    else
                    {
                        if (args->Is(0, "Rail", 0))
                        {
                            type = 1;
                        }
                        else
                        {
                            if (args->Is(0, "Highway", 0))
                            {
                                type = 2;
                            }
                            else
                            {
                                if (args->Is(0, "Street", 0))
                                {
                                    type = 3;
                                }
                                else
                                {
                                    if (args->Is(0, "Pipe", 0))
                                    {
                                        type = 4;
                                    }
                                    else
                                    {
                                        if (args->Is(0, "PowerLine", 0))
                                        {
                                            type = 5;
                                        }
                                        else
                                        {
                                            if (args->Is(0, "Avenue", 0))
                                            {
                                                type = 6;
                                            }
                                            else
                                            {
                                                if (args->Is(0, "Subway", 0))
                                                {
                                                    type = 7;
                                                }
                                                else
                                                {
                                                    if (args->Is(0, "LightRail", 0))
                                                    {
                                                        type = 8;
                                                    }
                                                    else
                                                    {
                                                        type = args->Get(0)->GetInt();
                                                        if (type >= 0xd)
                                                        {
                                                            goto fail;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    bool done = false;
                    {
                        int d = args->Get(4)->GetInt();
                        int c = args->Get(3)->GetInt();
                        int b = args->Get(2)->GetInt();
                        int a = args->Get(1)->GetInt();
                        char drag = args->Get(5)->GetBool();
                        Holder h(FUN_00602680()->Make(type, 0));
                        Tool *tool = h.p;
                        if (tool)
                        {
                            if (tool->Init())
                            {
                                if (drag)
                                {
                                    Ref r;
                                    if (tool->Query(r.AsOut()))
                                    {
                                        ImplementGUIDragOperation(a, b, c, d);
                                        r.p->Init();
                                    }
                                }
                                else
                                {
                                    done = tool->Run(a, b, c, d, 0, 0, 1, -1);
                                }
                                tool->Shutdown();
                            }
                            tool->Release();
                            if (done)
                            {
                                return true;
                            }
                        }
                    }
                }
                fail:
                res->SetResult(2);
                return true;
            }
            case 0x8bb756a4:
            {
                bool ok = false;
                if (DAT_00b43cec)
                {
                    Sim *sim = DAT_00b43cf4;
                    Cam *cam = DAT_00b43dd0 ? DAT_00b43dd0->GetCam() : 0;
                    if (sim && cam)
                    {
                        *(int *)&v.z = DAT_00b22f54;
                        *(int *)&v.x = DAT_00b22f54;
                        *(int *)&v.y = DAT_00b22f54;
                        if (args->Is(0, "cell", 0))
                        {
                            v.x = ((float)args->Get(1)->GetUint() + 0.5f) * 16.0f;
                            v.z = ((float)args->Get(2)->GetUint() + 0.5f) * 16.0f;
                            v.y = sim->Height(v.x, v.z);
                        }
                        else
                        {
                            v.x = args->Get(1)->GetFloat();
                            v.y = args->Get(2)->GetFloat();
                            v.z = args->Get(3)->GetFloat();
                            if (!(v.y <= 0.0f))
                            {
                                goto have;
                            }
                            v.y = sim->Height(v.x, v.z);
                        }
                        have:
                        ok = cam->SetViewTargetPosition(&v);
                    }
                }
                if (!ok)
                {
                    res->SetResult(2);
                }
                return true;
            }
        }
    }
    return true;
}
#pragma code_seg()
