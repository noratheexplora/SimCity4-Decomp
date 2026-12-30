#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V8 V8
struct Proc5_004C57A0 { V1 virtual void AddRef(); virtual void Release(); };
// member-function proc: vtable 00A90980, {vt, 0, owner}
extern void* PTR_FUN_00a90980_004C57A0;
struct QProc5_004C57A0 { void* vt; int m4; void* owner; __forceinline Proc5_004C57A0* Init(void* o) { vt = &PTR_FUN_00a90980_004C57A0; m4 = 0; owner = o; return (Proc5_004C57A0*)this; } };
struct Hook5_004C57A0 { V2 virtual void Release(); V4 virtual void SetProc(Proc5_004C57A0*); };
struct W5_004C57A0 {
    virtual bool QI(unsigned, Hook5_004C57A0**);               // 0
    V1
    virtual void Release();                           // 2
    V8 V2 V1
    virtual void Add(W5_004C57A0*);                            // 14 (+0x38)
    virtual void Remove(W5_004C57A0*);                         // 15 (+0x3c)
    virtual void Add2(W5_004C57A0*);                           // 16 (+0x40)
    V4 V2
    virtual void Show();                              // 23 (+0x5c)
    V8 V4
    virtual void GetChild(unsigned, unsigned, W5_004C57A0**);  // 36 (+0x90)
    V4
    virtual int Width();                              // 41 (+0xa4)
    V2
    virtual int Left();                               // 44 (+0xb0)
    virtual int Right();                              // 45 (+0xb4)
    V8 V2
    virtual void SetPos(int, int);                    // 56 (+0xe0)
    V8 V4
    virtual void Activate();                          // 69 (+0x114)
    virtual void Refresh();                           // 70 (+0x118)
};
struct WRef5_004C57A0 {
    W5_004C57A0* p;
    __forceinline W5_004C57A0** AsPPVoid() { W5_004C57A0* t = p; if (t) { p = 0; t->Release(); } return &p; }
    __forceinline operator W5_004C57A0*() const { return p; }
    __forceinline W5_004C57A0* operator->() const { return p; }
};
struct Box5_004C57A0 {
    V1
    virtual void AddRef();          // 1
    virtual void Release();         // 2
    virtual W5_004C57A0* Win();              // 3
    V4 V2
    virtual void SetA(unsigned);    // 10 (+0x28)
    virtual void SetB(unsigned);    // 11 (+0x2c)
    V4 V1
    virtual void SetRect(int*);     // 17 (+0x44)
    Box5_004C57A0* FUN_00799dd0();
};
struct Own5_004C57A0 { V2 V1 virtual W5_004C57A0* Win(); V16 V16 V2 V1 virtual char Flag(); };
struct Disp5_004C57A0 { V4 V1 virtual void Add(void*, unsigned); };
struct Timer5_004C57A0 { V8 V1 virtual void Set(void*, void*); };
char __cdecl FUN_005f9480_004C57A0(unsigned*, W5_004C57A0*, unsigned, unsigned, W5_004C57A0**);
extern Disp5_004C57A0* DAT_00b43ccc_004C57A0;
void FUN_004c4e70_004C57A0();
struct Query5_004C57A0 {
    void* vt;
    char f4; char pad_u1[7];
    unsigned fc, f10;
    char pad_0x14[8];
    Own5_004C57A0* own;
    char pad_0x20[8];
    char f28[0x1c];
    Box5_004C57A0* box;
    WRef5_004C57A0 a;
    WRef5_004C57A0 c;
    Timer5_004C57A0 timer;
    char pad_0x54[0x24];
    char f78; char pad_0x79[0x13];
    int type;
    char pad_0x90[4];
    char f94;
    char Init();
    bool Init_005FB1D0_004C57A0();
};
#pragma code_seg(".text$004C57A0")
char Query5_004C57A0::Init()
{
    if (f4)
        return 1;
    {
        switch (type)
        {
        case 1:
            fc = 0xc7af928f;
            f10 = 0xcb8d5b54;
            break;
        default:
            fc = 0xc7af928e;
            f10 = 0x816d7f74;
            break;
        }
        Init_005FB1D0_004C57A0();
        Disp5_004C57A0* d = DAT_00b43ccc_004C57A0;
        if (d)
        {
            d->Add(f28, 0xa456d95);
            d->Add(f28, 0xa456d96);
            d->Add(f28, 0x26d31ec2);
            d->Add(f28, 0xa6b79602);
            d->Add(f28, 0x66956814);
            d->Add(f28, 0x69247dc7);
        }
        timer.Set((void*)FUN_004c4e70_004C57A0, this);
        f78 = 1;
        f94 = own->Flag();
        void* mem = operator new(0x1b4);
        Box5_004C57A0* nb = mem ? ((Box5_004C57A0*)mem)->FUN_00799dd0() : 0;
        Box5_004C57A0* ob = box;
        if (nb != ob)
        {
            if (nb)
                nb->AddRef();
            box = nb;
            if (ob)
                ob->Release();
        }
        box->SetB(0xa85f1a83);
        box->SetA(0xa52f5c6);
        {
            int rc[4];
            rc[0] = -40;
            rc[1] = -40;
            rc[2] = 40;
            rc[3] = 40;
            box->SetRect(rc);
        }
        box->Win()->Refresh();
        Box5_004C57A0* b = box;
        own->Win()->Add(b->Win());
        if (type == 1)
        {
            WRef5_004C57A0 root;
            {
                unsigned key[3];
                key[0] = 0;
                key[1] = 0x96a006b0;
                key[2] = 0xabb0120f;
                root.p = 0;
                FUN_005f9480_004C57A0(key, own->Win(), 0x6bb92bcb, 0x22ba0121, &root.p);
            }
            if (root)
            {
                QProc5_004C57A0* qp = (QProc5_004C57A0*)operator new(0xc);
                Proc5_004C57A0* proc = qp ? qp->Init(this) : 0;
                if (proc)
                    proc->AddRef();
                root->GetChild(0xbb0f5e7, 0x22ba0121, a.AsPPVoid());
                root->GetChild(0x6bb92bca, 0x22ba0121, c.AsPPVoid());
                if (a)
                {
                    root->Remove(a);
                    own->Win()->Add(a);
                    W5_004C57A0* ow = own->Win();
                    a->SetPos(-2 - a->Width() + ow->Width(), 2);
                    Hook5_004C57A0* hook = 0;
                    if (a->QI(0x5386d516, &hook))
                        hook->SetProc(proc);
                    a->Show();
                    a->Activate();
                    if (hook)
                        hook->Release();
                }
                if (c)
                {
                    root->Remove(c);
                    own->Win()->Add(c);
                    c->SetPos(a->Right() - c->Width(), a->Left());
                    Hook5_004C57A0* hook = 0;
                    if (c->QI(0x5386d516, &hook))
                        hook->SetProc(proc);
                    c->Show();
                    c->Refresh();
                    if (hook)
                        hook->Release();
                }
                own->Win()->Add2(root);
                if (proc)
                    proc->Release();
                if (root)
                    root->Release();
            }
        }
    }
    return 1;
}
#pragma code_seg()

// submitted: noratheexplora
