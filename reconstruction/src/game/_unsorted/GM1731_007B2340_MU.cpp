//@@block 007B2340
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinRegionScreen_00ab923c_VT_007B2340 {        // vtable 00ab923c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_007B2340(int, int);   // +0x0
    virtual int slot1_007B2340();   // +0x4
    virtual int slot2_007B2340();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4WinRegionScreen_00ab9260_VT_007B2340 {        // vtable 00ab9260, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_007B2340();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_007B2340();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_007B2340(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_007B2340(int);   // +0x68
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
    virtual int GetArea_48_007B2340();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_007B2340();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_007B2340(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_007B2340(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_007B2340(int, int);   // +0x148
    virtual int ProcessCursorMessage_007B2340(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_007B2340();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_007B2340();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_007B2340();   // +0x174
    virtual int GetBufferToDrawTo_007B2340();   // +0x178
    virtual int SetBufferToDrawTo_007B2340();   // +0x17c
    virtual int SetBufferToDrawToRecursive_007B2340();   // +0x180
    virtual int SetAreaToDrawTo_007B2340();   // +0x184
    virtual int SetAreaToDrawToRecursive_007B2340();   // +0x188
    virtual int GetAreaToDrawTo_007B2340();   // +0x18c
    virtual int PrivateBuffer_007B2340(int);   // +0x190
    virtual int GetPrivateBuffer_007B2340();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_007B2340(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_007B2340(int);   // +0x1a4
    virtual int SetFillColor_106_007B2340(int);   // +0x1a8
    virtual int SetFillColor_107_007B2340(int, int, int);   // +0x1ac
    virtual int MakeFillColor_007B2340(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_007B2340(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_007B2340(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_007B2340(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_007B2340(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_007B2340(int);   // +0x200
    virtual int DebugInstanceTag_007B2340(int);   // +0x204
    virtual int DoWinProcMessage_007B2340(int, int);   // +0x208
    virtual int DoWinProcMessage_131_007B2340(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_007B2340(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int GZOnMouseDownR(int, int, int);   // +0x21c
    virtual int DoWriteRecord_007B2340(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_007B2340(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_007B2340(int, int);   // +0x230
    virtual int GZOnMouseEnter(int);   // +0x234
    virtual int GZOnMouseExit(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_007B2340(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_007B2340(int, int);   // +0x24c
    virtual int slot148_007B2340(int);   // +0x250
    virtual int is_point_transparent_007B2340(int, int);   // +0x254
    virtual int create_private_buffer_007B2340(int, int);   // +0x258
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_007B2340; typedef unsigned int undefined4; typedef unsigned long long undefined5_007B2340;
typedef unsigned long long undefined6_007B2340; typedef unsigned long long undefined7_007B2340; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_007B2340; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_007B2340; typedef unsigned int uint3_007B2340;
typedef int code(...); typedef long double float10_007B2340; typedef unsigned short wchar16_007B2340; typedef int bool32_007B2340;
typedef unsigned int dword_007B2340; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_007B2340;
typedef struct _iobuf_007B2340 FILE; typedef int BOOL; typedef struct _tiddata_007B2340 *_ptiddata_007B2340; void int3_007B2340(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_007B2340)(a)<<8)|((ulonglong_007B2340)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_007B2340)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_007B2340)(a)<<16)|((ulonglong_007B2340)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_007B2340)(a)<<24)|((ulonglong_007B2340)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<32)|((ulonglong_007B2340)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<40)|((ulonglong_007B2340)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_007B2340)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<48)|((ulonglong_007B2340)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_007B2340)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<56)|((ulonglong_007B2340)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_007B2340)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<64)|((ulonglong_007B2340)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_007B2340)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_007B2340)(a)<<8)|((ulonglong_007B2340)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_007B2340)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_007B2340)(a)<<16)|((ulonglong_007B2340)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<24)|((ulonglong_007B2340)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<32)|((ulonglong_007B2340)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<40)|((ulonglong_007B2340)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_007B2340)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<48)|((ulonglong_007B2340)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_007B2340)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<56)|((ulonglong_007B2340)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_007B2340)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_007B2340)(((ulonglong_007B2340)(a)<<64)|((ulonglong_007B2340)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_007B2340)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_007B2340)(a)<<8)|((ulonglong_007B2340)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_007B2340)(x))
#define CONCAT32(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<16)|((ulonglong_007B2340)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<24)|((ulonglong_007B2340)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<32)|((ulonglong_007B2340)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<40)|((ulonglong_007B2340)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_007B2340)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<48)|((ulonglong_007B2340)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_007B2340)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_007B2340)(((ulonglong_007B2340)(a)<<56)|((ulonglong_007B2340)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_007B2340)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<64)|((ulonglong_007B2340)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_007B2340)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<8)|((ulonglong_007B2340)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_007B2340)(x))
#define CONCAT42(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<16)|((ulonglong_007B2340)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<24)|((ulonglong_007B2340)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<32)|((ulonglong_007B2340)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<40)|((ulonglong_007B2340)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_007B2340)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_007B2340)(((ulonglong_007B2340)(a)<<48)|((ulonglong_007B2340)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_007B2340)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<56)|((ulonglong_007B2340)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_007B2340)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<64)|((ulonglong_007B2340)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_007B2340)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<8)|((ulonglong_007B2340)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_007B2340)(x))
#define CONCAT52(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<16)|((ulonglong_007B2340)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<24)|((ulonglong_007B2340)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<32)|((ulonglong_007B2340)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_007B2340)(((ulonglong_007B2340)(a)<<40)|((ulonglong_007B2340)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_007B2340)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<48)|((ulonglong_007B2340)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_007B2340)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<56)|((ulonglong_007B2340)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_007B2340)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<64)|((ulonglong_007B2340)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_007B2340)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_007B2340)((a)+(b))<(ulonglong_007B2340)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<8)|((ulonglong_007B2340)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_007B2340)(x))
#define CONCAT62(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<16)|((ulonglong_007B2340)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<24)|((ulonglong_007B2340)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_007B2340)(((ulonglong_007B2340)(a)<<32)|((ulonglong_007B2340)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<40)|((ulonglong_007B2340)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_007B2340)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<48)|((ulonglong_007B2340)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_007B2340)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<56)|((ulonglong_007B2340)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_007B2340)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<64)|((ulonglong_007B2340)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_007B2340)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_007B2340)((a)+(b))<(ulonglong_007B2340)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<8)|((ulonglong_007B2340)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_007B2340)(x))
#define CONCAT72(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<16)|((ulonglong_007B2340)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_007B2340)(((ulonglong_007B2340)(a)<<24)|((ulonglong_007B2340)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<32)|((ulonglong_007B2340)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<40)|((ulonglong_007B2340)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_007B2340)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<48)|((ulonglong_007B2340)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_007B2340)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<56)|((ulonglong_007B2340)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_007B2340)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<64)|((ulonglong_007B2340)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_007B2340)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_007B2340)((a)+(b))<(ulonglong_007B2340)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<8)|((ulonglong_007B2340)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_007B2340)(x))
#define CONCAT82(a,b) ((float10_007B2340)(((ulonglong_007B2340)(a)<<16)|((ulonglong_007B2340)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<24)|((ulonglong_007B2340)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<32)|((ulonglong_007B2340)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<40)|((ulonglong_007B2340)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_007B2340)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<48)|((ulonglong_007B2340)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_007B2340)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<56)|((ulonglong_007B2340)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_007B2340)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_007B2340)(((ulonglong_007B2340)(a)<<64)|((ulonglong_007B2340)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_007B2340)((ulonglong_007B2340)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_007B2340)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_007B2340)((a)+(b))<(ulonglong_007B2340)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 __fastcall FUN_007afaa0_007B2340(int *param_1, int _edx, int param_2, uint param_3);
undefined4 __fastcall FUN_007b0af0_007B2340(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_007b0c00_007B2340(undefined4 *param_1);
void  FUN_007b0e40_007B2340(...);
void  FUN_007b0e50_007B2340(...);
undefined4 __fastcall FUN_007b0f60_007B2340(int *param_1);
void __fastcall FUN_007b1200_007B2340(undefined4 *param_1);
undefined4 __fastcall FUN_007b2320_007B2340(undefined4 param_1, int _edx, byte param_2);
// (old decl removed)
undefined4 __fastcall FUN_007b23a0_007B2340(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_007b23e0_007B2340(int *param_1, int _edx, int param_2, undefined4 *param_3);
bool __fastcall FUN_007b2440_007B2340(int *param_1);
void __fastcall FUN_007b24b0_007B2340(int *param_1);
undefined4  FUN_007b24fa_007B2340(...);
/* WARNING: Removing unreachable block (ram,0x007b25af) */ undefined4 __fastcall FUN_007b2500_007B2340(int param_1, int _edx, int *param_2, int *param_3);
undefined1 __fastcall FUN_007b2770_007B2340(int param_1, int _edx, int *param_2, undefined4 param_3, int param_4);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall FUN_007b28b0_007B2340(undefined4 param_1, int _edx, int param_2);
void __fastcall FUN_007b29e0_007B2340(int param_1);
void __fastcall FUN_007b2a30_007B2340(uint *param_1, int _edx, int *param_2);
void  FUN_007b2dd0_007B2340(int *param_1);
void __fastcall FUN_007b3110_007B2340(int param_1, int _edx, int param_2, int *param_3);
void  FUN_007b3300_007B2340(int *param_1);
undefined4 * __fastcall FUN_007b3560_007B2340(undefined4 *param_1);
void  FUN_007b3590_007B2340(...);
undefined4 __fastcall FUN_007b35a0_007B2340(undefined4 param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x007b36be) */ void  FUN_007b3670_007B2340(int *param_1, int *param_2);
int __fastcall FUN_007b3a80_007B2340(int param_1, int _edx, int param_2, int param_3);
int * __fastcall FUN_007b3b60_007B2340(int *param_1, int _edx, int param_2);
/* WARNING: Removing unreachable block (ram,0x007b3cc0) */ void __fastcall FUN_007b3c10_007B2340(int param_1);
undefined4 __fastcall FUN_007b3d30_007B2340(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_007b3d80_007B2340(int *param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4, uint param_5, char param_6);
void  FUN_007b3e60_007B2340(...);
void  FUN_007b3e70_007B2340(...);
undefined4 * __fastcall FUN_007b4090_007B2340(undefined4 *param_1);
void  FUN_007b4140_007B2340(...);
void __fastcall FUN_007b4a60_007B2340(int param_1, int _edx, int param_2, int param_3);
uint FUN_00414250_007B2340(...);
uint FUN_0046fe60_007B2340(...);
uint FUN_0048c290_007B2340(...);
uint FUN_004f20a0_007B2340(...);
uint FUN_004f20c0_007B2340(...);
uint FUN_004f2450_007B2340(...);
uint FUN_004f25f0_007B2340(...);
uint FUN_0051ca60_007B2340(...);
uint FUN_00578390_007B2340(...);
uint FUN_005dc220_007B2340(...);
uint FUN_005e55e0_007B2340(...);
uint FUN_005e5620_007B2340(...);
uint FUN_005fa810_007B2340(...);
uint FUN_00603580_007B2340(...);
uint FUN_0074c6e0_007B2340(...);
uint FUN_0076ab30_007B2340(...);
uint FUN_0076ab50_007B2340(...);
uint FUN_00777ff0_007B2340(...);
uint FUN_007780c0_007B2340(...);
uint FUN_00778130_007B2340(...);
uint FUN_00778220_007B2340(...);
uint FUN_00778d80_007B2340(...);
uint FUN_0078d6e0_007B2340(...);
uint FUN_0078dff0_007B2340(...);
uint FUN_00791360_007B2340(...);
uint FUN_007913a0_007B2340(...);
uint FUN_007abb00_007B2340(...);
uint FUN_007abb80_007B2340(...);
uint FUN_007abdf0_007B2340(...);
uint FUN_007ac110_007B2340(...);
uint FUN_007ac270_007B2340(...);
uint FUN_007ac2d0_007B2340(...);
uint FUN_007ac380_007B2340(...);
uint FUN_007ada00_007B2340(...);
uint FUN_007adc20_007B2340(...);
uint FUN_007ae510_007B2340(...);
uint FUN_007aea00_007B2340(...);
uint FUN_007aec00_007B2340(...);
uint FUN_007af720_007B2340(...);
uint FUN_007b0bb0_007B2340(...);
uint FUN_007b3030_007B2340(...);
uint FUN_007b30d0_007B2340(...);
uint FUN_007b30f0_007B2340(...);
uint FUN_007b3220_007B2340(...);
uint FUN_007b35c0_007B2340(...);
uint FUN_007b35f0_007B2340(...);
uint FUN_007b3630_007B2340(...);
uint FUN_007b3bd0_007B2340(...);
uint FUN_007b3e80_007B2340(...);
uint FUN_007b5300_007B2340(...);
uint FUN_007b5430_007B2340(...);
uint FUN_007b69e0_007B2340(...);
uint FUN_007b7530_007B2340(...);
uint FUN_007bdc90_007B2340(...);
uint FUN_007bdd60_007B2340(...);
uint FUN_007cc5b0_007B2340(...);
uint FUN_007d5230_007B2340(...);
uint FUN_00808080_007B2340(...);
uint FUN_0088fedf_007B2340(...);
uint FUN_0090cf54_007B2340(...);
uint FUN_0090cf63_007B2340(...);
uint FUN_0090d957_007B2340(...);
uint FUN_009133da_007B2340(...);
uint FUN_009134d6_007B2340(...);
uint FUN_0091359f_007B2340(...);
uint FUN_00913603_007B2340(...);
uint FUN_00913628_007B2340(...);
uint FUN_00913c46_007B2340(...);
uint FUN_009457c6_007B2340(...);
uint FUN_0099bc31_007B2340(...);
uint FUN_0099d2fe_007B2340(...);
uint FUN_0099d938_007B2340(...);
uint FUN_0099db6b_007B2340(...);
uint FUN_0099e1a2_007B2340(...);
uint FUN_009afcfe_007B2340(...);
uint FUN_009eef04_007B2340(...);
uint FUN_00a6d837_007B2340(...);
uint FUN_00a6f080_007B2340(...);
extern undefined DAT_00ab8b70_007B2340;
extern undefined DAT_00ab8b88_007B2340;
extern undefined DAT_00ab9230_007B2340;
extern undefined DAT_00b43c94_007B2340;
extern undefined DAT_00b43ca8_007B2340;
extern undefined DAT_00b43cb0_007B2340;
extern undefined DAT_00b43ccc_007B2340;
extern undefined DAT_00b43dd0_007B2340;
extern undefined PTR_FUN_00ab923c_007B2340;
extern undefined PTR_FUN_00ab924c_007B2340;
extern undefined PTR_FUN_00ab9260_007B2340;
extern undefined PTR_FUN_00ab95f0_007B2340;
extern undefined PTR_FUN_00ab9604_007B2340;
extern undefined PTR_FUN_00ab9644_007B2340;
extern undefined PTR_PTR_00a81174_007B2340;
extern undefined PTR_PTR_00a83524_007B2340;
extern undefined PTR_PTR_00a86864_007B2340;
extern undefined PTR_PTR_00ab95e0_007B2340;
extern undefined PTR_thunk_FUN_0099b774_00ab9658_007B2340;
typedef uint clock_t;

/* mac: cSC4WinRegionScreen::GZOnCommand (mac 001a5274, const) */

struct V0_007B2340 { virtual int s0_007B2340(); virtual int s1(); virtual int s2(); virtual int s3_007B2340(); virtual int s4_007B2340(); virtual int s5_007B2340(); virtual int s6_007B2340(); virtual int s7_007B2340(); virtual int s8_007B2340(); virtual int s9_007B2340(); virtual int s10_007B2340(); virtual int s11_007B2340(); virtual int s12_007B2340(); virtual int s13_007B2340(); virtual int s14_007B2340(); virtual int s15_007B2340(); virtual int s16_007B2340(); virtual int s17_007B2340(); virtual int s18_007B2340(); virtual int s19_007B2340(); virtual int s20_007B2340(); virtual int s21_007B2340(); virtual int s22_007B2340(); virtual int s23_007B2340(); virtual int s24_007B2340(); virtual int s25_007B2340(); virtual int s26_007B2340(); virtual int s27_007B2340(); virtual int s28_007B2340(); virtual int s29_007B2340(); virtual int s30_007B2340(); virtual int s31_007B2340(); virtual int s32_007B2340(); virtual int s33_007B2340(); virtual int s34_007B2340(); virtual int s35_007B2340(); virtual int s36_007B2340(); virtual int s37_007B2340(); virtual int s38_007B2340(); virtual int s39_007B2340(); virtual int s40_007B2340(); virtual int s41_007B2340(); virtual int s42_007B2340(); virtual int s43_007B2340(); virtual int s44_007B2340(); virtual int s45_007B2340(); virtual int s46_007B2340(); virtual int s47_007B2340(); virtual int s48_007B2340(); virtual int s49_007B2340(); virtual int s50_007B2340(); virtual int s51_007B2340(); virtual int s52_007B2340(); virtual int s53_007B2340(); virtual int s54_007B2340(); virtual int s55_007B2340(); virtual int s56_007B2340(); virtual int s57_007B2340(); virtual int s58_007B2340(); virtual int s59_007B2340(); virtual int s60_007B2340(); virtual int s61_007B2340(); virtual int s62_007B2340(); virtual int s63_007B2340(); virtual int s64_007B2340(); virtual int s65_007B2340(); virtual int s66_007B2340(); virtual int s67_007B2340(); virtual int s68_007B2340(); virtual int s69_007B2340(); virtual int s70_007B2340(); virtual int s71_007B2340(); virtual int s72_007B2340(); virtual int s73_007B2340(); virtual int s74_007B2340(); virtual int s75_007B2340(); virtual int s76_007B2340(); virtual int s77_007B2340(); virtual int s78_007B2340(); virtual int s79_007B2340(); virtual int s80_007B2340(); virtual int s81_007B2340(); virtual int s82_007B2340(); virtual int s83_007B2340(); virtual int s84_007B2340(); virtual int s85_007B2340(); virtual int s86_007B2340(); virtual int s87_007B2340(); virtual int s88_007B2340(); virtual int s89_007B2340(); virtual int s90_007B2340(); virtual int s91_007B2340(); virtual int s92_007B2340(); virtual int s93_007B2340(); virtual int s94_007B2340(); virtual int s95_007B2340(); virtual int s96_007B2340(); virtual int s97_007B2340(); virtual int s98_007B2340(); virtual int s99_007B2340(); virtual int s100_007B2340(); virtual int s101_007B2340(); virtual int s102_007B2340(); virtual int s103_007B2340(); virtual int s104_007B2340(); virtual int s105_007B2340(); virtual int s106_007B2340(); virtual int s107_007B2340(); virtual int s108_007B2340(); virtual int s109_007B2340(); virtual int s110_007B2340(); virtual int s111_007B2340(); virtual int s112_007B2340(); virtual int s113_007B2340(); virtual int s114_007B2340(); virtual int s115_007B2340(); virtual int s116_007B2340(); virtual int s117_007B2340(); virtual int s118_007B2340(); virtual int s119_007B2340(); virtual int s120_007B2340(); virtual int s121_007B2340(); virtual int s122_007B2340(); virtual int s123_007B2340(); virtual int s124_007B2340(); virtual int s125_007B2340(); virtual int s126_007B2340(); virtual int s127_007B2340(); };
struct V1_007B2340 { virtual int s0_007B2340(int); virtual int s1(int); virtual int s2(int); virtual int s3_007B2340(int); virtual int s4_007B2340(int); virtual int s5_007B2340(int); virtual int s6_007B2340(int); virtual int s7_007B2340(int); virtual int s8_007B2340(int); virtual int s9_007B2340(int); virtual int s10_007B2340(int); virtual int s11_007B2340(int); virtual int s12_007B2340(int); virtual int s13_007B2340(int); virtual int s14_007B2340(int); virtual int s15_007B2340(int); virtual int s16_007B2340(int); virtual int s17_007B2340(int); virtual int s18_007B2340(int); virtual int s19_007B2340(int); virtual int s20_007B2340(int); virtual int s21_007B2340(int); virtual int s22_007B2340(int); virtual int s23_007B2340(int); virtual int s24_007B2340(int); virtual int s25_007B2340(int); virtual int s26_007B2340(int); virtual int s27_007B2340(int); virtual int s28_007B2340(int); virtual int s29_007B2340(int); virtual int s30_007B2340(int); virtual int s31_007B2340(int); virtual int s32_007B2340(int); virtual int s33_007B2340(int); virtual int s34_007B2340(int); virtual int s35_007B2340(int); virtual int s36_007B2340(int); virtual int s37_007B2340(int); virtual int s38_007B2340(int); virtual int s39_007B2340(int); virtual int s40_007B2340(int); virtual int s41_007B2340(int); virtual int s42_007B2340(int); virtual int s43_007B2340(int); virtual int s44_007B2340(int); virtual int s45_007B2340(int); virtual int s46_007B2340(int); virtual int s47_007B2340(int); virtual int s48_007B2340(int); virtual int s49_007B2340(int); virtual int s50_007B2340(int); virtual int s51_007B2340(int); virtual int s52_007B2340(int); virtual int s53_007B2340(int); virtual int s54_007B2340(int); virtual int s55_007B2340(int); virtual int s56_007B2340(int); virtual int s57_007B2340(int); virtual int s58_007B2340(int); virtual int s59_007B2340(int); virtual int s60_007B2340(int); virtual int s61_007B2340(int); virtual int s62_007B2340(int); virtual int s63_007B2340(int); virtual int s64_007B2340(int); virtual int s65_007B2340(int); virtual int s66_007B2340(int); virtual int s67_007B2340(int); virtual int s68_007B2340(int); virtual int s69_007B2340(int); virtual int s70_007B2340(int); virtual int s71_007B2340(int); virtual int s72_007B2340(int); virtual int s73_007B2340(int); virtual int s74_007B2340(int); virtual int s75_007B2340(int); virtual int s76_007B2340(int); virtual int s77_007B2340(int); virtual int s78_007B2340(int); virtual int s79_007B2340(int); virtual int s80_007B2340(int); virtual int s81_007B2340(int); virtual int s82_007B2340(int); virtual int s83_007B2340(int); virtual int s84_007B2340(int); virtual int s85_007B2340(int); virtual int s86_007B2340(int); virtual int s87_007B2340(int); virtual int s88_007B2340(int); virtual int s89_007B2340(int); virtual int s90_007B2340(int); virtual int s91_007B2340(int); virtual int s92_007B2340(int); virtual int s93_007B2340(int); virtual int s94_007B2340(int); virtual int s95_007B2340(int); virtual int s96_007B2340(int); virtual int s97_007B2340(int); virtual int s98_007B2340(int); virtual int s99_007B2340(int); virtual int s100_007B2340(int); virtual int s101_007B2340(int); virtual int s102_007B2340(int); virtual int s103_007B2340(int); virtual int s104_007B2340(int); virtual int s105_007B2340(int); virtual int s106_007B2340(int); virtual int s107_007B2340(int); virtual int s108_007B2340(int); virtual int s109_007B2340(int); virtual int s110_007B2340(int); virtual int s111_007B2340(int); virtual int s112_007B2340(int); virtual int s113_007B2340(int); virtual int s114_007B2340(int); virtual int s115_007B2340(int); virtual int s116_007B2340(int); virtual int s117_007B2340(int); virtual int s118_007B2340(int); virtual int s119_007B2340(int); virtual int s120_007B2340(int); virtual int s121_007B2340(int); virtual int s122_007B2340(int); virtual int s123_007B2340(int); virtual int s124_007B2340(int); virtual int s125_007B2340(int); virtual int s126_007B2340(int); virtual int s127_007B2340(int); };
struct V2_007B2340 { virtual int s0_007B2340(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_007B2340(int,int); virtual int s4_007B2340(int,int); virtual int s5_007B2340(int,int); virtual int s6_007B2340(int,int); virtual int s7_007B2340(int,int); virtual int s8_007B2340(int,int); virtual int s9_007B2340(int,int); virtual int s10_007B2340(int,int); virtual int s11_007B2340(int,int); virtual int s12_007B2340(int,int); virtual int s13_007B2340(int,int); virtual int s14_007B2340(int,int); virtual int s15_007B2340(int,int); virtual int s16_007B2340(int,int); virtual int s17_007B2340(int,int); virtual int s18_007B2340(int,int); virtual int s19_007B2340(int,int); virtual int s20_007B2340(int,int); virtual int s21_007B2340(int,int); virtual int s22_007B2340(int,int); virtual int s23_007B2340(int,int); virtual int s24_007B2340(int,int); virtual int s25_007B2340(int,int); virtual int s26_007B2340(int,int); virtual int s27_007B2340(int,int); virtual int s28_007B2340(int,int); virtual int s29_007B2340(int,int); virtual int s30_007B2340(int,int); virtual int s31_007B2340(int,int); virtual int s32_007B2340(int,int); virtual int s33_007B2340(int,int); virtual int s34_007B2340(int,int); virtual int s35_007B2340(int,int); virtual int s36_007B2340(int,int); virtual int s37_007B2340(int,int); virtual int s38_007B2340(int,int); virtual int s39_007B2340(int,int); virtual int s40_007B2340(int,int); virtual int s41_007B2340(int,int); virtual int s42_007B2340(int,int); virtual int s43_007B2340(int,int); virtual int s44_007B2340(int,int); virtual int s45_007B2340(int,int); virtual int s46_007B2340(int,int); virtual int s47_007B2340(int,int); virtual int s48_007B2340(int,int); virtual int s49_007B2340(int,int); virtual int s50_007B2340(int,int); virtual int s51_007B2340(int,int); virtual int s52_007B2340(int,int); virtual int s53_007B2340(int,int); virtual int s54_007B2340(int,int); virtual int s55_007B2340(int,int); virtual int s56_007B2340(int,int); virtual int s57_007B2340(int,int); virtual int s58_007B2340(int,int); virtual int s59_007B2340(int,int); virtual int s60_007B2340(int,int); virtual int s61_007B2340(int,int); virtual int s62_007B2340(int,int); virtual int s63_007B2340(int,int); virtual int s64_007B2340(int,int); virtual int s65_007B2340(int,int); virtual int s66_007B2340(int,int); virtual int s67_007B2340(int,int); virtual int s68_007B2340(int,int); virtual int s69_007B2340(int,int); virtual int s70_007B2340(int,int); virtual int s71_007B2340(int,int); virtual int s72_007B2340(int,int); virtual int s73_007B2340(int,int); virtual int s74_007B2340(int,int); virtual int s75_007B2340(int,int); virtual int s76_007B2340(int,int); virtual int s77_007B2340(int,int); virtual int s78_007B2340(int,int); virtual int s79_007B2340(int,int); virtual int s80_007B2340(int,int); virtual int s81_007B2340(int,int); virtual int s82_007B2340(int,int); virtual int s83_007B2340(int,int); virtual int s84_007B2340(int,int); virtual int s85_007B2340(int,int); virtual int s86_007B2340(int,int); virtual int s87_007B2340(int,int); virtual int s88_007B2340(int,int); virtual int s89_007B2340(int,int); virtual int s90_007B2340(int,int); virtual int s91_007B2340(int,int); virtual int s92_007B2340(int,int); virtual int s93_007B2340(int,int); virtual int s94_007B2340(int,int); virtual int s95_007B2340(int,int); virtual int s96_007B2340(int,int); virtual int s97_007B2340(int,int); virtual int s98_007B2340(int,int); virtual int s99_007B2340(int,int); virtual int s100_007B2340(int,int); virtual int s101_007B2340(int,int); virtual int s102_007B2340(int,int); virtual int s103_007B2340(int,int); virtual int s104_007B2340(int,int); virtual int s105_007B2340(int,int); virtual int s106_007B2340(int,int); virtual int s107_007B2340(int,int); virtual int s108_007B2340(int,int); virtual int s109_007B2340(int,int); virtual int s110_007B2340(int,int); virtual int s111_007B2340(int,int); virtual int s112_007B2340(int,int); virtual int s113_007B2340(int,int); virtual int s114_007B2340(int,int); virtual int s115_007B2340(int,int); virtual int s116_007B2340(int,int); virtual int s117_007B2340(int,int); virtual int s118_007B2340(int,int); virtual int s119_007B2340(int,int); virtual int s120_007B2340(int,int); virtual int s121_007B2340(int,int); virtual int s122_007B2340(int,int); virtual int s123_007B2340(int,int); virtual int s124_007B2340(int,int); virtual int s125_007B2340(int,int); virtual int s126_007B2340(int,int); virtual int s127_007B2340(int,int); };
struct V3_007B2340 { virtual int s0_007B2340(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_007B2340(int,int,int); virtual int s4_007B2340(int,int,int); virtual int s5_007B2340(int,int,int); virtual int s6_007B2340(int,int,int); virtual int s7_007B2340(int,int,int); virtual int s8_007B2340(int,int,int); virtual int s9_007B2340(int,int,int); virtual int s10_007B2340(int,int,int); virtual int s11_007B2340(int,int,int); virtual int s12_007B2340(int,int,int); virtual int s13_007B2340(int,int,int); virtual int s14_007B2340(int,int,int); virtual int s15_007B2340(int,int,int); virtual int s16_007B2340(int,int,int); virtual int s17_007B2340(int,int,int); virtual int s18_007B2340(int,int,int); virtual int s19_007B2340(int,int,int); virtual int s20_007B2340(int,int,int); virtual int s21_007B2340(int,int,int); virtual int s22_007B2340(int,int,int); virtual int s23_007B2340(int,int,int); virtual int s24_007B2340(int,int,int); virtual int s25_007B2340(int,int,int); virtual int s26_007B2340(int,int,int); virtual int s27_007B2340(int,int,int); virtual int s28_007B2340(int,int,int); virtual int s29_007B2340(int,int,int); virtual int s30_007B2340(int,int,int); virtual int s31_007B2340(int,int,int); virtual int s32_007B2340(int,int,int); virtual int s33_007B2340(int,int,int); virtual int s34_007B2340(int,int,int); virtual int s35_007B2340(int,int,int); virtual int s36_007B2340(int,int,int); virtual int s37_007B2340(int,int,int); virtual int s38_007B2340(int,int,int); virtual int s39_007B2340(int,int,int); virtual int s40_007B2340(int,int,int); virtual int s41_007B2340(int,int,int); virtual int s42_007B2340(int,int,int); virtual int s43_007B2340(int,int,int); virtual int s44_007B2340(int,int,int); virtual int s45_007B2340(int,int,int); virtual int s46_007B2340(int,int,int); virtual int s47_007B2340(int,int,int); virtual int s48_007B2340(int,int,int); virtual int s49_007B2340(int,int,int); virtual int s50_007B2340(int,int,int); virtual int s51_007B2340(int,int,int); virtual int s52_007B2340(int,int,int); virtual int s53_007B2340(int,int,int); virtual int s54_007B2340(int,int,int); virtual int s55_007B2340(int,int,int); virtual int s56_007B2340(int,int,int); virtual int s57_007B2340(int,int,int); virtual int s58_007B2340(int,int,int); virtual int s59_007B2340(int,int,int); virtual int s60_007B2340(int,int,int); virtual int s61_007B2340(int,int,int); virtual int s62_007B2340(int,int,int); virtual int s63_007B2340(int,int,int); virtual int s64_007B2340(int,int,int); virtual int s65_007B2340(int,int,int); virtual int s66_007B2340(int,int,int); virtual int s67_007B2340(int,int,int); virtual int s68_007B2340(int,int,int); virtual int s69_007B2340(int,int,int); virtual int s70_007B2340(int,int,int); virtual int s71_007B2340(int,int,int); virtual int s72_007B2340(int,int,int); virtual int s73_007B2340(int,int,int); virtual int s74_007B2340(int,int,int); virtual int s75_007B2340(int,int,int); virtual int s76_007B2340(int,int,int); virtual int s77_007B2340(int,int,int); virtual int s78_007B2340(int,int,int); virtual int s79_007B2340(int,int,int); virtual int s80_007B2340(int,int,int); virtual int s81_007B2340(int,int,int); virtual int s82_007B2340(int,int,int); virtual int s83_007B2340(int,int,int); virtual int s84_007B2340(int,int,int); virtual int s85_007B2340(int,int,int); virtual int s86_007B2340(int,int,int); virtual int s87_007B2340(int,int,int); virtual int s88_007B2340(int,int,int); virtual int s89_007B2340(int,int,int); virtual int s90_007B2340(int,int,int); virtual int s91_007B2340(int,int,int); virtual int s92_007B2340(int,int,int); virtual int s93_007B2340(int,int,int); virtual int s94_007B2340(int,int,int); virtual int s95_007B2340(int,int,int); virtual int s96_007B2340(int,int,int); virtual int s97_007B2340(int,int,int); virtual int s98_007B2340(int,int,int); virtual int s99_007B2340(int,int,int); virtual int s100_007B2340(int,int,int); virtual int s101_007B2340(int,int,int); virtual int s102_007B2340(int,int,int); virtual int s103_007B2340(int,int,int); virtual int s104_007B2340(int,int,int); virtual int s105_007B2340(int,int,int); virtual int s106_007B2340(int,int,int); virtual int s107_007B2340(int,int,int); virtual int s108_007B2340(int,int,int); virtual int s109_007B2340(int,int,int); virtual int s110_007B2340(int,int,int); virtual int s111_007B2340(int,int,int); virtual int s112_007B2340(int,int,int); virtual int s113_007B2340(int,int,int); virtual int s114_007B2340(int,int,int); virtual int s115_007B2340(int,int,int); virtual int s116_007B2340(int,int,int); virtual int s117_007B2340(int,int,int); virtual int s118_007B2340(int,int,int); virtual int s119_007B2340(int,int,int); virtual int s120_007B2340(int,int,int); virtual int s121_007B2340(int,int,int); virtual int s122_007B2340(int,int,int); virtual int s123_007B2340(int,int,int); virtual int s124_007B2340(int,int,int); virtual int s125_007B2340(int,int,int); virtual int s126_007B2340(int,int,int); virtual int s127_007B2340(int,int,int); };
struct V4_007B2340 { virtual int s0_007B2340(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_007B2340(int,int,int,int); virtual int s4_007B2340(int,int,int,int); virtual int s5_007B2340(int,int,int,int); virtual int s6_007B2340(int,int,int,int); virtual int s7_007B2340(int,int,int,int); virtual int s8_007B2340(int,int,int,int); virtual int s9_007B2340(int,int,int,int); virtual int s10_007B2340(int,int,int,int); virtual int s11_007B2340(int,int,int,int); virtual int s12_007B2340(int,int,int,int); virtual int s13_007B2340(int,int,int,int); virtual int s14_007B2340(int,int,int,int); virtual int s15_007B2340(int,int,int,int); virtual int s16_007B2340(int,int,int,int); virtual int s17_007B2340(int,int,int,int); virtual int s18_007B2340(int,int,int,int); virtual int s19_007B2340(int,int,int,int); virtual int s20_007B2340(int,int,int,int); virtual int s21_007B2340(int,int,int,int); virtual int s22_007B2340(int,int,int,int); virtual int s23_007B2340(int,int,int,int); virtual int s24_007B2340(int,int,int,int); virtual int s25_007B2340(int,int,int,int); virtual int s26_007B2340(int,int,int,int); virtual int s27_007B2340(int,int,int,int); virtual int s28_007B2340(int,int,int,int); virtual int s29_007B2340(int,int,int,int); virtual int s30_007B2340(int,int,int,int); virtual int s31_007B2340(int,int,int,int); virtual int s32_007B2340(int,int,int,int); virtual int s33_007B2340(int,int,int,int); virtual int s34_007B2340(int,int,int,int); virtual int s35_007B2340(int,int,int,int); virtual int s36_007B2340(int,int,int,int); virtual int s37_007B2340(int,int,int,int); virtual int s38_007B2340(int,int,int,int); virtual int s39_007B2340(int,int,int,int); virtual int s40_007B2340(int,int,int,int); virtual int s41_007B2340(int,int,int,int); virtual int s42_007B2340(int,int,int,int); virtual int s43_007B2340(int,int,int,int); virtual int s44_007B2340(int,int,int,int); virtual int s45_007B2340(int,int,int,int); virtual int s46_007B2340(int,int,int,int); virtual int s47_007B2340(int,int,int,int); virtual int s48_007B2340(int,int,int,int); virtual int s49_007B2340(int,int,int,int); virtual int s50_007B2340(int,int,int,int); virtual int s51_007B2340(int,int,int,int); virtual int s52_007B2340(int,int,int,int); virtual int s53_007B2340(int,int,int,int); virtual int s54_007B2340(int,int,int,int); virtual int s55_007B2340(int,int,int,int); virtual int s56_007B2340(int,int,int,int); virtual int s57_007B2340(int,int,int,int); virtual int s58_007B2340(int,int,int,int); virtual int s59_007B2340(int,int,int,int); virtual int s60_007B2340(int,int,int,int); virtual int s61_007B2340(int,int,int,int); virtual int s62_007B2340(int,int,int,int); virtual int s63_007B2340(int,int,int,int); virtual int s64_007B2340(int,int,int,int); virtual int s65_007B2340(int,int,int,int); virtual int s66_007B2340(int,int,int,int); virtual int s67_007B2340(int,int,int,int); virtual int s68_007B2340(int,int,int,int); virtual int s69_007B2340(int,int,int,int); virtual int s70_007B2340(int,int,int,int); virtual int s71_007B2340(int,int,int,int); virtual int s72_007B2340(int,int,int,int); virtual int s73_007B2340(int,int,int,int); virtual int s74_007B2340(int,int,int,int); virtual int s75_007B2340(int,int,int,int); virtual int s76_007B2340(int,int,int,int); virtual int s77_007B2340(int,int,int,int); virtual int s78_007B2340(int,int,int,int); virtual int s79_007B2340(int,int,int,int); virtual int s80_007B2340(int,int,int,int); virtual int s81_007B2340(int,int,int,int); virtual int s82_007B2340(int,int,int,int); virtual int s83_007B2340(int,int,int,int); virtual int s84_007B2340(int,int,int,int); virtual int s85_007B2340(int,int,int,int); virtual int s86_007B2340(int,int,int,int); virtual int s87_007B2340(int,int,int,int); virtual int s88_007B2340(int,int,int,int); virtual int s89_007B2340(int,int,int,int); virtual int s90_007B2340(int,int,int,int); virtual int s91_007B2340(int,int,int,int); virtual int s92_007B2340(int,int,int,int); virtual int s93_007B2340(int,int,int,int); virtual int s94_007B2340(int,int,int,int); virtual int s95_007B2340(int,int,int,int); virtual int s96_007B2340(int,int,int,int); virtual int s97_007B2340(int,int,int,int); virtual int s98_007B2340(int,int,int,int); virtual int s99_007B2340(int,int,int,int); virtual int s100_007B2340(int,int,int,int); virtual int s101_007B2340(int,int,int,int); virtual int s102_007B2340(int,int,int,int); virtual int s103_007B2340(int,int,int,int); virtual int s104_007B2340(int,int,int,int); virtual int s105_007B2340(int,int,int,int); virtual int s106_007B2340(int,int,int,int); virtual int s107_007B2340(int,int,int,int); virtual int s108_007B2340(int,int,int,int); virtual int s109_007B2340(int,int,int,int); virtual int s110_007B2340(int,int,int,int); virtual int s111_007B2340(int,int,int,int); virtual int s112_007B2340(int,int,int,int); virtual int s113_007B2340(int,int,int,int); virtual int s114_007B2340(int,int,int,int); virtual int s115_007B2340(int,int,int,int); virtual int s116_007B2340(int,int,int,int); virtual int s117_007B2340(int,int,int,int); virtual int s118_007B2340(int,int,int,int); virtual int s119_007B2340(int,int,int,int); virtual int s120_007B2340(int,int,int,int); virtual int s121_007B2340(int,int,int,int); virtual int s122_007B2340(int,int,int,int); virtual int s123_007B2340(int,int,int,int); virtual int s124_007B2340(int,int,int,int); virtual int s125_007B2340(int,int,int,int); virtual int s126_007B2340(int,int,int,int); virtual int s127_007B2340(int,int,int,int); };
struct V5_007B2340 { virtual int s0_007B2340(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_007B2340(int,int,int,int,int); virtual int s4_007B2340(int,int,int,int,int); virtual int s5_007B2340(int,int,int,int,int); virtual int s6_007B2340(int,int,int,int,int); virtual int s7_007B2340(int,int,int,int,int); virtual int s8_007B2340(int,int,int,int,int); virtual int s9_007B2340(int,int,int,int,int); virtual int s10_007B2340(int,int,int,int,int); virtual int s11_007B2340(int,int,int,int,int); virtual int s12_007B2340(int,int,int,int,int); virtual int s13_007B2340(int,int,int,int,int); virtual int s14_007B2340(int,int,int,int,int); virtual int s15_007B2340(int,int,int,int,int); virtual int s16_007B2340(int,int,int,int,int); virtual int s17_007B2340(int,int,int,int,int); virtual int s18_007B2340(int,int,int,int,int); virtual int s19_007B2340(int,int,int,int,int); virtual int s20_007B2340(int,int,int,int,int); virtual int s21_007B2340(int,int,int,int,int); virtual int s22_007B2340(int,int,int,int,int); virtual int s23_007B2340(int,int,int,int,int); virtual int s24_007B2340(int,int,int,int,int); virtual int s25_007B2340(int,int,int,int,int); virtual int s26_007B2340(int,int,int,int,int); virtual int s27_007B2340(int,int,int,int,int); virtual int s28_007B2340(int,int,int,int,int); virtual int s29_007B2340(int,int,int,int,int); virtual int s30_007B2340(int,int,int,int,int); virtual int s31_007B2340(int,int,int,int,int); virtual int s32_007B2340(int,int,int,int,int); virtual int s33_007B2340(int,int,int,int,int); virtual int s34_007B2340(int,int,int,int,int); virtual int s35_007B2340(int,int,int,int,int); virtual int s36_007B2340(int,int,int,int,int); virtual int s37_007B2340(int,int,int,int,int); virtual int s38_007B2340(int,int,int,int,int); virtual int s39_007B2340(int,int,int,int,int); virtual int s40_007B2340(int,int,int,int,int); virtual int s41_007B2340(int,int,int,int,int); virtual int s42_007B2340(int,int,int,int,int); virtual int s43_007B2340(int,int,int,int,int); virtual int s44_007B2340(int,int,int,int,int); virtual int s45_007B2340(int,int,int,int,int); virtual int s46_007B2340(int,int,int,int,int); virtual int s47_007B2340(int,int,int,int,int); virtual int s48_007B2340(int,int,int,int,int); virtual int s49_007B2340(int,int,int,int,int); virtual int s50_007B2340(int,int,int,int,int); virtual int s51_007B2340(int,int,int,int,int); virtual int s52_007B2340(int,int,int,int,int); virtual int s53_007B2340(int,int,int,int,int); virtual int s54_007B2340(int,int,int,int,int); virtual int s55_007B2340(int,int,int,int,int); virtual int s56_007B2340(int,int,int,int,int); virtual int s57_007B2340(int,int,int,int,int); virtual int s58_007B2340(int,int,int,int,int); virtual int s59_007B2340(int,int,int,int,int); virtual int s60_007B2340(int,int,int,int,int); virtual int s61_007B2340(int,int,int,int,int); virtual int s62_007B2340(int,int,int,int,int); virtual int s63_007B2340(int,int,int,int,int); virtual int s64_007B2340(int,int,int,int,int); virtual int s65_007B2340(int,int,int,int,int); virtual int s66_007B2340(int,int,int,int,int); virtual int s67_007B2340(int,int,int,int,int); virtual int s68_007B2340(int,int,int,int,int); virtual int s69_007B2340(int,int,int,int,int); virtual int s70_007B2340(int,int,int,int,int); virtual int s71_007B2340(int,int,int,int,int); virtual int s72_007B2340(int,int,int,int,int); virtual int s73_007B2340(int,int,int,int,int); virtual int s74_007B2340(int,int,int,int,int); virtual int s75_007B2340(int,int,int,int,int); virtual int s76_007B2340(int,int,int,int,int); virtual int s77_007B2340(int,int,int,int,int); virtual int s78_007B2340(int,int,int,int,int); virtual int s79_007B2340(int,int,int,int,int); virtual int s80_007B2340(int,int,int,int,int); virtual int s81_007B2340(int,int,int,int,int); virtual int s82_007B2340(int,int,int,int,int); virtual int s83_007B2340(int,int,int,int,int); virtual int s84_007B2340(int,int,int,int,int); virtual int s85_007B2340(int,int,int,int,int); virtual int s86_007B2340(int,int,int,int,int); virtual int s87_007B2340(int,int,int,int,int); virtual int s88_007B2340(int,int,int,int,int); virtual int s89_007B2340(int,int,int,int,int); virtual int s90_007B2340(int,int,int,int,int); virtual int s91_007B2340(int,int,int,int,int); virtual int s92_007B2340(int,int,int,int,int); virtual int s93_007B2340(int,int,int,int,int); virtual int s94_007B2340(int,int,int,int,int); virtual int s95_007B2340(int,int,int,int,int); virtual int s96_007B2340(int,int,int,int,int); virtual int s97_007B2340(int,int,int,int,int); virtual int s98_007B2340(int,int,int,int,int); virtual int s99_007B2340(int,int,int,int,int); virtual int s100_007B2340(int,int,int,int,int); virtual int s101_007B2340(int,int,int,int,int); virtual int s102_007B2340(int,int,int,int,int); virtual int s103_007B2340(int,int,int,int,int); virtual int s104_007B2340(int,int,int,int,int); virtual int s105_007B2340(int,int,int,int,int); virtual int s106_007B2340(int,int,int,int,int); virtual int s107_007B2340(int,int,int,int,int); virtual int s108_007B2340(int,int,int,int,int); virtual int s109_007B2340(int,int,int,int,int); virtual int s110_007B2340(int,int,int,int,int); virtual int s111_007B2340(int,int,int,int,int); virtual int s112_007B2340(int,int,int,int,int); virtual int s113_007B2340(int,int,int,int,int); virtual int s114_007B2340(int,int,int,int,int); virtual int s115_007B2340(int,int,int,int,int); virtual int s116_007B2340(int,int,int,int,int); virtual int s117_007B2340(int,int,int,int,int); virtual int s118_007B2340(int,int,int,int,int); virtual int s119_007B2340(int,int,int,int,int); virtual int s120_007B2340(int,int,int,int,int); virtual int s121_007B2340(int,int,int,int,int); virtual int s122_007B2340(int,int,int,int,int); virtual int s123_007B2340(int,int,int,int,int); virtual int s124_007B2340(int,int,int,int,int); virtual int s125_007B2340(int,int,int,int,int); virtual int s126_007B2340(int,int,int,int,int); virtual int s127_007B2340(int,int,int,int,int); };
#define VC0(o,n) ((V0_007B2340*)(o))->s##n()
#define VC1(o,n,a0) ((V1_007B2340*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_007B2340*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_007B2340*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_007B2340*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_007B2340*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#pragma code_seg(".text$007B2340")
#define W7B_4_007B2340(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define W7B_16_007B2340(a) W7B_4_007B2340(a##0) W7B_4_007B2340(a##1) W7B_4_007B2340(a##2) W7B_4_007B2340(a##3)
struct W7B2340_007B2340 {
  virtual bool QI(unsigned id, void **out);
  virtual void AddRef();
  virtual void Release();
  W7B_4_007B2340(a) W7B_4_007B2340(b) W7B_16_007B2340(c) virtual void x27(); virtual void x28(); virtual void x29(); virtual void x30(); virtual void x31_007B2340();
  virtual void Reg(unsigned id, void *fn, int d);
  W7B_16_007B2340(d) W7B_16_007B2340(e) virtual void f65_007B2340(); virtual void f66_007B2340(); virtual void f67_007B2340();
  virtual void SetFlags(unsigned f, unsigned m);
  W7B_16_007B2340(g) virtual void h85_007B2340();
  virtual void Attach(int d);
};
bool FUN_007b2340_007B2340(int a, int b, W7B2340_007B2340 *o, int d)
{
    o->SetFlags(0x8000, 0);
    W7B2340_007B2340 *q;
    if (o->QI(0x8810, (void **)&q)) {
        o->Attach(d);
        q->Release();
    }
    o->Reg(0x22ba0121, (void *)FUN_007b2340_007B2340, d);
    return true;
}
#pragma code_seg()




