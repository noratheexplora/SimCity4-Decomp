// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCResKeyTableEntryView_VT_00684280 {        // vtable 00aaf8e8, 151 slots (OpenSC4 ABI tables)
    virtual int slot0_00684280(int, int);   // +0x0
    virtual int slot1_00684280();   // +0x4
    virtual int slot2_00684280();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_00684280();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_00684280();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_00684280(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_00684280(int);   // +0x68
    virtual int ChildToBack(int);   // +0x6c
    virtual int ChildStepFront(int);   // +0x70
    virtual int ChildStepBack(int);   // +0x74
    virtual int MoveRelativeTo(int, int);   // +0x78
    virtual int ChildMoveRelative(int, int, int);   // +0x7c
    virtual int EnumChildren(int, int, int);   // +0x80
    virtual int SortChildren(int, int, int);   // +0x84
    virtual int GetChildWindowFromID(int);   // +0x88
    virtual int GetChildWindowFromIDRecursive(int);   // +0x8c
    virtual int GetChildAs(int, int, int);   // +0x90
    virtual int GetChildAsRecursive(int, int, int);   // +0x94
    virtual int GetWindowFromPoint();   // +0x98
    virtual int GetChildWindowFromPoint(int, int);   // +0x9c
    virtual int GetChildWindowFromCursorPoint(int, int);   // +0xa0
    virtual int GetW();   // +0xa4
    virtual int GetH();   // +0xa8
    virtual int GetL();   // +0xac
    virtual int GetT();   // +0xb0
    virtual int GetR();   // +0xb4
    virtual int GetB();   // +0xb8
    virtual int GetArea(int);   // +0xbc
    virtual int GetArea_48_00684280();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_00684280();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_00684280(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_00684280(int, int);   // +0xe8
    virtual int ScreenToWindowCoordinates(int, int);   // +0xec
    virtual int WindowToScreenCoordinates(int, int);   // +0xf0
    virtual int WindowToWindowCoordinates(int, int, int);   // +0xf4
    virtual int IsPointInWindowScreenCoordinates(int, int);   // +0xf8
    virtual int GetID();   // +0xfc
    virtual int SetID(int);   // +0x100
    virtual int GetInstanceID();   // +0x104
    virtual int SetInstanceID(int);   // +0x108
    virtual int GetFlag(int);   // +0x10c
    virtual int SetFlag(int, int);   // +0x110
    virtual int ShowWindow();   // +0x114
    virtual int HideWindow();   // +0x118
    virtual int IsVisible();   // +0x11c
    virtual int IsEnabled();   // +0x120
    virtual int GetCaption();   // +0x124
    virtual int SetCaption();   // +0x128
    virtual int GetKeyboardAccelerator();   // +0x12c
    virtual int SetKeyboardAccelerator(int);   // +0x130
    virtual int AccelerateKeyboardMsg(int);   // +0x134
    virtual int GetKeyEquivalent();   // +0x138
    virtual int SetKeyEquivalent(int);   // +0x13c
    virtual int CheckKeyEquivalent(int, int);   // +0x140
    virtual int MakeKeyEquivalent(int, int);   // +0x144
    virtual int IsChildKeyEquivalent_00684280(int, int);   // +0x148
    virtual int ProcessCursorMessage_00684280(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_00684280();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_00684280();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_00684280();   // +0x174
    virtual int GetBufferToDrawTo_00684280();   // +0x178
    virtual int SetBufferToDrawTo_00684280();   // +0x17c
    virtual int SetBufferToDrawToRecursive_00684280();   // +0x180
    virtual int SetAreaToDrawTo_00684280();   // +0x184
    virtual int SetAreaToDrawToRecursive_00684280();   // +0x188
    virtual int GetAreaToDrawTo_00684280();   // +0x18c
    virtual int PrivateBuffer_00684280(int);   // +0x190
    virtual int GetPrivateBuffer_00684280();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_00684280(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_00684280(int);   // +0x1a4
    virtual int SetFillColor_106_00684280(int);   // +0x1a8
    virtual int SetFillColor_107_00684280(int, int, int);   // +0x1ac
    virtual int MakeFillColor_00684280(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_00684280(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_00684280(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_00684280(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_00684280(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_00684280(int);   // +0x200
    virtual int DebugInstanceTag_00684280(int);   // +0x204
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int GZOnKeyUp(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_00684280(int);   // +0x214
    virtual int DoWriteRecord_00684280(int, int, int);   // +0x218
    virtual int DoWriteRecord_135_00684280(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136_00684280(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_00684280(int, int, int);   // +0x224
    virtual int DoWriteRecord_138_00684280(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_00684280(int, int);   // +0x230
    virtual int DebugInstanceTag_141_00684280(int);   // +0x234
    virtual int DebugInstanceTag_142_00684280(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_00684280(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_00684280(int, int);   // +0x24c
    virtual int slot148_00684280(int);   // +0x250
    virtual int is_point_transparent_00684280(int, int);   // +0x254
    virtual int create_private_buffer_00684280(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 00684280
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define AT(T,o) (*(T*)((char*)this+(o)))
void* __cdecl FUN_005e55e0_00684280(unsigned);
struct Var_00684280 { int a; int* d; int rest[2]; Var_00684280* FUN_009166d4(); void FUN_00915014(int, int); void FUN_00915eb5(); char _dbs_prm[4]; };
struct Base4_00684280 { void FUN_00686450(); };
struct Dlg_00684280 { V1 virtual void AddRef(); V4 virtual void SetV(Var_00684280*); virtual void Exec(Var_00684280*); };
struct Vw_00684280 { V1 V1 V1 virtual void A(int); virtual void B(int); };
struct Win { V4 V1 virtual void Done(); V16 V16 V16 V1 virtual void Pos(int, int, int, int); virtual void Move(int, int); };
struct Win2_00684280 { V16 V16 V4 V4 V1 virtual int W(); virtual int H(); };
struct Hold_00684280 { V1 V1 V1 virtual Win2_00684280* Top(); V16 V16 V4 V1 virtual int Add(Win*); };
struct Child_00684280 { V64 V4 virtual void Set(int, int); };
struct Par_00684280 { V4 V1 V1 virtual Hold_00684280* GetH(); V16 V4 V4 V1 V1 V1 virtual Child_00684280* Find(unsigned); };
struct Sink_00684280 { V4 V4 V1 virtual void Put(int*); };
struct T { V4 V4 V4 V1 virtual void Close(int); void Run(); };
#pragma code_seg(".text$00684280")
void T::Run()
{
    T* self = this;
    Var_00684280 out_s1;
    out_s1.FUN_009166d4();
    int* o = (int*)FUN_005e55e0_00684280(0x12c);
    if (o != 0)
    {
        *o = 0xaace34;
        ((Base4_00684280*)(o + 1))->FUN_00686450();
        *o = 0xaad0d8;
        *(o + 1) = 0xaad0b4;
        o[2] = 0xaace58;
        ((Var_00684280*)(o + 0x46))->FUN_009166d4();
    }
    else
    {
        o = 0;
    }
    ((Dlg_00684280*)o)->AddRef();
    char ok;
    {
    Var_00684280 v_s1;
    v_s1.FUN_009166d4();
    v_s1.FUN_00915014(0, 3);
    v_s1.d[0] = AT(int, 0xfc);
    v_s1.d[1] = AT(int, 0xf8);
    v_s1.d[2] = AT(int, 0x100);
    ((Dlg_00684280*)o)->SetV(&v_s1);
    Vw_00684280* vw = (Vw_00684280*)(o + 1);
    vw->B(1);
    vw->A(1);
    Win* win = (Win*)(o + 2);
    win->Pos(0, 0, 0x23f, 0x1db);
    {
        win->Move(((((Par_00684280*)((char*)this + 8))->GetH()->Top())->W() - 0x23f) / 2, ((((Par_00684280*)((char*)this + 8))->GetH()->Top())->H() - 0x1db) / 2);
        int added = ((Par_00684280*)((char*)this + 8))->GetH()->Add(win);
        ok = added == 0;
        {
            ((Dlg_00684280*)o)->Exec(&out_s1);
            win->Done();
            v_s1.FUN_00915eb5();
        }
    }
    }
        {
            if (!ok)
            {
                int tmp[3];
                tmp[0] = 0;
                tmp[1] = 0;
                tmp[2] = 0;
                int* d = out_s1.d;
                tmp[1] = d[0];
                tmp[0] = d[1];
                tmp[2] = d[2];
                AT(Sink_00684280*, 0x104)->Put(tmp);
                Child_00684280* c = ((Par_00684280*)((char*)this + 8))->Find(0xda0adbaa);
                AT(char, 0x11d) = 1;
                if (c != 0)
                {
                    c->Set(2, 1);
                }
                self->Close(1);
            }
            out_s1.FUN_00915eb5();
        }
}
#pragma code_seg()


