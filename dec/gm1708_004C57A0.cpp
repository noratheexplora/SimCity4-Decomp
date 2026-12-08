//@@block 004C57A0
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
struct Ref5 { V2 virtual void Release(); };
struct Proc5 { V1 virtual void AddRef(); virtual void Release(); };
struct Hook5 { V2 virtual void Release(); V4 virtual void SetProc(Proc5*); };
struct W5 {
  virtual bool QI(unsigned, Hook5**);
  V1
  virtual void Release();
  V8 V3
  virtual void Add(W5*);
  virtual void Remove(W5*);
  virtual void Add2(W5*);
  V4 V2
  virtual void Show();
  V16 V1
  virtual void GetChild(unsigned, unsigned, W5**);
  V4
  virtual int Width();
  V4 V3
  virtual int X();
  virtual int Y();
  V32 V4 V2
  virtual void SetPos(int, int);
  V32 V16 V4 V1 V1 V2
};
struct W5b {
  V16 V4 V3
  virtual void Show();
  V32 V4 V1  V1 V4 V1 V1 V1
  virtual void A();
  virtual void B();
};
struct Box5 {
  V1
  virtual void AddRef();
  virtual void Release();
  virtual W5* Win();
  V4 V2
  virtual void SetA(unsigned);
  virtual void SetB(unsigned);
  V4 V1
  virtual void SetRect(int*);
  Box5* FUN_00799dd0();
};
struct Own5 {
  V3
  virtual W5* Win();
  V32 V3
  virtual char Flag();
};
struct Disp5 { V4 V1 virtual void Add(void*, unsigned); };
struct Timer5 { V8 V1 virtual void Set(void*, void*); };
void* __cdecl FUN_005e55e0(unsigned);
char __cdecl FUN_005f9480(unsigned*, W5*, unsigned, unsigned, W5**);
extern Disp5* DAT_00b43ccc;
unsigned FUN_004c4e70();
struct Query5 {
  void* vt;
  char f4;
  char p5[7];
  unsigned fc, f10;
  char p14[8];
  Own5* own;
  char p20[8];
  char f28[0x1c];
  Box5* box;
  W5* a;
  W5* c;
  Timer5 timer;
  char p54[0x24];
  char f78;
  char p79[0x13];
  int type;
  char p90[4];
  char f94;
  char Init();
  bool FUN_005fb1d0();
};
#define W5_S41(w) ((int (W5::*)())0)
struct Ext5 { V32 V8 V1 virtual int Width(); V2 virtual int L(); virtual int R(); V16 V4 V4 virtual void SetPos(int, int); };
struct Ext5b { V16 V4 V2 virtual void Show(); };
#pragma code_seg(".text$004C57A0")
char Query5::Init()
{
    Disp5* d;
    Box5* nb;
    Box5* ob;
    void* mem;
    int rc[4];
    W5* root;
    W5* w;
    W5* par;
    Proc5* proc;
    Hook5* hook;
    W5** pa;
    W5** pc;
    Ext5* e2;
    int t;
    if (!f4)
    {
        Ext5* e1;
        if (type != 1)
        {
            fc = 0xc7af928e;
            f10 = 0x816d7f74;
        }
        else
        {
            fc = 0xc7af928f;
            f10 = 0xcb8d5b54;
        }
        FUN_005fb1d0();
        d = DAT_00b43ccc;
        if (d)
        {
            void* r = f28;
            d->Add(r, 0xa456d95);
            d->Add(r, 0xa456d96);
            d->Add(r, 0x26d31ec2);
            void* c_6 = r;
            d->Add(c_6, 0xa6b79602);
            d->Add(c_6, 0x69247dc7);
            d->Add(c_6, 0x66956814);
        }
        timer.Set(FUN_004c4e70, this);
        f78 = 1;
        f94 = own->Flag();
        mem = FUN_005e55e0(0x1b4);
        if (mem)
        {
            nb = ((Box5*)mem)->FUN_00799dd0();
        }
        else
        {
            nb = 0;
        }
        ob = box;
        if (nb != ob)
        {
            if (nb)
            {
                nb->AddRef();
            }
            box = nb;
            if (ob)
            {
                ob->Release();
            }
        }
        box->SetB(0xa85f1a83);
        box->SetA(0xa52f5c6);
        rc[0] = -40;
        rc[1] = -40;
        rc[2] = 40;
        rc[3] = 40;
        box->SetRect(rc);
        ((Ext5b*)box->Win())->Show();
        ob = box;
        own->Win()->Add(ob->Win());
        if (type == 1)
        {
            unsigned key[3];
            key[0] = 0;
            key[1] = 0x96a006b0;
            key[2] = 0xabb0120f;
            FUN_005f9480(key, own->Win(), 0x6bb92bcb, 0x22ba0121, &root);
            if (root)
            {
                mem = FUN_005e55e0(0xc);
                if (!mem)
                {
                    goto nullp;
                }
                else
                {
                    ((int*)mem)[0] = 0xa90980;
                }
                ((int*)mem)[1] = 0;
                ((void**)mem)[2] = this;
                proc = (Proc5*)mem;
                Proc5* c_107 = proc;
                c_107->AddRef();
                pa = &a;
                par = root;
                if (a)
                {
                    w = a;
                    a = 0;
                    w->Release();
                }
                W5* c_656 = par;
                c_656->GetChild(0xbb0f5e7, 0x22ba0121, pa);
                W5* c_340 = c;
                back:
                pc = &c;
                par = root;
                if (c)
                {
                    w = c;
                    c = 0;
                    w->Release();
                }
                par->GetChild(0x6bb92bca, 0x22ba0121, pc);
                if (!(!(*pa)))
                {
                    W5** c_207 = pa;
                    root->Remove(*c_207);
                    own->Win()->Add(*c_207);
                    par = own->Win();
                    e1 = (Ext5*)*c_207;
                    e1->SetPos(-2 - e1->Width() + ((Ext5*)par)->Width(), 2);
                    hook = 0;
                    if ((*c_207)->QI(0x5386d516, &hook))
                    {
                        hook->SetProc(c_107);
                    }
                    (*c_207)->Show();
                    ((Ext5b*)((char*)0 + (int)*c_207))->Show();
                    Hook5* c_355 = hook;
                    Hook5* c_232 = c_355;
                    if (c_232)
                    {
                        c_232->Release();
                    }
                }
                if (c)
                {
                    root->Remove(c);
                    own->Win()->Add(c);
                    e1 = (Ext5*)*pa;
                    e2 = (Ext5*)c;
                    e2->SetPos(e1->R() - t, e1->L());
                    t = e2->Width();
                    hook = 0;
                    if (c->QI(0x5386d516, &hook))
                    {
                        hook->SetProc(c_107);
                    }
                    c->Show();
                    ((W5b*)c)->B();
                    if (hook)
                    {
                        hook->Release();
                    }
                }
                own->Win()->Add2(root);
                if (c_107)
                {
                    c_107->Release();
                }
                if (root)
                {
                    W5* c_16 = *(W5* volatile*)&root;
                    c_16->Release();
                }
            }
            root = 0;
        }
    }
    return 1;
    nullp:
    proc = 0;
    goto back;
}
#pragma code_seg()
