// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinSnapshotAlbum_VT {        // vtable 00ab9e54, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 007BC350
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Win7BC {
  virtual char QI(unsigned iid, void* out);
  virtual void AddRef();
  virtual void Release();
  V4 V4 V1 V1 V1
  virtual void AddChild(void* c);
  V16 V4
  virtual Win7BC* Get(unsigned id);
  V4 V4 V4
  virtual int Id();
  V4 V1 V1
  virtual void SetArea(int a, int b, int c, int d);
  V16 V4 V4 V4 V1 V1
  virtual void Set(int v);
  V16 V1 V1 V1
  virtual void S106(int v);
  V16 V16 V4 V4 V4
  virtual void S151(int v);
};
struct Obj7BC { V64 V4 virtual void S68(int a, int b); };
struct Sub17BC { V1 V1 V1 virtual Obj7BC* Get3(); };
struct Sub27BC { V1 V1 V1 virtual void S(float a, float b); };
struct View7BC : Win7BC {
  char pad[0x180 - 4];
  View7BC* FUN_007b6870();
  void FUN_007b6380(int a);
  void FUN_007b6330(int a, int b);
  char FUN_007b63d0(int a);
};
struct Wcm7BC { V16 V16 virtual int S32(unsigned id); };
struct Z7BC { V4 V4 V1 V1 V1 virtual void S11(int a); };
struct Y7BC { V16 V16 virtual Z7BC* S32(); };
struct Res7BC { V64 V4 V4 V1 virtual int* Get(); };
struct Mgr7BC { V16 V16 V16 V4 V4 V4 V1 V1 virtual void S62(void* p); };
struct Buf7BC {
  int f0; Win7BC* f4; int rest[10];
  void FUN_00602b70(unsigned a, unsigned b, unsigned c, int d, int e);
  void FUN_00602be0();
};
extern "C" Wcm7BC* FUN_00913c72();
extern "C" Y7BC* FUN_00913c46();
extern "C" void* FUN_005e55e0(unsigned n);
extern "C" int FUN_009efb59(int t);
extern "C" Res7BC* FUN_005f95e0(unsigned a, unsigned b, unsigned c);
extern "C" Mgr7BC* DAT_00b43c94;
struct Album7BC {
  char p0[8];
  char inited; char p9[3];
  int m0c; int m10;
  Win7BC* m14; int m18; int m1c;
  View7BC* m20;
  int m24, m28, m2c, m30, m34, m38, m3c;
  int m40, m44, m48;
  char p4c[0xb4 - 0x4c];
  int mb4;
  int FUN_007baea0(int* a, int b);
  char FUN_007bc120();
  char FUN_007bc350(Win7BC* win);
};
#define RA7BC(id) { Win7BC* n = win->Get(id); if (n != w) { Win7BC* o = w; if (n) n->AddRef(); w = n; if (o) o->Release(); } } w->Set(m0c);
#pragma code_seg(".text$007BC350")
char Album7BC::FUN_007bc350(Win7BC* win)
{
    if (!win)
    {
        return 0;
    }
    if (!inited)
    {
        Wcm7BC* wcm = FUN_00913c72();
        Win7BC* w = win->Get(0x6a8cd21f);
        if (w)
        {
            w->AddRef();
        }
        w->Set(m0c);
        RA7BC(0xaa8cd25d)
    RA7BC(0xaa8cd14a)
    RA7BC(0xaa8cd139)
    RA7BC(0x4a8cd356)
    RA7BC(0x4a8cd355)
    RA7BC(0x6a8cd222)
    RA7BC(0x8a8cc775)
    win->Get(0x8a8cc775)->QI(0x4132242b, &m24);
        win->Get(0xaa8cc64e)->QI(0x231a1c57, &m28);
        win->Get(0x8a8cc773)->QI(0x231a1c57, &m30);
        win->Get(0x4a8cd34e)->QI(0x212cdc1f, &m2c);
        win->Get(0x4a8cd356)->QI(0x8810, &m38);
        Buf7BC buf;
        buf.FUN_00602b70(0x856ddbac, 0x1abe787d, 0x2558a4cb, 1, 0);
        Win7BC* p = win->Get(0xa8cd3ff);
        if (p)
        {
            p->AddRef();
        }
        Win7BC* x = buf.f4;
        m14 = x;
        if (x)
        {
            x->AddRef();
        }
        void* mem = FUN_005e55e0(0x180);
        m20 = mem ? ((View7BC*)mem)->FUN_007b6870() : 0;
        m20->AddRef();
        p->AddChild(m20);
        m20->S151(1);
        m20->FUN_007b6380(1);
        m20->SetArea(0xc, 0x27, 0x130, 0x101);
        {
            Win7BC* a = win->Get(0xa8cd401);
            Win7BC* b = win->Get(0xa8cd400);
            m20->FUN_007b6330(b->Id(), a->Id());
        }
        ((Sub27BC*)((char*)m20 + 0xfc))->S(0.125f, 4.0f);
        m20->S106(wcm->S32(0x88963fb4));
        ((Sub17BC*)((char*)m20 + 0xd8))->Get3()->S68(0x200000, 1);
        m20->FUN_007b63d0(0);
        m20->FUN_007b63d0(1);
        mb4 = FUN_009efb59(0);
        Res7BC* r = FUN_005f95e0(0x7a4a8458, 0xaa2f5dcf, 0x6a2f5dd3);
        if (r)
        {
            mb4 = *r->Get();
        }
        if (m44 == m48)
        {
            DAT_00b43c94->S62(&m40);
        }
        {
            int tmp;
            FUN_007baea0(&tmp, 0);
        }
        FUN_007bc120();
        FUN_00913c46()->S32()->S11(1);
        inited = 1;
        p->Release();
        buf.FUN_00602be0();
        w->Release();
    }
    return 1;
}
#pragma code_seg()



