// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinRegionScreen_00ab923c_VT {        // vtable 00ab923c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4WinRegionScreen_00ab9260_VT {        // vtable 00ab9260, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26(int);   // +0x68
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
    virtual int GetArea_48();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent(int, int);   // +0x148
    virtual int ProcessCursorMessage(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext();   // +0x174
    virtual int GetBufferToDrawTo();   // +0x178
    virtual int SetBufferToDrawTo();   // +0x17c
    virtual int SetBufferToDrawToRecursive();   // +0x180
    virtual int SetAreaToDrawTo();   // +0x184
    virtual int SetAreaToDrawToRecursive();   // +0x188
    virtual int GetAreaToDrawTo();   // +0x18c
    virtual int PrivateBuffer(int);   // +0x190
    virtual int GetPrivateBuffer();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104(int, int, int);   // +0x1a0
    virtual int SetFillColor_105(int);   // +0x1a4
    virtual int SetFillColor_106(int);   // +0x1a8
    virtual int SetFillColor_107(int, int, int);   // +0x1ac
    virtual int MakeFillColor(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB(int);   // +0x200
    virtual int DebugInstanceTag(int);   // +0x204
    virtual int DoWinProcMessage(int, int);   // +0x208
    virtual int DoWinProcMessage_131(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int DoWriteRecord(int, int, int);   // +0x220
    virtual int DoWriteRecord_137(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName(int, int);   // +0x230
    virtual int GZOnMouseEnter(int);   // +0x234
    virtual int GZOnMouseExit(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147(int, int);   // +0x24c
    virtual int slot148(int);   // +0x250
    virtual int is_point_transparent(int, int);   // +0x254
    virtual int create_private_buffer(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 007ACC90
typedef unsigned unsigned uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct U { V1 virtual void AddRef(); virtual void Release(); virtual void Init(); };
struct Dir { V1 V1 V1 virtual char Get(uint, uint, void*); };
struct Rc { int l, t, r, b; };
struct O3 { V4 V4 V4 V4 V4 V4 virtual void s24(Rc*); };
struct O2 { V4 V4 V1 V1 V1 virtual O3* s11(int); };
struct O1 { V16 V16 V1 V1 virtual O2* s34(); };
struct Qi { virtual void QI(uint, void*); };
struct Terr : U { U* FUN_007aace0(int, int); };
struct Cam : U { Cam* FUN_007ff930(); void FUN_00648f00(); };
struct Vc { int x, y, z; };
struct Cc : U {
  Cc* FUN_007cc990();
  void FUN_007cb9b0(int, int);
  void FUN_007cdaa0(float, float);
  void FUN_007cdb20(Vc*, Cam*);
  void FUN_007cd6e0(float);
};
struct Xo { V1 V1 virtual void Release(); virtual int s3(); };
struct Rd { V1 virtual void AddRef(); virtual void Release(); virtual void Init(); V1 virtual void s5(int); virtual void s6(Xo*); virtual void s7(int); virtual int s8(); virtual int s9(); V1 V1 virtual void s12(int, int); V1 V1 virtual void s15(Cam*); V1 virtual void s17(Cc*); V4 V4 V4 V1 V1 virtual void s32(U*, int, int); V16 V4 V1 V1 virtual void s55(int);
  Rd* FUN_007c9b10(); };
struct Vw : U { Vw* FUN_007ac7d0(); };
struct Msg { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void s5(uint); Msg* FUN_009134d6(); };
struct Sink { V4 virtual void s4(Msg*, int); };
extern O1* DAT_00b43c94;
extern Qi* DAT_00b43c9c;
extern U* DAT_00b43cf8;
extern int DAT_00b43dd8, DAT_00b43ddc;
extern Rd* DAT_00b43dd0;
extern U* DAT_00b43d1c;
extern Sink* DAT_00b43ccc;
Dir* __cdecl FUN_0090ddf1();
void* __cdecl FUN_005e55e0(uint);
void* __cdecl FUN_009133da(uint);
__forceinline const int& mn(const int& a, const int& b) { return b < a ? b : a; }
__forceinline const int& mx(const int& a, const int& b) { return a < b ? b : a; }
#define RESET(pm) { U* q_ = *(U**)(pm); if (q_) { *(U**)(pm) = 0; q_->Release(); } }
struct Scr {
  V16 V16 V4 V4 V1 virtual int s41(); virtual int s42();
  char p4[0x158 - 4]; U* m158; U* m15c; Cam* m160; Cc* m164; Rd* m168; U* m16c; char p170[0x1a4 - 0x170]; int m1a4;
  char FUN_007ac1a0();
  void Init();
};
#pragma code_seg(".text$007ACC90")
void Scr::Init()
{
    Xo *x;
    Rc rc;
    Vc vc;
    Dir* d = FUN_0090ddf1();
    int mw;
    RESET(&m158);
    d->Get(0xa9c73857, 0x86ad10ed, &m158);
    m158->Init();
    DAT_00b43c94->s34()->s11(m1a4)->s24(&rc);
    {
        mw = mn(rc.r - rc.l + 1, 32) * 64 / 4;
        int mh = mn(rc.b - rc.t + 1, 32) * 64 / 4;
        {
            U* n;
            void* m = FUN_005e55e0(0x28);
            if (m)
            {
                n = ((Terr*)m)->FUN_007aace0(mw, mh);
            }
            else
            {
                n = 0;
            }
            U* old = m16c;
            if (n != old)
            {
                if (n)
                {
                    n->AddRef();
                }
                m16c = n;
                if (old)
                {
                    old->Release();
                }
            }
        }
        m16c->Init();
        DAT_00b43cf8 = m16c;
        Cam** pc = &m160;
        if (!*pc)
        {
            d = FUN_0090ddf1();
            RESET(pc);
            if (!d->Get(0xe9c6262a, 0xe9c6262a, pc))
            {
                Cam* n;
                void* m = FUN_005e55e0(0x1a8);
                if (m)
                {
                    n = ((Cam*)m)->FUN_007ff930();
                }
                else
                {
                    n = 0;
                }
                Cam* old = *pc;
                if (n != old)
                {
                    if (n)
                    {
                        n->AddRef();
                    }
                    *pc = n;
                    if (old)
                    {
                        old->Release();
                    }
                }
            }
        }
        (*pc)->FUN_00648f00();
        Cc** pk = &m164;
        if (!*pk)
        {
            d = FUN_0090ddf1();
            RESET(pk);
            if (!d->Get(0xc9c628ec, 0xc9c628ec, pk))
            {
                Cc* n;
                void* m = FUN_005e55e0(0x160);
                if (m)
                {
                    n = ((Cc*)m)->FUN_007cc990();
                }
                else
                {
                    n = 0;
                }
                Cc* old = *pk;
                if (n != old)
                {
                    if (!n == 0)
                    {
                        n->AddRef();
                    }
                    *pk = n;
                    if (old)
                    {
                        old->Release();
                    }
                }
            }
        }
        {
            Cc* k = *pk;
            int a_11 = s42();
            k->FUN_007cb9b0(s41(), a_11);
        }
        (*pk)->FUN_007cdaa0((float)((rc.r - rc.l + 1) << 10), (float)((rc.b - rc.t + 1) << 10));
        *(float*)&vc.x = 512.0f;
        *(float*)&vc.y = 0.0f;
        *(float*)&vc.z = 512.0;
        (*pk)->FUN_007cdb20(&vc, *pc);
        {
            x = 0;
            void* a_3 = &x;
            DAT_00b43c9c->QI(0xc47b747c, a_3);
            {
                Rd* n = 0;
                void* m = FUN_005e55e0(0x2e8);
                if (m)
                {
                    n = ((Rd*)m)->FUN_007c9b10();
                }
                Rd* old = m168;
                if (n != old)
                {
                    if (n)
                    {
                        n->AddRef();
                    }
                    m168 = n;
                    if (old)
                    {
                        old->Release();
                    }
                }
            }
            m168->s6(x);
            {
                Rd* t = m168;
                t->s12(s41(), s42());
            }
            {
                Rd* t = m168;
                t->s7(x->s3());
            }
            m168->s15(m160);
            m168->s17(*pk);
            m168->s55(1);
            const int a_106 = (mw + 63) / 64;
            const int a_70 = (mh + 63) / 64;
            Rd* c_139 = m168;
            c_139->s5(mx((mx(a_106, a_70)), 1));
            m168->Init();
            {
                Vw* n;
                void* m = FUN_005e55e0(0x14);
                if (m)
                {
                    n = ((Vw*)m)->FUN_007ac7d0();
                }
                else
                {
                    n = 0;
                }
                Rd* t = m168;
                if (n)
                {
                    n->AddRef();
                }
                t->s32(n, 0, 0);
                if (n)
                {
                    n->Release();
                }
            }
            (*pk)->FUN_007cd6e0(0.25f);
            DAT_00b43dd8 = m168->s8();
            DAT_00b43ddc = m168->s9();
            DAT_00b43dd0 = m168;
            FUN_007ac1a0();
            d = FUN_0090ddf1();
            U** ph = &m15c;
            RESET(ph);
            d->Get(0x49822f75, 0xc97cf5cd, ph);
            (*ph)->Init();
            DAT_00b43d1c = *ph;
            Sink* sk = DAT_00b43ccc;
            if (sk)
            {
                Msg* m1;
                void* m = FUN_009133da(0x2c);
                if (m)
                {
                    m1 = ((Msg*)m)->FUN_009134d6();
                }
                else
                {
                    m1 = 0;
                }
                if (m1)
                {
                    m1->AddRef();
                }
                m1->s5(0x2b96b3ea);
                sk->s4(m1, 0);
                Msg* m2;
                m = FUN_009133da(0x2c);
                if (m)
                {
                    m2 = ((Msg*)m)->FUN_009134d6();
                }
                else
                {
                    m2 = 0;
                }
                if (m2)
                {
                    m2->AddRef();
                }
                m2->s5(0xab96b05f);
                sk->s4(m2, 0);
                m2->Release();
                m1->Release();
            }
            done:
            if (x)
            {
                x->Release();
            }
        }
    }
}
#pragma code_seg()



