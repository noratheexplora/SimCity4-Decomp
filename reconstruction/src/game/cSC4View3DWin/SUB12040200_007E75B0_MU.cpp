//@@block 007E75B0
void* G20NewArray_007E75B0_007E75B0(unsigned n);
struct Msg_007E75B0_007E75B0 {
    static void* operator new(unsigned n);
    Msg_007E75B0_007E75B0();
    virtual void v0_007E75B0(); virtual void AddRef(); virtual void Release();
    virtual void v0c_007E75B0(); virtual void v10_007E75B0(); virtual void SetType(unsigned t);
    virtual void v18_007E75B0(); virtual void v1c_007E75B0(); virtual void v20_007E75B0(); virtual void v24_007E75B0(); virtual void v28_007E75B0();
    virtual void SetFlag(int f);
    char pad[0x28];
};
struct Cmd_007E75B0_007E75B0 {
    static void* operator new(unsigned n) { return G20NewArray_007E75B0_007E75B0(n); }
    Cmd_007E75B0_007E75B0();
    virtual void v0_007E75B0(); virtual void AddRef(); virtual void Release();
    char pad[0x54];
};
struct Sound_007E75B0_007E75B0 { virtual void v0_007E75B0(); virtual void AddRef(); virtual void Release(); virtual void v0c_007E75B0(); virtual void v10_007E75B0(); virtual void v14_007E75B0(); virtual void v18_007E75B0(); virtual void Play(int a, int id, int b, int c, int d); };
struct Cfg_007E75B0_007E75B0 { int a, b, c, mc; };
struct Tool_007E75B0_007E75B0 {
    virtual void v00_007E75B0(); virtual void v04_007E75B0(); virtual void v08_007E75B0(); virtual void v0c_007E75B0(); virtual void v10_007E75B0(); virtual void v14_007E75B0(); virtual void v18_007E75B0(); virtual void v1c_007E75B0();
    virtual void v20_007E75B0(); virtual void v24_007E75B0(); virtual void v28_007E75B0(); virtual void v2c_007E75B0(); virtual void v30_007E75B0(); virtual void v34_007E75B0(); virtual void v38_007E75B0(); virtual void v3c_007E75B0();
    virtual void v40_007E75B0(); virtual void v44_007E75B0(); virtual void v48_007E75B0(); virtual void v4c_007E75B0(); virtual void v50_007E75B0(); virtual void v54_007E75B0(); virtual void v58_007E75B0(); virtual void v5c_007E75B0();
    virtual void v60_007E75B0(); virtual void v64_007E75B0(); virtual void v68_007E75B0(); virtual void v6c_007E75B0(); virtual void v70_007E75B0(); virtual void v74_007E75B0(); virtual void v78_007E75B0(); virtual void v7c_007E75B0();
    virtual void v80_007E75B0(); virtual void v84_007E75B0(); virtual void v88_007E75B0(); virtual void v8c_007E75B0(); virtual void v90_007E75B0(); virtual void v94_007E75B0(); virtual void v98_007E75B0(); virtual void v9c_007E75B0();
    virtual void va0_007E75B0(); virtual void va4_007E75B0(); virtual void va8_007E75B0();
    virtual void ZoomIn(int a); virtual void ZoomOut(int a);
    virtual void vb4_007E75B0(); virtual void vb8_007E75B0();
    virtual float GetRotation(); virtual void Rotate(int dir, float r);
};
struct Disp_007E75B0_007E75B0 { virtual void v0_007E75B0(); virtual void v4(); virtual void v8_007E75B0(); virtual void vc_007E75B0(); virtual void Post(Msg_007E75B0_007E75B0* m, int a); };
struct Ref_007E75B0_007E75B0 { Msg_007E75B0_007E75B0* p; Ref_007E75B0_007E75B0() : p(0) {} ~Ref_007E75B0_007E75B0() { if (p) p->Release(); } };
extern Sound_007E75B0_007E75B0* DAT_00b43cb8_007E75B0;
extern Cfg_007E75B0_007E75B0* DAT_00b43dd8_007E75B0;
extern Tool_007E75B0_007E75B0* DAT_00b43cf4_007E75B0;
extern Disp_007E75B0_007E75B0* DAT_00b43ccc_007E75B0;
extern int DAT_00abc05c_007E75B0[];
void* FUN_004ecd60_007E75B0();
int FUN_004f7bb0_007E75B0();
struct View_007E75B0_007E75B0 {
    virtual void v00_007E75B0(); virtual void v04_007E75B0(); virtual void v08_007E75B0(); virtual void v0c_007E75B0(); virtual void v10_007E75B0(); virtual void v14_007E75B0(); virtual void v18_007E75B0(); virtual void v1c_007E75B0();
    virtual void v20_007E75B0(); virtual void v24_007E75B0(); virtual void v28_007E75B0(); virtual void v2c_007E75B0(); virtual void v30_007E75B0(); virtual void v34_007E75B0(); virtual void v38_007E75B0(); virtual void v3c_007E75B0();
    virtual void v40_007E75B0(); virtual void v44_007E75B0(); virtual void v48_007E75B0(); virtual void v4c_007E75B0(); virtual void v50_007E75B0(); virtual void v54_007E75B0(); virtual void v58_007E75B0(); virtual void v5c_007E75B0();
    virtual void v60_007E75B0(); virtual void Run(Cmd_007E75B0_007E75B0* c, int a);
    void Reset();
    void OnCommand(unsigned id);
};
#pragma code_seg(".text$007E75B0")
void View_007E75B0_007E75B0::OnCommand(unsigned id)
{
    Sound_007E75B0_007E75B0* s = DAT_00b43cb8_007E75B0;
    if (s) {
        s->AddRef();
        bool ok = FUN_004ecd60_007E75B0() || Ref_007E75B0_007E75B0().p;
        Cfg_007E75B0_007E75B0* cf = DAT_00b43dd8_007E75B0;
        s->Play(1, DAT_00abc05c_007E75B0[cf->mc], FUN_004f7bb0_007E75B0(), 0, 0);
    }
    switch (id) {
    case 0:
        Reset();
        break;
    case 1:
        if (DAT_00b43cf4_007E75B0)
            DAT_00b43cf4_007E75B0->ZoomIn(1);
        break;
    case 2:
        if (DAT_00b43cf4_007E75B0)
            DAT_00b43cf4_007E75B0->ZoomOut(1);
        break;
    case 3:
        {
            Tool_007E75B0_007E75B0* t = DAT_00b43cf4_007E75B0;
            if (t)
            {
                float r = t->GetRotation();
                t->Rotate(1, r);
            }
        }
        break;
    case 4:
        {
            Tool_007E75B0_007E75B0* t = DAT_00b43cf4_007E75B0;
            if (t)
            {
                float r = t->GetRotation();
                t->Rotate(0, r);
            }
        }
        break;
    case 5:
        {
            Disp_007E75B0_007E75B0* d = DAT_00b43ccc_007E75B0;
            if (d) {
                Msg_007E75B0_007E75B0* m = new Msg_007E75B0_007E75B0;
                m->AddRef();
                m->SetType(0x470bd214);
                m->SetFlag(0);
                d->Post(m, 0);
                m->Release();
            }
        }
        break;
    case 6:
        {
            Disp_007E75B0_007E75B0* d = DAT_00b43ccc_007E75B0;
            if (d) {
                Msg_007E75B0_007E75B0* m = new Msg_007E75B0_007E75B0;
                m->AddRef();
                m->SetType(0x470bd214);
                m->SetFlag(1);
                d->Post(m, 0);
                m->Release();
            }
        }
        break;
    case 7:
        {
            Cmd_007E75B0_007E75B0* c = new Cmd_007E75B0_007E75B0;
            c->AddRef();
            Run(c, 2);
            c->Release();
        }
        break;
    }
    if (s)
        s->Release();
}
#pragma code_seg()
// submitted: wave24-b; model claude-opus-5-5
