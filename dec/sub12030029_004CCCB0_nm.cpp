// s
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
//@@block 004CCCB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Gcb5 { V1 virtual void AddRef(); virtual void Release(); V4 V4 virtual void s11(int, unsigned, int, int, int); };
struct Dlg5 { virtual bool QI(unsigned, void**); virtual void AddRef(); virtual void Release(); V16 V4 virtual void s23(); V4 V4 virtual void s32(unsigned, void*, void*); };
struct A5 { V1 V1 virtual void Release(); V4 virtual void s7(void*); };
struct WB1 { virtual void w0(); virtual void AddRef(); virtual void Release(); int pad; };
struct WB2 { virtual void w2(); };
struct W5 : WB1, WB2 { char pp[0xc]; W5(A5*); };
struct Cb5 { virtual void c0(); virtual void AddRef(); virtual void Release(); };
struct Main5 { V16 V4 V1 V1 V1 virtual void s23(Dlg5*); V4 V4 V4 V1 virtual void s37(int); V1 V1 V1 virtual int s41(Dlg5*); };
struct Ce05 { V4 V1 V1 virtual void s6(Dlg5*); V1 V1 V1 virtual void s10(Dlg5*, int); };
struct Dc45 { V1 V1 V1 virtual int s3(); };
struct Key5 { unsigned a, b, c; };
struct S5 { int a, b, c, d; };
extern Gcb5* g5_b43cb8;
extern Ce05* g5_b43ce0;
extern Dc45* g5_b43dc4;
extern void* g5_b21840;
extern int g5_b21844;
extern void* g5_b21848;
extern Dlg5* g5_b2184c;
extern "C" Dlg5* __cdecl create5_5f9390(Key5*, int, unsigned);
Main5* main5_913c46();
void fn5_4c4340();
void fn5_4cc660();
void fn5_4cc6a0();
void fn5_4c4370();
#pragma code_seg(".text$004CCCB0")
bool DoZoneBasedQueryDialog5(int type, int a2, int a3)
{
    bool result = false;
    unsigned id = type;
    switch (type)
    {
        case 0xe:
        {
            id = 0xaa561f93;
            Gcb5* g = g5_b43cb8;
            if (g)
            {
                g->AddRef();
                g->s11(1, 0x2a62c927, 0, 0, 0);
                g->Release();
            }
            break;
        }
        case 0xc:
            id = 0x4a562da5;
            break;
        case 0xb:
            id = 0x6a561b3a;
            break;
    }
    Key5 k;
    k.a = 0;
    k.b = 0x96a006b0;
    k.c = id;
    Dlg5* dlg = create5_5f9390(&k, 0, 0x10000005);
    if (dlg)
    {
        dlg->s23();
        W5* w = 0;
        A5* a;
        if (dlg->QI(0x5386d516, (void**)&a))
        {
            W5* t = new W5(a);
            if (t)
            {
                t->AddRef();
                w = t;
            }
            a->s7((WB2*)t);
            a->Release();
        }
        Cb5* cb = new Cb5;
        if (cb)
        {
            cb->AddRef();
        }
        dlg->s32(0x22ba0121, (void*)fn5_4c4340, cb);
        S5 s;
        s.a = a2;
        s.b = a3;
        g5_b21840 = &s;
        g5_b21844 = 0;
        g5_b21848 = (void*)fn5_4cc660;
        g5_b2184c = dlg;
        s.c = 0x200;
        s.d = 0;
        dlg->AddRef();
        dlg->s32(0x22ba0121, (void*)fn5_4cc660, &s);
        Main5* m = main5_913c46();
        g5_b43ce0->s10(dlg, 1);
        int r = m->s41(dlg);
        g5_b43ce0->s6(dlg);
        g5_b21848 = 0;
        g5_b21840 = 0;
        g5_b21844 = 0;
        bool ok = r == 0;
        dlg->Release();
        g5_b2184c = 0;
        if (ok)
        {
            dlg->s32(0x22ba0121, (void*)fn5_4cc6a0, &s);
        }
        dlg->s32(0x22ba0121, (void*)fn5_4c4370, cb);
        m->s23(dlg);
        dlg->Release();
        m->s37(g5_b43dc4->s3());
        if (cb)
        {
            cb->Release();
        }
        if (w)
        {
            w->Release();
        }
        result = ok;
    }
    return result;
}
#pragma code_seg()
// submitted: wave10-c; model claude-opus-5-5
// fixes-bug: best draft leaves id uninitialised for the default case (dead 'id = type' after break); original default uses id = type
// improves: 004CCCB0
