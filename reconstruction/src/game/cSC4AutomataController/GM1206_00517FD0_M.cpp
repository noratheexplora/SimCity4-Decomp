//@@block 00517FD0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataController_00a95d74_VT {        // vtable 00a95d74, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataController_00a95d90_VT {        // vtable 00a95d90, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5();   // +0x14
    virtual int GetLua();   // +0x18
    virtual int GetTemplateName();   // +0x1c
    virtual int GetUserContext();   // +0x20
    virtual int GetRadius();   // +0x24
    virtual int IsActive();   // +0x28
    virtual int GetPosition(int);   // +0x2c
    virtual int CheckFlag(int);   // +0x30
    virtual int SetFlag(int, int);   // +0x34
    virtual int SetOccupant(int);   // +0x38
    virtual int SetTemplate(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int SetKey(int);   // +0x44
    virtual int Activate(int);   // +0x48
    virtual int SetLifetime(int);   // +0x4c
    virtual int GetOccupantBoundingBox(int, int);   // +0x50
    virtual int GetBoundingBox(int, int);   // +0x54
    virtual int GetLotFacingPoint(int);   // +0x58
    virtual int IsPointWithinRadius(int, int);   // +0x5c
    virtual int CheckTimeOfDay(int, int);   // +0x60
    virtual int CheckEffectTriggers();   // +0x64
    virtual int NotifySourceDataChanged();   // +0x68
    virtual int HandleViewChanged();   // +0x6c
    virtual int HandleStateTick(int, int, int);   // +0x70
    virtual int HandleEnterState(int, int);   // +0x74
    virtual int HandleExitState(int, int);   // +0x78
    virtual int HandleRemoveAutomaton(int);   // +0x7c
    virtual int GetBehaviorTemplate(int, int);   // +0x80
    virtual int IsFull();   // +0x84
    virtual int GetAreaToDrawTo();   // +0x88
    virtual int IsExpired();   // +0x8c
    virtual int operator_new();   // +0x90
    virtual int IsTickable();   // +0x94
    virtual int DoAnimationTick(int, int, int);   // +0x98
    virtual int Write();   // +0x9c
};
struct cISC4AutomataController_VT {        // interface of cSC4AutomataController, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int GetTemplateName();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int GetRadius();   // +0x24
    virtual int IsActive();   // +0x28
    virtual int GetPosition_float__(int);   // +0x2c
    virtual int CheckFlag_uint_(int);   // +0x30
    virtual int SetFlag_uint__bool_(int, int);   // +0x34
    virtual int SetOccupant(int);   // +0x38
    virtual int SetTemplate(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int Activate(int);   // +0x48
    virtual int SetLifetime_float_(int);   // +0x4c
    virtual int GetOccupantBoundingBox(int, int);   // +0x50
    virtual int GetBoundingBox();   // +0x54
    virtual int slot22();   // +0x58
    virtual int IsPointWithinRadius(int, int);   // +0x5c
    virtual int slot24();   // +0x60
    virtual int CheckEffectTriggers();   // +0x64
};
// ---- end generated types ----
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
struct St_00517FD0 {
    D4(a) D1(b) D1(c) D1(d)
    virtual void V7(int a); D1(e) virtual void V9(int a); D1(f) D1(g) virtual void V12(int a);
    virtual void V13(void *a); virtual void V14(); virtual void V15(void *a); D1(h) D1(i) virtual bool V18();
};
struct Nd_00517FD0 { Nd_00517FD0 *next, *prev; void *val; };
struct Str_00517FD0 { void *vt; char *b; char *e; char *c; int f; };
extern char VT_00517FD0[];
void __cdecl W_005D99A0(St_00517FD0 *s, void *p);
void __cdecl W_005DA580(St_00517FD0 *s, void *p);
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct S_00517FD0 {
    int p0;
    int f4;
    void *f8;
    char *fc;
    char f10[0x38 - 0x10];
    int f38, f3c;
    Nd_00517FD0 *f40;
    int f44;
    char pad[0x4c - 0x48];
    int f4c, f50;
    long Write(St_00517FD0 *s);
};
#pragma code_seg(".text$00517FD0")
long S_00517FD0::Write(St_00517FD0 *s)
{
    s->V7(5);
    W_005D99A0(s, f8);
    if (fc)
    {
        s->V15(fc + 4);
    }
    else
    {
        Str_00517FD0 t;
        t.b = 0;
        t.e = 0;
        t.c = 0;
        char *p = (char *)Alloc_0090CF54(8);
        t.b = p;
        t.e = p;
        t.c = p + 8;
        *p = 0;
        t.vt = VT_00517FD0;
        t.f = 0;
        s->V15(&t);
        t.vt = VT_00517FD0;
        if (t.b)
        {
            Free_0090CF63(t.b);
        }
    }
    St_00517FD0 * c_432 = s;
    W_005DA580(c_432, f10);
    c_432->V12(f4c);
    c_432->V12(f50);
    c_432->V9(f38);
    c_432->V9(f3c);
    c_432->V9(f44);
    Nd_00517FD0 *h = f40;
    for (Nd_00517FD0 *n = h->next; n != f40; n = n->next)
    {
        W_005D99A0(c_432, n->val);
    }
    return !c_432->V18();
}
#pragma code_seg()




