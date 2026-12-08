// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004D07C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char DAT_00a80810;
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" char FUN_009afebc(void*, unsigned);
extern "C" void FUN_0090f574(void*, const char*, ...);
struct Str4 {
  char* b;
  char* e;
  char* c;
  void Assign(char*, char*, char*);
  void Ctor(Str4*, int, int, char*);
  void PushBack(int);
  void Append(char*, char*, char*);
};
struct SL4 {
  void* vt;
  Str4 str;
  int m10;
  SL4* Ctor(unsigned, unsigned, int);
  void Dtor();
  const char* CStr();
  void Set(SL4*);
  __forceinline void Inl() {
    vt = &DAT_00a80810;
    if (str.b) FUN_0090cf63(str.b);
  } int _pad_prm[1]; };
struct Occ4 { V1 V1 virtual void Release(); V16 V1 V1 V1 virtual char Is(int); };
struct View4 { virtual char QI(unsigned, Occ4**); V4 V4 V1 V1 virtual void GetCell(int*); };
struct Res4 { char pad[0x29]; unsigned short count; };
struct Mgr4 { V4 V4 V4 virtual Res4* Get(int, int, int, char); };
struct Ent4 { int mode; unsigned id; };
extern Mgr4* DAT_00b43da8;
struct Q4 {
  char pad[0x2c];
  View4* view;
  char pad30[0x18];
  void* win;
  void GetNetworkOccupantTrafficInfo(SL4* name, SL4* out);
};
#pragma code_seg(".text$004D07C0")
void Q4::GetNetworkOccupantTrafficInfo(SL4* name, SL4* out)
{
    SL4 s;
    Occ4* occ;
    if (view->QI(0xa821ef94, &occ))
    {
        Mgr4* mgr = DAT_00b43da8;
        char* buf = (char*)FUN_0090cf54(8);
        *buf = 0;
        char al;
        bool toggle = 0;
        void* c_668 = *(void* *)&win;
        if (FUN_009afebc(c_668, 0xebb0f666))
        {
            toggle = 1;
        }
        Ent4 tab[12];
        tab[0].mode = 0;
        tab[0].id = 0x2b8b39fe;
        tab[1].mode = 1;
        tab[1].id = 0x2b8b3a10;
        tab[2].mode = 2;
        tab[2].id = 0x8b8b3a1a;
        tab[3].mode = 4;
        tab[3].id = 0x8b8b3ab4;
        tab[4].mode = 7;
        tab[4].id = 0x2bc7e0d2;
        tab[5].mode = 8;
        tab[5].id = 0xcc05a60f;
        tab[6].mode = 9;
        tab[6].id = 0;
        tab[7].mode = 6;
        tab[7].id = 0xab8b3a4a;
        tab[8].mode = 9;
        tab[8].id = 0;
        tab[9].mode = 3;
        tab[9].id = 0x4b8b4693;
        tab[10].mode = 5;
        tab[10].id = 0xcb8c5c08;
        tab[11].mode = 9;
        tab[11].id = 0;
        int cell[2];
        view->GetCell(cell);
        Ent4* p;
        SL4 s0;
        if (occ->Is(0))
        {
            SL4* r = s0.Ctor(0xea5524eb, 0x6a5589d4, 1);
            Str4* q = r ? &r->str : 0;
            if (q != &name->str)
            {
                name->str.Assign(q->b, q->e, &al);
            }
            Ent4* c_7 = *(Ent4* *)&p;
            p = tab;
            s0.Inl();
        }
        else
        {
            if (occ->Is(1))
            {
                name->Set(s0.Ctor(0xea5524eb, 0x4a5589f3, 1));
                s0.Inl();
                p = &tab[9];
            }
            else
            {
                if (occ->Is(2))
                {
                    name->Set(s0.Ctor(0xea5524eb, 0xaa5589fb, 1));
                    s0.Inl();
                    p = tab;
                }
                else
                {
                    if (occ->Is(3))
                    {
                        name->Set(s.Ctor(0xea5524eb, 0x8a558a04, 1));
                        s.Dtor();
                    }
                    else
                    {
                        if (occ->Is(7))
                        {
                            name->Set(s.Ctor(0xea5524eb, 0x8a558a10, 1));
                            s.Dtor();
                            p = &tab[7];
                            goto L4A;
                        }
                        else
                        {
                            if (occ->Is(6))
                            {
                                name->Set(s.Ctor(0xea5524eb, 0x8b8c5cd0, 1));
                                s.Dtor();
                            }
                            else
                            {
                                if (occ->Is(8))
                                {
                                    name->Set(s.Ctor(0xea5524eb, 0x8b8c5cbd, 1));
                                    SL4 c_592 = s;
                                    s.Dtor();
                                }
                                else
                                {
                                    if (occ->Is(9))
                                    {
                                        name->Set(s.Ctor(0xea5524eb, 0xbe09ca2, 1));
                                        s.Dtor();
                                    }
                                    else
                                    {
                                        if (occ->Is(10))
                                        {
                                            name->Set(s.Ctor(0xea5524eb, 0x4bd9fdd8, 1));
                                            s.Dtor();
                                        }
                                        else
                                        {
                                            if (occ->Is(11))
                                            {
                                                name->Set(s.Ctor(0xea5524eb, 0xcbe09c9b, 1));
                                                s.Dtor();
                                            }
                                            else
                                            {
                                                if (!(occ->Is(12)))
                                                {
                                                    goto LCA0;
                                                }
                                                name->Set(s.Ctor(0xea5524eb, 0x2be09c9e, 1));
                                                s.Dtor();
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    p = tab;
                }
            }
        }
        L4A:
        {
            int id = p->id;
            if (id)
            {
                do
                {
                    Res4* res = mgr->Get(cell[0], cell[1], p->mode, toggle);
                    p++;
                    id = p[1].id;
                    unsigned short c_874 = res->count;
                    if (c_874 > 0)
                    {
                        SL4 line;
                        line.str.b = 0;
                        line.str.e = 0;
                        line.str.c = 0;
                        char* lb = (char*)FUN_0090cf54(8);
                        line.str.b = lb;
                        line.str.e = lb;
                        line.str.c = lb + 8;
                        *lb = 0;
                        line.m10 = 0;
                        {
                            SL4 s1;
                            SL4* r = s1.Ctor(0xea5524eb, id, 1);
                            Str4* q = r ? &r->str : 0;
                            {
                                SL4 a;
                                a.str.Ctor(q, 0, -1, &al);
                                a.vt = &DAT_00a80810;
                                a.m10 = 0;
                                SL4 c_23 = s1;
                                s1.Inl();
                                FUN_0090f574(&line, "%s: %d", a.CStr(), (int)c_874);
                                if (out->str.e != out->str.b)
                                {
                                    out->str.PushBack(10);
                                }
                                out->str.Append(line.str.b, line.str.e, &al);
                                a.Inl();
                            }
                        }
                        line.vt = &DAT_00a80810;
                        line.Inl();
                    }
                }
                while (id);
            }
        }
        LCA0:
        if (out->str.e == out->str.b)
        {
            SL4*  r = s.Ctor(0xea5524eb, 0x2baab5c0, 1);
            Str4* q = r ? &r->str : 0;
            if (q != &out->str)
            {
                out->str.Assign(q->b, q->e, &al);
            }
            s.Inl();
        }
        occ->Release();
        FUN_0090cf63(buf);
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 004D07C0
// cleaner: volatile removed (automatic)
