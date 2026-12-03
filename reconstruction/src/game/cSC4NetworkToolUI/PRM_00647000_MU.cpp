// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkToolUI_00aa9128_VT_00647000 {        // vtable 00aa9128, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00647000(int, int);   // +0x0
    virtual int slot1_00647000();   // +0x4
    virtual int slot2_00647000();   // +0x8
    virtual int DoWinProcMessage_00647000(int, int);   // +0xc
    virtual int DoWinMsg_00647000(int, int, int, int, int);   // +0x10
};
struct cSC4NetworkToolUI_00aa9140_VT_00647000 {        // vtable 00aa9140, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown();   // +0xc
    virtual int ViewInputControlId_00647000();   // +0x10
    virtual int CursorId_00647000();   // +0x14
    virtual int PenWidth_00647000();   // +0x18
    virtual int EnterUI_00647000();   // +0x1c
    virtual int LeaveUI_00647000();   // +0x20
    virtual int OnMouseDownL_00647000(int, int, int);   // +0x24
    virtual int OnMouseUpL_00647000(int, int, int);   // +0x28
    virtual int OnMouseMove_00647000(int, int, int);   // +0x2c
    virtual int CancelInput_00647000();   // +0x30
    virtual int IsActive_00647000();   // +0x34
    virtual int DirectionalCursorBase_00647000();   // +0x38
    virtual int LastDragDirection_00647000();   // +0x3c
    virtual int AttachToView_00647000(int);   // +0x40
};
// ---- end generated types ----
//@@block 00647000
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I8Win_00647000 {
    V1 V1 virtual void Release(); V1 virtual int Get4();
    V16 V4 V4 V4 V1 virtual I8Win_00647000 *Child(int);
    V1 virtual char Query(int, int, void **);
    V16 V1 V1 V1 virtual void Set56(int, int);
    V16 V16 V1 V1 V1 virtual void Redo();
};
struct I8Ref_00647000 { I8Win_00647000 *p; void **FUN_004f20a0(); };
struct I8Host_00647000 { V1 V1 V1 virtual I8Win_00647000 *Win(); };
struct I8Msg_00647000 { int type; unsigned int id; int p2; };
struct I8Base_00647000 { void FUN_006468b0(int); };
struct I8UI_00647000 {
    char pad0[0x23];
    char m23;
    char pad1[0x64 - 0x24];
    float m64, m68, m6c;
    char pad2[0x12c - 0x70];
    I8Host_00647000 *host;
    char f(int, I8Msg_00647000 *);
};
#pragma code_seg(".text$00647000")
char I8UI_00647000::f(int a1, I8Msg_00647000 *m)
{
    if (m->type != 3)
    {
        return 0;
    }
    {
        switch (m->id)
        {
            default:
            return 0;
            case 0x887113a3:
            switch (m->p2)
            {
                case 0x3001:
                {
                    I8Ref_00647000 w;
                    w.p = 0;
                    I8Win_00647000 *win = host->Win();
                    if (win->Query(0x3001, 0x21325207, w.FUN_004f20a0()))
                    {
                        I8Win_00647000 *a = host->Win()->Child(0x1000);
                        if (a)
                        {
                            I8Win_00647000 *b = a->Child(0x1001);
                            if (b)
                            {
                                b->Set56(0, -w.p->Get4());
                                a->Redo();
                            }
                        }
                    }
                    if (w.p)
                    {
                        w.p->Release();
                    }
                    break;
                }
                case 0x3000:
                {
                    I8Ref_00647000 w;
                    w.p = 0;
                    I8Win_00647000 *win = host->Win();
                    if (win->Query(0x3000, 0x21325207, w.FUN_004f20a0()))
                    {
                        int v = w.p->Get4();
                        m23 = 1;
                        float f = (float)v * 0.1f;
                        m68 = f;
                        m6c = f + m64;
                    }
                    if (w.p)
                    {
                        w.p->Release();
                    }
                    break;
                }
            }
            return 1;
            case 0x287259f6:
            int a_1 = m->p2;
            ((I8Base_00647000 *)((char *)this - 4))->FUN_006468b0(a_1);
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()
