// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC16ColumnGridEntryView_VT_0068A640 {        // vtable 00aaff28, 151 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName_0068A640();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ_0068A640();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20_0068A640(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26_0068A640(int);   // +0x68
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
    virtual int GetArea_48_0068A640();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50_0068A640();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55_0068A640(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow_0068A640(int, int);   // +0xe8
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
    virtual int IsChildKeyEquivalent_0068A640(int, int);   // +0x148
    virtual int ProcessCursorMessage_0068A640(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing_0068A640();   // +0x15c
    virtual int Shutdown_88_0068A640();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea_0068A640();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext_0068A640();   // +0x174
    virtual int GetBufferToDrawTo_0068A640();   // +0x178
    virtual int SetBufferToDrawTo_0068A640();   // +0x17c
    virtual int SetBufferToDrawToRecursive_0068A640();   // +0x180
    virtual int SetAreaToDrawTo_0068A640();   // +0x184
    virtual int SetAreaToDrawToRecursive_0068A640();   // +0x188
    virtual int GetAreaToDrawTo_0068A640();   // +0x18c
    virtual int PrivateBuffer_0068A640(int);   // +0x190
    virtual int GetPrivateBuffer_0068A640();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104_0068A640(int, int, int);   // +0x1a0
    virtual int SetFillColor_105_0068A640(int);   // +0x1a4
    virtual int SetFillColor_106_0068A640(int);   // +0x1a8
    virtual int SetFillColor_107_0068A640(int, int, int);   // +0x1ac
    virtual int MakeFillColor_0068A640(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118_0068A640(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120_0068A640(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates_0068A640(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative_0068A640(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB_0068A640(int);   // +0x200
    virtual int DebugInstanceTag_0068A640(int);   // +0x204
    virtual int KeyToFileName_0068A640(int, int);   // +0x208
    virtual int KeyToFileName_131_0068A640(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133_0068A640(int);   // +0x214
    virtual int DoWriteRecord_0068A640(int, int, int);   // +0x218
    virtual int DoWriteRecord_135_0068A640(int, int, int);   // +0x21c
    virtual int DoWriteRecord_136_0068A640(int, int, int);   // +0x220
    virtual int DoWriteRecord_137_0068A640(int, int, int);   // +0x224
    virtual int DoWriteRecord_138_0068A640(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName_140_0068A640(int, int);   // +0x230
    virtual int DebugInstanceTag_141_0068A640(int);   // +0x234
    virtual int DebugInstanceTag_142_0068A640(int);   // +0x238
    virtual int KeyToFileName_143_0068A640(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145_0068A640(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147_0068A640(int, int);   // +0x24c
    virtual int slot148_0068A640(int);   // +0x250
    virtual int is_point_transparent_0068A640(int, int);   // +0x254
    virtual int create_private_buffer_0068A640(int, int);   // +0x258
};
// ---- end generated types ----
#include <vector>
#include <string>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
int __cdecl SpecAtoi_0068A640(const char*);
__int64 __cdecl RZStringToInt64_0068A640(const char*);
double __cdecl RZStringToDouble_0068A640(const char*);
struct __declspec(novtable) IStr_68A640_0068A640 { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
class RStr_68A640_0068A640 : public IStr_68A640_0068A640, public std::string {
public:
    RStr_68A640_0068A640() : refCount(0) {}
    virtual ~RStr_68A640_0068A640() {}
    unsigned refCount;
};
struct Obj_0068A640 { V1 V1 virtual void Release(); V64 V16 V16 V4 V4 V4 virtual void Cell(int, int, RStr_68A640_0068A640*); };
struct View2_0068A640 {
    V1 V1 V1 virtual int Kind(); virtual unsigned Size();
    V64 V16 V4 V4 V1 V1 virtual char* d17c(); V1 virtual char* d184(); V1 virtual short* d18c(); V1 virtual short* d194(); V1 virtual int* d19c(); V1 virtual int* d1a4();
    V4 V1 virtual float* d1bc();
};
struct Base2_0068A640 { V16 V16 V4 virtual void Find(unsigned, unsigned, Obj_0068A640**); };
struct Sink_0068A640 { V4 V1 V1 virtual void Set(View2_0068A640*); };
struct GridView_0068A640 { void GetValue(Sink_0068A640*); };
#pragma code_seg(".text$0068A640")
void GridView_0068A640::GetValue(Sink_0068A640* out)
{
    View2_0068A640* v = (View2_0068A640*)((char*)this + 4);
    int rows = v->Size() >> 4;
    int row;
    Obj_0068A640* obj = 0;
    ((Base2_0068A640*)((char*)this - 0xd8))->Find(0xaa09aaf3, 0xdaa6b9be, &obj);
    switch (v->Kind()) {
    case 0x8002: case 0x8004: case 0x8006: {
        std::vector<unsigned long> vec(rows << 4);
        for (row = 0; row < rows; row++) {
            for (int col = 0; col < 16; col++) {
                RStr_68A640_0068A640 s;
                obj->Cell(col, row, &s);
                vec[row * 16 + col] = SpecAtoi_0068A640(s.c_str());
            }
        }
        switch (v->Kind()) {
        case 0x8006: std::copy(vec.begin(), vec.end(), v->d19c()); break;
        case 0x8004: std::copy(vec.begin(), vec.end(), v->d18c()); break;
        case 0x8002: std::copy(vec.begin(), vec.end(), v->d17c()); break;
        }
        break;
    }
    case 0x8003: case 0x8005: case 0x8007: {
        std::vector<unsigned long> vec(rows << 4);
        for (row = 0; row < rows; row++) {
            for (int col = 0; col < 16; col++) {
                RStr_68A640_0068A640 s;
                obj->Cell(col, row, &s);
                vec[row * 16 + col] = (unsigned long)RZStringToInt64_0068A640(s.c_str());
            }
        }
        switch (v->Kind()) {
        case 0x8007: std::copy(vec.begin(), vec.end(), v->d1a4()); break;
        case 0x8005: std::copy(vec.begin(), vec.end(), v->d194()); break;
        case 0x8003: std::copy(vec.begin(), vec.end(), v->d184()); break;
        }
        break;
    }
    case 0x8008: case 0x8009: break;
    case 0x800a: {
        float* d = v->d1bc();
        for (row = 0; row < rows; row++) {
            for (int col = 0; col < 16; col++) {
                RStr_68A640_0068A640 s;
                obj->Cell(col, row, &s);
                d[row * 16 + col] = (float)RZStringToDouble_0068A640(s.c_str());
            }
        }
        break;
    }
    }
    out->Set(v);
    if (obj) obj->Release();
}
#pragma code_seg()
// submitted: pilot2-e; model claude-opus-5-5
