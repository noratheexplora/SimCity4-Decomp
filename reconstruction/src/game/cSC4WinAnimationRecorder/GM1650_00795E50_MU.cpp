// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinAnimationRecorder_VT_00795E50 {        // vtable 00ab6010, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int cSCEditValueDlg_00795E50();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_00795E50();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_00795E50();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_00795E50(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_00795E50(int);   // +0x68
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
    virtual int GetArea_48_00795E50();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_00795E50();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_00795E50(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_00795E50(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_00795E50(int, int);   // +0x148
    virtual int ProcessCursorMessage_00795E50(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_00795E50();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_00795E50();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_00795E50();   // +0x174
    virtual int GetBufferToDrawTo_00795E50();   // +0x178
    virtual int SetBufferToDrawTo_00795E50();   // +0x17c
    virtual int SetBufferToDrawToRecursive_00795E50();   // +0x180
    virtual int SetAreaToDrawTo_00795E50();   // +0x184
    virtual int SetAreaToDrawToRecursive_00795E50();   // +0x188
    virtual int GetAreaToDrawTo_00795E50();   // +0x18c
    virtual int PrivateBuffer_00795E50(int);   // +0x190
    virtual int GetPrivateBuffer_00795E50();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_00795E50(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_00795E50(int);   // +0x1a4
    virtual int SetFillColor_106_00795E50(int);   // +0x1a8
    virtual int SetFillColor_107_00795E50(int, int, int);   // +0x1ac
    virtual int MakeFillColor_00795E50(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_00795E50(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_00795E50(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_00795E50(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_00795E50(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_00795E50(int);   // +0x200
    virtual int DebugInstanceTag_00795E50(int);   // +0x204
    virtual int KeyToFileName_00795E50(int, int);   // +0x208
    virtual int KeyToFileName_131_00795E50(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_00795E50(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int DoWriteRecord_00795E50(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_00795E50(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140_00795E50(int, int);   // +0x230
    virtual int DebugInstanceTag_141_00795E50(int);   // +0x234
    virtual int DebugInstanceTag_142_00795E50(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_00795E50(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_00795E50(int, int);   // +0x24c
    virtual int slot148_00795E50(int);   // +0x250
    virtual int is_point_transparent_00795E50(int, int);   // +0x254
    virtual int create_private_buffer_00795E50(int, int);   // +0x258
};
// ---- end generated types ----
//@@block 00795E50
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw_00795E50 { T v; W_prmw_00795E50() {} W_prmw_00795E50(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00795E50 &operator=(T x) { v = x; return *this; } };
struct StrVec_00795E50 { char* b; char* e; char* c; int al; void FUN_004089b0(StrVec_00795E50*, int, int, char*); };
struct SV3_00795E50 { char* b; char* e; char* c; };
struct Str_00795E50 { void* vt; SV3_00795E50 v; int x; int al; };
struct Bmp_00795E50;
struct Img_00795E50 { V4 V4 virtual char Save(Str_00795E50*, Bmp_00795E50*, int); };
struct Fmt_00795E50 { V4 V4 V4 V1 virtual int Get(); };
struct Mgr_00795E50 { V16 V16 V4 V4 V1 virtual Img_00795E50* Create(); };
struct SVec_00795E50 { void FUN_004522f0(Str_00795E50*); };
extern Mgr_00795E50* DAT_00b43c94_00795E50;
extern char PTR_00a80810_00795E50;
char* FUN_0090cf54_00795E50(uint);
void FUN_0090cf63_00795E50(void*);
void FUN_0090f574_00795E50(Str_00795E50*, const char*, ...);
char FUN_00919e96_00795E50(Str_00795E50*);
char FUN_0091a1a6_00795E50(Str_00795E50*);
struct cSC4WinAnimationRecorder_00795E50 {
  char p[0x13c]; Fmt_00795E50* fmt; char p1[0x164-0x140]; SVec_00795E50 files; char p2[0x17c-0x165]; int m17c; char p3[0x1a0-0x180]; W_prmw_00795E50<int> format;
  char p4[0x1c0-0x1a4]; int m1c0; int count; char p5[0x1e4-0x1c8]; Bmp_00795E50** bmps; char p6[0x210-0x1e8]; int base;
  unsigned char FUN_00795e50();
};
#pragma code_seg(".text$00795E50")
unsigned char cSC4WinAnimationRecorder_00795E50::FUN_00795e50()
{
    int *ps_x;
    char tag;
    struct LL_00795E50_00795E50 { Str_00795E50 s; StrVec_00795E50 prefix; } L;
    Str_00795E50 &s = L.s; StrVec_00795E50 &prefix = L.prefix;
    {
        char ok = 1;
        Mgr_00795E50 * pm_DAT_00b43c94 = DAT_00b43c94_00795E50;
        if (pm_DAT_00b43c94)
        {
            {
                Img_00795E50* img = pm_DAT_00b43c94->Create();
                if (0 == img)
                {
                    return 0;
                }
                char* t = (char*)this + 0x18c;
                StrVec_00795E50* src = t ? (StrVec_00795E50*)(t + 4) : 0;
                prefix.FUN_004089b0(src, 0, -1, &tag);
                for (int i = 0; i < count && ok; i++)
                {
                    Bmp_00795E50* bmp = bmps[i];
                    if (bmp != 0)
                    {
                        s.v.b = 0;
                        (s.v).e = 0;
                        s.v.c = 0;
                        char* mem = FUN_0090cf54_00795E50(8);
                        s.v.c = mem + 8;
                        (s.v).b = mem;
                        {
                            (s.v).e = mem;
                        }
                        *mem = 0;
                        s.vt = &PTR_00a80810_00795E50;
                        ps_x = &s.x;
                        *ps_x = 0;
                        format = fmt->Get();
                        switch (format)
                        {
                            default:
                            FUN_0090f574_00795E50(&s, "%s%s %03d_%03d.jpg", m17c, prefix.b, m1c0, base + i);
                            break;
                            case 2:
                            FUN_0090f574_00795E50(&s, "%s%s %03d_%03d.png", m17c, prefix.b, m1c0, base + i);
                            break;
                            case 1:
                            FUN_0090f574_00795E50(&s, "%s%s %03d_%03d.bmp", m17c, prefix.b, m1c0, base + i);
                            break;
                        }
                        if (FUN_00919e96_00795E50(&s))
                        {
                            FUN_0091a1a6_00795E50(&s);
                        }
                        ok = img->Save(&s, bmp, 100);
                        if (ok)
                        {
                            files.FUN_004522f0(&s);
                        }
                        {
                            char* buf = s.v.b;
                            s.vt = &PTR_00a80810_00795E50;
                            {
                                char* c_254 = buf;
                                char* c_91 = c_254;
                                char* c_176 = c_91;
                                if (c_176 != 0)
                                {
                                    FUN_0090cf63_00795E50(c_254);
                                }
                            }
                        }
                    }
                    else
                    {
                        ok = 0;
                    }
                }
                base += count;
                if (prefix.b)
                {
                    FUN_0090cf63_00795E50(prefix.b);
                }
                return ok;
            }
        }
    }
    return 0;
}
#pragma code_seg()


