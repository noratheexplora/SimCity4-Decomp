// NM 008B2AC0 cDbgWinX::Ctor8B2AC0: orig 166 B, ours 166 B, 10 diff lines; constructor; only instruction scheduling of the stores differs
// NM 008B0320 cObjB::Dtor8B0320: orig 126 B, ours 133 B, 74 diff lines; destructor of the breakpoint-manager object, tree member cleared by hand
// NM 008B1BF0 cDbgWinX::Shutdown8B1BF0: orig 264 B, ours 228 B, 42 diff lines; virtual Shutdown of the debugger window
// NM 008B1E00 cDbgWinX::Fn8B1E00: orig 206 B, ours 218 B, 66 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008B2380 cDbgWinX::Fn8B2380: orig 444 B, ours 296 B, 168 diff lines; std::set iteration/erase written with STLport iterators instead of the inlined tree code
// NM 008B2C80 cDbgWinX::Fn8B2C80: orig 492 B, ours 207 B, 127 diff lines; logic approximate (fills a listbox from text); original is 492 B
// NM 008B3550 cDbgWinX::Fn8B3550: orig 503 B, ours 460 B, 131 diff lines; logic approximate (breakpoint list refresh); string temps simplified
// NM 008B32B0 cObjBy::Fn8B32B0: orig 665 B, ours 563 B, 317 diff lines; breakpoint creation; tail (set insert, 6C0030/412040 helpers) not transcribed
// NM 008B0A90 cDbgWinX::Fn8B0A90: orig 419 B, ours 387 B, 174 diff lines; modal dialog creation; string literal contents unknown
// NM 008B0860 cDbgWinX::Fn8B0860: orig 372 B, ours 329 B, 131 diff lines; service registration; string literal contents unknown
// NM 008B2960 cDbgWinX::Fn8B2960: orig 345 B, ours 397 B, 189 diff lines; middle part guessed; calls members of the debug window via inferred slots
// NM 008B2E70 cDbgWinX::Fn8B2E70x: orig 572 B, ours 735 B, 274 diff lines; listbox creation as a straight sequence of virtual calls; string literal contents unknown
#include <string.h>
#include <stdio.h>
#include <vector>
#include <string>
#include <list>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cGZMessage { uint32_t type, data1, data2, data3; };

struct lua_State { char pad0[0x10]; void *l_G; char pad1[0x2e - 0x14]; unsigned short nCcalls; };
struct lua_Debug { int event; const char *name; const char *namewhat; const char *what; const char *source; int currentline; char rest[0x60 - 0x18]; };
extern "C" {
int lua_getstack(lua_State *L, int level, lua_Debug *ar);
int lua_getinfo(lua_State *L, const char *what, lua_Debug *ar);
int lua_yield(lua_State *L, int nresults);
}
typedef int (*lua_CFunction)(lua_State *L);

struct sDbgCtx { char pad[0x49]; char flag; char pad2[2]; int line; };

// cSCLua slots (see LuaThreads.cpp)
class cSCLua : public Fill<4>
{
public:
	virtual lua_State *GetState() = 0;      // 4
	virtual sDbgCtx *GetCtx() = 0;          // 5
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0;
	virtual int V10() = 0;
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
	virtual int GetTop() = 0;               // 14
	virtual void SetTop(int idx) = 0;       // 15
	virtual void PushValue(int idx) = 0;    // 16
	virtual void Remove(int idx) = 0;       // 17
	virtual void Insert(int idx) = 0;       // 18
	virtual void Pop(int n) = 0;            // 19
	virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual int Type(int idx) = 0;          // 23
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0;
	virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0;
	virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0;
	virtual void s36() = 0; virtual void s37() = 0; virtual void s38() = 0; virtual void s39() = 0;
	virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0;
	virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0;
	virtual void PushNil() = 0; virtual void PushNumber(double n) = 0; virtual void s50() = 0;
	virtual void PushString(const char *s) = 0;                    // 51
	virtual void PushCClosure(lua_CFunction fn, int n) = 0;        // 52
	virtual void s53() = 0;
	virtual void PushLightUserData(void *p) = 0;                   // 54
	virtual void *NewUserData(unsigned sz) = 0;                    // 55
	virtual void NewTable() = 0;                                   // 56
	virtual void s57() = 0;
	virtual void RawGet(int idx) = 0;                              // 58
	virtual void s59() = 0; virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0;
	virtual void s63() = 0; virtual void s64() = 0;
	virtual void RawSet(int idx) = 0;                              // 65
	virtual void s66() = 0; virtual void s67() = 0;
	virtual void SetMetatable(int idx) = 0;                        // 68
};

inline cSCLua *LuaHostOf(lua_State *L) { return ((cSCLua **)L)[-1]; }

struct cLuaHolder : Fill<3> { virtual cSCLua *GetLua() = 0; };


class cIGZWinMgr; class cIGZKeyboard; class cIGZWin; class cIGZString; struct cRZRect; struct cRZPoint;
class cIGZWinKeyAccelerator; class cIGZCursor; class cIGZWinDraw; class cIGZBuffer; class cIGZVariant;
class cIGZWinMessageFilter;
typedef void *EnumChildrenCallback; typedef void *SortChildrenCallback; typedef void *EnumParamsCallback;
typedef int int32_t;
struct cWinV
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;   // 0
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual bool DoMessage(cGZMessage &msg) = 0;   // 3
	virtual bool Init() = 0;   // 4
	virtual bool Shutdown() = 0;   // 5
	virtual void Slot006() = 0;   // 6
	virtual bool SetWindowManager(cIGZWinMgr *winMgr) = 0;   // 7
	virtual void Slot008() = 0;   // 8
	virtual bool SetKeyboard(cIGZKeyboard *keyboard) = 0;   // 9
	virtual cIGZWin *GetMainWindow() = 0;   // 10
	virtual cIGZWin *GetParentWin() = 0;   // 11
	virtual bool SetParentWin(cIGZWin *win) = 0;   // 12
	virtual int32_t GetChildCount() = 0;   // 13
	virtual bool ChildAdd(cIGZWin *win) = 0;   // 14
	virtual bool ChildRemove(cIGZWin *win) = 0;   // 15
	virtual bool ChildDelete(cIGZWin *win) = 0;   // 16
	virtual bool ChildDeleteAbsolute(cIGZWin *win) = 0;   // 17
	virtual bool ChildDeleteAll() = 0;   // 18
	virtual bool ChildExistsByID(uint32_t id) = 0;   // 19
	virtual bool ChildExists(cIGZWin *win) = 0;   // 20
	virtual bool IsWinInParentChain(cIGZWin *win) = 0;   // 21
	virtual bool IsWinInChildChain(cIGZWin *win) = 0;   // 22
	virtual bool PullToFront() = 0;   // 23
	virtual bool SendToBack() = 0;   // 24
	virtual bool ChildToFrontByID(uint32_t id) = 0;   // 25
	virtual bool ChildToFront(cIGZWin *win) = 0;   // 26
	virtual bool ChildToBack(cIGZWin *win) = 0;   // 27
	virtual bool ChildStepFront(cIGZWin *win) = 0;   // 28
	virtual bool ChildStepBack(cIGZWin *win) = 0;   // 29
	virtual bool MoveRelativeTo(cIGZWin *win, bool above) = 0;   // 30
	virtual bool ChildMoveRelative(cIGZWin *win, cIGZWin *relativeTo, bool above) = 0;   // 31
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context) = 0;   // 32
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all) = 0;   // 33
	virtual cIGZWin *GetChildWindowFromID(uint32_t id) = 0;   // 34
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id) = 0;   // 35
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr) = 0;   // 36
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr) = 0;   // 37
	virtual cIGZWin *GetWindowFromPoint(int32_t x, int32_t z) = 0;   // 38
	virtual cIGZWin *GetChildWindowFromPoint(int32_t x, int32_t z) = 0;   // 39
	virtual cIGZWin *GetChildWindowFromCursorPoint(int32_t x, int32_t z) = 0;   // 40
	virtual int32_t GetW() const = 0;   // 41
	virtual int32_t GetH() const = 0;   // 42
	virtual int32_t GetL() const = 0;   // 43
	virtual int32_t GetT() const = 0;   // 44
	virtual int32_t GetR() const = 0;   // 45
	virtual int32_t GetB() const = 0;   // 46
	virtual void GetArea(cRZRect &rect) const = 0;   // 47
	virtual const cRZRect *GetAreaPtr() const = 0;   // 48
	virtual void GetAreaAbsolute(cRZRect &rect) const = 0;   // 49
	virtual const cRZRect *GetAreaAbsolutePtr() const = 0;   // 50
	virtual void SetW(int32_t width) = 0;   // 51
	virtual void SetH(int32_t height) = 0;   // 52
	virtual void SetSize(int32_t width, int32_t height) = 0;   // 53
	virtual void Slot054() = 0;   // 54
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom) = 0;   // 55
	virtual void GZWinMoveTo(int32_t x, int32_t y) = 0;   // 56
	virtual void GZWinOffset(int32_t dx, int32_t dy) = 0;   // 57
	virtual void Slot058() = 0;   // 58
	virtual void ScreenToWindowCoordinates(int32_t &x, int32_t &y) const = 0;   // 59
	virtual void WindowToScreenCoordinates(int32_t &x, int32_t &y) const = 0;   // 60
	virtual bool WindowToWindowCoordinates(cIGZWin *other, int32_t &x, int32_t &y) const = 0;   // 61
	virtual bool IsPointInWindowScreenCoordinates(int32_t x, int32_t y) = 0;   // 62
	virtual uint32_t GetID() const = 0;   // 63
	virtual void SetID(uint32_t id) = 0;   // 64
	virtual uint32_t GetInstanceID() const = 0;   // 65
	virtual bool SetInstanceID(uint32_t id) = 0;   // 66
	virtual bool GetFlag(uint32_t flag) const = 0;   // 67
	virtual uint32_t SetFlag(uint32_t flag, bool value) = 0;   // 68
	virtual void ShowWindow() = 0;   // 69
	virtual void HideWindow() = 0;   // 70
	virtual bool IsVisible() const = 0;   // 71
	virtual bool IsEnabled() const = 0;   // 72
	virtual cIGZString *GetCaption() const = 0;   // 73
	virtual cIGZString &SetCaption(cIGZString const &text) = 0;   // 74
	virtual cIGZWinKeyAccelerator *GetKeyboardAccelerator() = 0;   // 75
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator *accelerator) = 0;   // 76
	virtual bool AccelerateKeyboardMsg(cGZMessage const &msg) = 0;   // 77
	virtual uint32_t GetKeyEquivalent() = 0;   // 78
	virtual void SetKeyEquivalent(uint32_t value) = 0;   // 79
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;   // 80
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;   // 81
	virtual cIGZWin *GetChildWithKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;   // 82
	virtual void Slot083() = 0;   // 83
	virtual void UpdateCursor() = 0;   // 84
	virtual void SetCursor(cIGZCursor *cursor, bool update) = 0;   // 85
	virtual void SetNotificationTarget(cIGZWin *target) = 0;   // 86
	virtual cIGZWin *GetNotificationTarget() = 0;   // 87
	virtual bool GZPaint() = 0;   // 88
	virtual bool Plot() = 0;   // 89
	virtual void Slot090() = 0;   // 90
	virtual void InvalidateSelf() = 0;   // 91
	virtual void InvalidateSelfAndParents() = 0;   // 92
	virtual cIGZWinDraw *GetMember6C() = 0;   // 93
	virtual void *GetMember68() = 0;   // 94
	virtual void Slot095() = 0;   // 95
	virtual void Slot095Recursive() = 0;   // 96
	virtual void Slot097() = 0;   // 97
	virtual void Slot097Recursive() = 0;   // 98
	virtual void Slot099() = 0;   // 99
	virtual bool Slot100(bool value) = 0;   // 100
	virtual cIGZBuffer *GetDrawBuffer() = 0;   // 101
	virtual bool GetFillColor(uint32_t &color) = 0;   // 102
	virtual uint32_t GetFillColorNative() = 0;   // 103
	virtual void GetFillColorRGB(uint8_t &red, uint8_t &green, uint8_t &blue) = 0;   // 104
	virtual bool SetFillColor(uint32_t color) = 0;   // 105
	virtual void SetFillColorNative(uint32_t color) = 0;   // 106
	virtual void SetFillColorRGB(uint8_t red, uint8_t green, uint8_t blue) = 0;   // 107
	virtual uint32_t MakeColor(uint8_t red, uint8_t green, uint8_t blue) = 0;   // 108
	virtual void SetFadeEffectPeriod(int32_t a, int32_t b) = 0;   // 109
	virtual void GetFadeEffectPeriod(int32_t &a, int32_t &b) = 0;   // 110
	virtual void SetShadeColor(uint32_t color) = 0;   // 111
	virtual void GetShadeColor(uint32_t &color) = 0;   // 112
	virtual bool GetParam(uint32_t key, cIGZVariant **variant) = 0;   // 113
	virtual bool SetParam(uint32_t key, cIGZVariant *variant) = 0;   // 114
	virtual bool EnumParams(EnumParamsCallback callback, void *context) = 0;   // 115
	virtual bool AddMessageFilter(cIGZWinMessageFilter *filter) = 0;   // 116
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter *filter) = 0;   // 117
	virtual void SetSizeFromPoint(cRZPoint const &size) = 0;   // 118
	virtual void CenterWindowInRect(const cRZRect &rect) = 0;   // 119
	virtual void CenterWindowInRectPtr(const cRZRect *rect) = 0;   // 120
	virtual bool IsPointInWindowWindowCoordinates(int32_t x, int32_t y) = 0;   // 121
	virtual uint32_t IsPointInArea(int32_t x, int32_t y) = 0;   // 122
	virtual bool PlotComposite() = 0;   // 123
	virtual bool PlotPresent() = 0;   // 124
	virtual void SetFillColorPacked(uint32_t color) = 0;   // 125
	virtual uint32_t GetFillColorPacked() = 0;   // 126
	virtual uint32_t MakeColorFromPacked(uint32_t packed) = 0;   // 127
	virtual uint32_t GetPackedColor(uint32_t color) = 0;   // 128
	virtual bool GZOnCharacter(uint8_t character) = 0;   // 129
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers) = 0;   // 130
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers) = 0;   // 131
	virtual bool GZOnSetFocus(cIGZWin *lostFocus) = 0;   // 132
	virtual bool GZOnKillFocus(cIGZWin *gainedFocus) = 0;   // 133
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags) = 0;   // 134
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags) = 0;   // 135
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags) = 0;   // 136
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags) = 0;   // 137
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags) = 0;   // 138
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta) = 0;   // 139
	virtual bool GZOnCaptureChanged(cIGZWin *oldCapture, cIGZWin *newCapture) = 0;   // 140
	virtual bool GZOnMouseEnter(cIGZWin *previous) = 0;   // 141
	virtual bool GZOnMouseExit(uint32_t data) = 0;   // 142
	virtual bool GZOnCommand(uint32_t command, uint32_t data) = 0;   // 143
	virtual bool SendMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;   // 144
	virtual bool SendMsg(cIGZWin *win, cGZMessage const &msg) = 0;   // 145
	virtual bool PostMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;   // 146
	virtual bool PostMsg(cIGZWin *win, cGZMessage const &msg) = 0;   // 147
	virtual void s148(int del) = 0;   // 148
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;   // 149
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;   // 150
	virtual void s151() = 0;   // 151
	virtual void s152() = 0;   // 152
	virtual void s153() = 0;   // 153
	virtual void s154() = 0;   // 154
	virtual void s155() = 0;   // 155
	virtual void s156() = 0;   // 156
	virtual void s157() = 0;   // 157
	virtual void s158() = 0;   // 158
	virtual void s159() = 0;   // 159
	virtual void s160() = 0;   // 160
	virtual void s161() = 0;   // 161
	virtual void s162() = 0;   // 162
	virtual void s163() = 0;   // 163
	virtual void s164() = 0;   // 164
	virtual void s165() = 0;   // 165
	virtual void s166() = 0;   // 166
	virtual void s167() = 0;   // 167
	virtual void s168() = 0;   // 168
	virtual void s169() = 0;   // 169
	virtual void s170() = 0;   // 170
	virtual void s171() = 0;   // 171
	virtual void s172() = 0;   // 172
	virtual void s173() = 0;   // 173
	virtual void s174() = 0;   // 174
	virtual void s175() = 0;   // 175
	virtual void s176() = 0;   // 176
	virtual void s177() = 0;   // 177
	virtual void s178() = 0;   // 178
	virtual void s179() = 0;   // 179
	virtual void s180() = 0;   // 180
	virtual void s181() = 0;   // 181
	virtual void s182() = 0;   // 182
	virtual void s183() = 0;   // 183
	virtual void s184() = 0;   // 184
	virtual void s185() = 0;   // 185
	virtual void s186() = 0;   // 186
	virtual void s187() = 0;   // 187
	virtual void s188() = 0;   // 188
	virtual void s189() = 0;   // 189
	virtual void s190() = 0;   // 190
	virtual void s191() = 0;   // 191
	virtual void s192() = 0;   // 192
	virtual void s193() = 0;   // 193
	virtual void s194() = 0;   // 194
	virtual void s195() = 0;   // 195
	virtual void s196() = 0;   // 196
	virtual void s197() = 0;   // 197
	virtual void s198() = 0;   // 198
	virtual void s199() = 0;   // 199
};

class cIGZFramework : public Fill<5> { public: virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **out) = 0; };
cIGZFramework *RZGetFramework();

#include "cRZAutoRefCount.h"

class cIGZService000005A4;
template <class T, uint32_t iid, uint32_t srv>
class cRZSysServPtrGame
{
public:
	T *p;
	cRZSysServPtrGame() : p(0)
	{
		cIGZFramework *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cRZSysServPtrGame();
	operator T *() const { return p; }
};

template <class T, uint32_t iid, uint32_t srv>
struct cSvcP
{
	T *p;
	cSvcP() : p(0)
	{
		cIGZFramework *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cSvcP();
	operator T *() const { return p; }
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);
protected:
	uint32_t refCount;
};
#include <new>
void RZSTLFree(void *);
void *RZSTLAlloc(uint32_t);
#define VF(t, o) (*(volatile t *)((char *)this + (o)))
struct cIMemSvc : Fill<3>
{
	virtual void *Alloc(uint32_t n) = 0;   // 3
	virtual void Free(void *p) = 0;        // 4
};
extern cIMemSvc *gMemSvc8B2;  // 0x00B5C42C (name inferred)
typedef cSvcP<cIMemSvc, 0x3ae4beab, 0x3ae4bea3> cMemSvcP;
struct cIUnk2 { virtual bool qi(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };

__forceinline void FreeNode2(void *p)
{
	if (!gMemSvc8B2)
	{
		cMemSvcP s;
		gMemSvc8B2 = s;
	}
	gMemSvc8B2->Free(p);
}

template <int N, class B> struct Pad : Pad<N - 1, B> { virtual void f(Idx<N>, B *) = 0; };
template <class B> struct Pad<0, B> : B {};
struct W0 { virtual bool qi(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

// ---- d3 debugger window model (names inferred)
struct cLB0 : Pad<88, W0> { virtual void v91(int col, int row, int one, uint32_t color) = 0; };       // 0x16c
struct cLBa : Pad<5, cLB0> { virtual void v97(int a, int b, int c, int d) = 0; virtual void v98() = 0; };  // 0x184, 0x188
struct cLBb : Pad<13, cLBa> { virtual void v112(int col, int row, const char *text, int len, int a, int b) = 0; };  // 0x1c0

struct cIKey : Pad<7, W0> { virtual int v10() = 0; };
struct cIObj130b : Pad<1, W0> { virtual void v4(cRZString *s, void *p) = 0; virtual void v5(int r) = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9(void *out) = 0; virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13(void *out) = 0; };
struct cWin70 : Pad<66, W0> { virtual void v69() = 0; virtual void v70() = 0; };
struct cIObj13c : Pad<7, W0> { virtual int v10(const cRZString *name, struct L20 *out) = 0; };
struct cIObj130 : Pad<1, W0> { virtual lua_State *GetState() = 0; virtual void v5(int r) = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9(void *out) = 0; virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13(void *out) = 0; };
struct cIMgrD3 : Pad<6, W0>
{
	virtual void v9(int key) = 0;
	virtual void v10(int key) = 0; virtual void v11() = 0; virtual void v12() = 0;
	virtual void v13(int key, void *a, void *b) = 0; virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0; virtual void v17() = 0;
	virtual void v18(int k) = 0; virtual void v19() = 0;
	virtual bool v20(int key, void *a, void *b, void *c, void *d, void *e, int f) = 0;
};
struct cIX4 : Pad<11, W0> { virtual void v14(void *w, uint32_t type, int a, int b, int c) = 0; };
struct cIMsg2 : Pad<1, W0> { virtual uint32_t GetType() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual uint32_t v9() = 0; virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0; virtual uint32_t v14() = 0; };

struct cVarI : Pad<55, W0> { virtual void v55(cRZString *out) = 0; };
struct cVar { char b[0x14]; cVar(); cVar(const cVar &o); ~cVar(); };   // 0x9166D4 / 0x916712 / 0x915EB5
struct sVar { int kind; int type; cRZString name; cVar val; sVar() : kind(0), type(-1) {} sVar(const sVar &o); };
struct Obj20 { int f0; cRZString s4; int f18; char f1c; cRZString s20; Obj20(); Obj20(const Obj20 &o); };
struct Obj21 { cRZString s0; int f14; cRZString s18; int f2c; Obj21(); Obj21(const Obj21 &o); };
struct Obj22 { cRZString s0; cRZString s14; cRZString s28; cRZAutoRefCount<cIUnk2> f3c; int f40; Obj22(); Obj22(const Obj22 &o); ~Obj22(); };
struct N20 { N20 *next, *prev; Obj20 d; };
struct N21 { N21 *next, *prev; Obj21 d; };
struct N22 { N22 *next, *prev; Obj22 d; };
struct N23 { N23 *next, *prev; sVar d; };
struct sAlloc { sAlloc() {} };
struct L20 { N20 *head; L20(const sAlloc &a); __declspec(noinline) void clear(); __declspec(noinline) N20 *NewNode(const Obj20 &o);
	__forceinline void Destroy() { clear(); FreeNode2(head); } };
struct L21 { N21 *head; __declspec(noinline) void clear(); };
struct L22 { N22 *head; __declspec(noinline) void clear(); };
struct L23 { N23 *head; __declspec(noinline) void clear(); };
struct NS { NS *next, *prev; cRZString v; };
struct LS
{
	NS *head;
	__forceinline LS() { head = (NS *)RZSTLAlloc(sizeof(NS)); head->next = head; head->prev = head; }
	__forceinline void Destroy()
	{
		NS *p = head->next;
		while (p != head)
		{
			NS *n = p;
			p = p->next;
			cRZString *pv = &n->v;
			pv->~cRZString();
			RZSTLFree(n);
		}
		head->next = head;
		head->prev = head;
		RZSTLFree(head);
	}
};
template <class N> __forceinline void LinkBack(N *head, N *n) { n->prev = head->prev; n->next = head; head->prev->next = n; head->prev = n; }

struct sLuaDbg;
struct cFrameD3   // sub-object at +0x138 of the debugger window
{
	int level;
	bool Fn8B3C00(cIObj130 *src, L21 *out);
	bool Fn8B3E00(cIObj130 *src, int lvl, uint32_t flags, L23 *out, bool values);
	void Fn8B1FA0(int kind, cRZString *out);
	void Fn8B2090(int type, cRZString *out);
	void Fn8B0690(void *lua, cVar *v);
};
struct cSub14c { int Fn8AE780(cIObj13c *a); bool Fn8B1D60(cIObj13c *a, int idx, cRZString *name, int *row); };

struct W1 : Pad<33, W0> { virtual bool GetChildAs(uint32_t id, uint32_t iid, void **out) = 0; };   // 0x90
struct W2 : Pad<71, W1> { virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0; };       // 0x1b0
struct W3 : Pad<44, W2> { virtual void v153() = 0; virtual void v154() = 0; virtual void v155() = 0; virtual void v156() = 0; virtual void v157(int a, int b) = 0; };

struct cGZMsgD3 { uint32_t type, data1, data2, data3; };

void F8B28B0(cRZString *s);   // 0x008B28B0 (cdecl)

struct cDbgWinD3 : W3
{
	cIX4 *f04;
	char pad08[0x128 - 8];
	void *vt128;
	cIMgrD3 *mgr;             // 12c
	cRZAutoRefCount<cIObj130> src;   // 130
	cRZAutoRefCount<cLBb> lb;       // 134
	int level;                // 138
	cRZAutoRefCount<cIObj13c> f13c;  // 13c
	W3 *f140; W3 *f144; W3 *f148;
	cSub14c s14c;             // 14c
	L22 bps;                  // 150
	int f154, f158, f15c;
	bool b160, b161; char pad162[2];
	int f164;

	cFrameD3 *fr() { return (cFrameD3 *)&level; }
	void Fn8B37C0(LS *dst);
	bool GetChildAsD3(uint32_t id, uint32_t iid, void **out) { return GetChildAs(id, iid, out); }
	void Fn8B3890(L20 *out);
	void Fn8B39D0();
	Obj22 *Fn8B45C0(cRZString *name);
	void Fn8B4720();
	void Fn8B4840();
	void Fn8B4980();
	void Fn8B4BA0();
	void Fn8B5250();
	bool Fn8B53C0(cRZString *name, int line);
	void Fn8B5460();
	bool DoMessageD3(cGZMsgD3 *m);
	bool Fn8B5880(int idx);
	Obj22 *Fn8AFE40(cRZString *name);
	void Fn8AFED0();
	void Fn8AF930();
	void Fn8AF980(void *win, int line);
	void Fn8AFF60();
	int Fn8AFF20(cRZString *name);
	void Fn8B0C40(int k);
	void Fn8B2E70(cRZAutoRefCount<cIUnk2> *r, cRZString *s);
	void Fn8B30B0();
	void Fn8B0260(int a);
	void Fn8AF840(); void Fn8AF8A0(); void Fn8AF910();
	void *Fn8AFE90();
	bool DoMessageBase(cGZMsgD3 *m);
};
struct cSubA { void fn8AF280(bool b); void fn8AF3C0(bool b); void fn8AF500(bool b); };
struct cDbgSub128
{
	void *vt; int f4, f8, fc; int f10;
	bool DoMessage(cIMsg2 *m);
};

__forceinline void Transfer(N20 *pos, N20 *first, N20 *last)
{
	if (pos != last)
	{
		last->prev->next = pos;
		first->prev->next = last;
		pos->prev->next = first;
		N20 *tmp = pos->prev;
		pos->prev = last->prev;
		last->prev = first->prev;
		first->prev = tmp;
	}
}


// ---- d2: remaining functions of the debugger window class (rough drafts) ----
#include <set>
struct cIUnkR { virtual bool qi(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
#define SL(NAME, K, RET, ARGS) struct NAME : Pad<(K) / 4 - 3, W0> { virtual RET m ARGS = 0; };
struct cIFw0 : Fill<5> { virtual void GetSystemService(uint32_t srv, uint32_t iid, void **out) = 0; };
SL(cISel, 0xac, void, (int a, int row))
SL(cIMgrGetBp, 0x4c, void, (void *vec))
SL(cIMgrLine, 0x50, void, (int line, int a, int b, void *s1, void *s2, int c, int d))
SL(cIMgrCur, 0x60, int, ())
SL(cILb188, 0x188, void, ())
SL(cICellSet, 0x1c0, void, (int col, int row, const char *text, int len, int one, int zero))
SL(cIAddRow, 0x1c0, void, (int col, int row, const char *text, int len, int one, int zero))
SL(cIUnkWin, 0x2c, void, (void *p))
SL(cIMgrFind, 0x1c, int, (void *a, void *b))
SL(cIMgrSel, 0x24, void, (int idx))

struct sInfoX { cIKey *f0; char pad4[0x40 - 4]; int f40; char pad44[4]; char f48; char pad49[3]; int f4c; L20 l50; };
struct cSvcUnreg : Fill<6> { virtual void Reg(void *p, uint32_t id) = 0; };   // +0x18

struct cDbgWinX : cDbgWinD3
{
	bool Base99BC31();      // 0x0099BC31
	void *Base99A804();     // 0x0099A804
	void SetTargetA(bool b);   // 0x008AF280
	void SetTargetB(bool b);   // 0x008AF3C0
	void SetTargetC(bool b);   // 0x008AF500
	void *Shutdown8B1BF0();
	bool Fn8B1E00(sInfoX *info);
	bool Fn8B2380(bool x);
	bool Fn8B2960(bool selectLine, bool showMark);
	void Fn8B1ED0x(cRZString *s);   // 0x008B1ED0 (stdcall, one argument)
	void Fn8B2C80(cILb188 *lb, cRZString *text);
	cDbgWinX *Ctor8B2AC0();
	void Fn8B3550();
	int Fn8B32B0(sInfoX *seed, cRZString *name, int line);
	void Fn8B2E70x(cRZAutoRefCount<cIUnk2> *r, cRZString *s);
	void Base99B6A5();      // 0x0099B6A5
	void Fn8AEBC0(int a, int b);   // 0x008AEBC0
	bool Fn8B0A90(cRZString *a, cRZString *b);
	void Fn8B2540(sInfoX *s);
	static bool Fn8B0860(char *self);
	static bool Base8AED10(char *self);   // 0x008AED10 (thiscall in the original)
	std::set<sInfoX *> sets;
};
void Fn8AF6C0(int idx, int one);   // 0x008AF6C0

#pragma code_seg(".text$008B1BF0")
void *cDbgWinX::Shutdown8B1BF0()
{
	if (Base99BC31()) {
		SetTargetA(false);
		SetTargetB(false);
		SetTargetC(false);
		if (mgr) {
			cIMgrD3 *t = mgr;
			mgr = 0;
			t->Release();
		}
		if (lb.p) {
			lb.p->Release();
			lb.p = 0;
		}
		if (f13c.p) {
			f13c.p->Release();
			f13c.p = 0;
		}
		bps.clear();
		{
			cSvcP<cSvcUnreg, 0x652294c7, 0x04fa845b> svc;
			if (svc.p) {
				svc.p->Reg(this ? (char *)this + 0x128 : 0, 0xcba990d3);
				svc.p->Reg(this ? (char *)this + 0x128 : 0, 0xebaaf9be);
				svc.p->Reg(this ? (char *)this + 0x128 : 0, 0x8bd13ee2);
			}
		}
	}
	return Base99A804();
}

#pragma code_seg(".text$008B1E00")
bool cDbgWinX::Fn8B1E00(sInfoX *info)
{
	bool found = false;
	if (info->l50.head->next != info->l50.head) {
		cRZString name;
		int row = 0;
		N20 *p, *h;
		s14c.Fn8B1D60((cIObj13c *)info->f0, 0, &name, &row);
		h = info->l50.head;
		for (p = h->next; p != h; p = p->next) {
			if (p->d.s4.IsEqual(&name, false) && p->d.f18 == row) {
				found = true;
				break;
			}
		}
	}
	return found;
}

#pragma code_seg(".text$008B2380")
bool cDbgWinX::Fn8B2380(bool x)
{
	std::set<sInfoX *>::iterator it;
	f154++;
	if (f154 == 1) {
		for (it = sets.begin(); it != sets.end();) {
			sInfoX *s = *it;
			if (s->f40 <= 0 && s->f48) {
				cIKey *k = s->f0;
				if (k->v10() == 1 && !Fn8B1E00(s)) {
					f158 = (int)s;
					mgr->v9(0);
					f158 = 0;
				}
				if (k->v10() != 1)
					Fn8AEBC0(0, 0);
				if (s->f0) {
					cIKey *t = s->f0;
					s->f0 = 0;
					t->Release();
				}
				{
					std::set<sInfoX *>::iterator cur = it;
					++it;
					sets.erase(cur);
				}
				continue;
			}
			++it;
		}
	}
	f154--;
	return true;
}

#pragma code_seg(".text$008B2960")
bool cDbgWinX::Fn8B2960(bool selectLine, bool showMark)
{
	cRZString sA;
	cRZString sB;
	Fn8B1ED0x(&sB);
	cRZString sC;
	if (Fn8B0A90(&sC, &sA)) {
		cRZString sD;
		int idx = ((cIMgrFind *)mgr)->m(&sA, &sD);
		if (idx != -1) {
			if (showMark)
				((cIMgrSel *)mgr)->m(idx);
			if (selectLine)
				Fn8AF6C0(idx, 1);
		}
	}
	return true;
}

#pragma code_seg(".text$008B2AC0")
cDbgWinX *cDbgWinX::Ctor8B2AC0()
{
	Base99B6A5();
	*(volatile long *)((char *)this + 0x128) = 0xa81174;
	*(long *)this = 0xac88a0;
	*(long *)((char *)this + 0xd8) = 0xac8820;
	*(long *)((char *)this + 0x128) = 0xac8810;
	mgr = 0;
	src.p = 0;
	lb.p = 0;
	level = -1;
	f13c.p = 0;
	f140 = 0;
	f144 = 0;
	f148 = 0;
	bps.head = 0;
	{
		N22 *h = (N22 *)RZSTLAlloc(0x4c);
		h->next = h;
		h->prev = h;
		bps.head = h;
	}
	f154 = 0;
	b161 = false;
	f164 = 0;
	f158 = -1;
	b160 = true;
	return this;
}

#pragma code_seg(".text$008B2C80")
void cDbgWinX::Fn8B2C80(cILb188 *lb, cRZString *text)
{
	lb->m();
	if (text->begin() != text->end()) {
		std::string cur;
		std::string tail;
		const char *p = text->c_str();
		int row = 0;
		while (*p) {
			const char *q = p;
			while (*q && *q != '\n' && *q != '\r')
				q++;
			if (q != p)
				((cIAddRow *)lb)->m(2, row, p, q - p, 1, 0);
			((cRZString *)text)->Sprintf("%d", row + 1);
			row++;
			if (!*q)
				break;
			p = q + 1;
		}
	}
}

#pragma code_seg(".text$008B3550")
void cDbgWinX::Fn8B3550()
{
	if (mgr && src.p) {
		std::vector<int> v;
		int i, n;
		((cILb188 *)src.p)->m();
		((cIMgrGetBp *)mgr)->m(&v);
		n = (int)v.size();
		for (i = 0; i < n; i++) {
			int line = v[i];
			cRZString a, b;
			b.Sprintf("%d", line);
			((cIMgrLine *)mgr)->m(line, 0, 0, &a, &b, 0, 0);
			F8B28B0(&a);
			((cIAddRow *)src.p)->m(0, i, b.c_str(), b.size(), 1, 0);
			((cIAddRow *)src.p)->m(1, i, a.c_str(), a.size(), 1, 0);
			if (line == ((cIMgrCur *)mgr)->m())
				((cISel *)src.p)->m(0, i);
		}
	}
}
#pragma code_seg()

SL(cIWinSlot14, 0x14, struct cIWinF *, ())
SL(cIWinSlot110, 0x110, void, (int flags, int on))
SL(cIWinSlot38, 0x38, void *, ())
SL(cIWinSlot2c, 0x2c, void, (void *p))
SL(cIMgrSlot2c, 0x2c, void *, (void *p))
SL(cIWinSlotC0, 0xc0, void *, ())
SL(cIWinSlotD8, 0xd8, void, (void *p))
SL(cIWinSlot78, 0x78, void, (int a, int b, int c))
SL(cIWinSlot60, 0x60, void, (int a, int b, int c, int d))
SL(cIWinSlot30, 0x30, void, (int a))
SL(cIWinSlot118, 0x118, int, (int a, int b))
SL(cIWinSlot104, 0x104, void, (int a, int b, int c))
SL(cIWinSlot4c, 0x4c, void, (int a, int b, int c, int d))
SL(cIWinSlot3c, 0x3c, void, (void *p))
SL(cIWinSlot40, 0x40, void, (int a))
struct cIWinF : Pad<0x14 / 4 - 3, W0> { virtual void m(); };
void *Ctor9ABC95(void *mem, uint32_t id);   // 0x009ABC95 (thiscall in the original)
cIMgrD3 *Get913D22();   // 0x00913D22

#pragma code_seg(".text$008B2E70")
void cDbgWinX::Fn8B2E70x(cRZAutoRefCount<cIUnk2> *r, cRZString *s)
{
	W0 *w = (W0 *)r->p;
	void *tmp = 0;
	if (!w) {
		void *mem = ::operator new(0x2e8);
		w = mem ? (W0 *)Ctor9ABC95(mem, 0x19bff) : 0;
		w->AddRef();
		r->p = (cIUnk2 *)w;
	}
	GetChildAs(0x2ba7ffce, 0xdaa6b9be, &tmp);
	((cIWinSlot110 *)((cIWinSlot14 *)w)->m())->m(0x10000, 1);
	((cIWinSlot110 *)((cIWinSlot14 *)w)->m())->m(0x20000, 1);
	((cIWinSlot110 *)((cIWinSlot14 *)w)->m())->m(0x40000, 1);
	((cIWinSlot110 *)((cIWinSlot14 *)w)->m())->m(4, 1);
	((cIWinSlot2c *)w)->m(((cIWinSlot38 *)tmp)->m());
	{
		cIWinSlot14 *a = (cIWinSlot14 *)((cIWinSlot14 *)tmp)->m();
		cIWinSlot14 *b = (cIWinSlot14 *)((cIWinSlot14 *)w)->m();
		((cIWinSlotD8 *)b)->m(((cIWinSlotC0 *)a)->m());
	}
	((cIWinSlot78 *)w)->m(3, 0, 1);
	((cIWinSlot60 *)w)->m(0, 0, 0, 0);
	((cIWinSlot30 *)w)->m(2);
	{
		unsigned int i;
		for (i = 0; i < 3; i++) {
			int v = ((cIWinSlot118 *)tmp)->m(i, 1);
			((cIWinSlot104 *)w)->m(i, 1, v);
		}
	}
	((cIWinSlot4c *)w)->m(MakeColor(0xc0, 0xc0, 0xc0), 0, 1, 1);
	{
		cIMgrD3 *m = Get913D22();
		cRZString name("..........", 10);
		cIWinSlot2c *o = (cIWinSlot2c *)((cIMgrSlot2c *)m)->m(&name);
		if (o) {
			((cIWinSlot40 *)o)->m(1);
			((cIWinSlot3c *)w)->m(o);
			o->Release();
		}
	}
	Fn8B2C80((cILb188 *)w, s);
	((cIWinSlot2c *)this)->m(((cIWinSlot14 *)w)->m());
	if (tmp)
		((W0 *)tmp)->Release();
}

#pragma code_seg(".text$008B0320")
struct cTreeHolder { char *head; int size; };
struct cObjB
{
	void *vt0, *vt4, *vt8;
	char pad[0x34 - 0xc];
	W0 *m34;
	W0 *m38;
	cTreeHolder tree;
	void Dtor8B0320();
};
void TreeErase8AFD40(cTreeHolder *t, void *node);   // 0x008AFD40
void Base91DD53(void *self);   // 0x0091DD53 (tail call, this = self + 4)
void cObjB::Dtor8B0320()
{
	vt0 = (void *)0xac8710;
	vt4 = (void *)0xac86dc;
	vt8 = (void *)0xac86c4;
	if (tree.size) {
		TreeErase8AFD40(&tree, *(void **)(tree.head + 4));
		*(char **)(tree.head + 8) = tree.head;
		*(long *)(tree.head + 4) = 0;
		*(char **)(tree.head + 0xc) = tree.head;
		tree.size = 0;
	}
	if (tree.head)
		RZSTLFree(tree.head);
	if (m38)
		m38->Release();
	if (m34)
		m34->Release();
	Base91DD53((char *)this + 4);
}
#pragma code_seg()

SL(cSvc5c, 0x5c, void, (void *p))
SL(cSvcA4, 0xa4, int, (void *win))
SL(cSvcB0, 0xb0, void, (void *a, void *b, int c, int d, int e))
SL(cDlg48, 0x48, int, (int *out))
SL(cDlg44, 0x44, void, (void *p))
SL(cDlg14, 0x14, void, (int a))
SL(cDlgC, 0xc, cIWinSlot2c *, ())
SL(cWin100, 0x100, void, (uint32_t id))
SL(cWinE0, 0xe0, void, (int a, int b))
SL(cObj34, 0x34, void, (int a))
SL(cMgrC, 0xc, bool, (uint32_t iid, uint32_t srv, void *out))
SL(cObj10b, 0x10, bool, (int a))
SL(cObj10c, 0x10, bool, (void *a, void *b, void *c))
SL(cObj14, 0x14, void, ())
SL(cFw24, 0x24, void, (void *p))
cIMgrD3 *Get90DDF1();   // 0x0090DDF1
struct cIDlgSvcPtr { void *p; cIDlgSvcPtr() : p(0) {} ~cIDlgSvcPtr(); };   // destructor 0x004177F0
void *Ctor9A57C4(void *mem);   // 0x009A57C4 (thiscall)

#pragma code_seg(".text$008B0A90")
bool cDbgWinX::Fn8B0A90(cRZString *a0, cRZString *a1)
{
    char ok = false;
    cIDlgSvcPtr svc;
    cIFw0 *fw = (cIFw0 *)RZGetFramework();
    int res;
    if (fw)
    {
        fw->GetSystemService(0xa417445e, 0x5a4, &svc.p);
    }
    if (svc.p)
    {
        void *mem = ::operator new(0x364);
        char *dlg = 0;
        cIWinSlot2c *win;
        if (mem)
        {
            dlg = (char *)mem;
            Ctor9A57C4(mem);
            *(long *)mem = 0xac7630;
            *(long *)((char *)mem + 4) = 0xac73d0;
        }
        ((cObj14 *)dlg)->m();
        win = ((cDlgC *)dlg)->m();
        ((cWin100 *)win)->m(0x2baad750);
        ((cWinE0 *)win)->m(200, 200);
        ((cIWinSlot110 *)win)->m(0x100, 1);
        ((cDlg14 *)dlg)->m(2);
        ((cDlg44 *)dlg)->m(a0);
        if (((cSvcA4 *)svc.p)->m(win) && ((cDlg48 *)dlg)->m(&res))
        {
            if (res == 2)
            {
                ((cObj34 *)a1)->m(res);
                ok = true;
            }
            else
            {
                cRZString t1("");
                cRZString t2("");
                ((cSvcB0 *)svc.p)->m(&t2, &t1, 1, 0, 0);
            }
        }
        ((cSvc5c *)svc.p)->m(win);
        ((W0 *)dlg)->Release();
    }
    return ok;
}


#pragma code_seg(".text$008B0860")
bool cDbgWinX::Fn8B0860(char *self)
{
	cIUnkR **p34 = (cIUnkR **)(self + 0x34);
	cIUnkR **p38 = (cIUnkR **)(self + 0x38);
	if (*(char *)(self + 0x24) == 0) {
		*(char *)(self + 0x24) = 1;
		if (*p34 == 0) {
			cIMgrD3 *m1 = Get90DDF1();
			if (*p34) {
				cIUnkR *t = *p34;
				*p34 = 0;
				t->Release();
			}
			if (((cMgrC *)m1)->m(0x4b2811aa, 0x6b2811a6, p34)) {
				if (!((cObj10b *)*p34)->m(0x7e) && *p34) {
					cIUnkR *t = *p34;
					*p34 = 0;
					t->Release();
				}
			}
			if (*p34 == 0)
				return false;
			{
				cIMgrD3 *m2 = Get90DDF1();
				if (*p38) {
					cIUnkR *t = *p38;
					*p38 = 0;
					t->Release();
				}
				if (((cMgrC *)m2)->m(0x2bd13fb4, 0x2bd144df, p38)) {
					cRZString lit("");
					bool bad = !((cObj10c *)*p38)->m(*p34, 0, &lit);
					if (bad && *p38) {
						cIUnkR *t = *p38;
						*p38 = 0;
						t->Release();
					}
				}
			}
			if (*p38 == 0) {
				((cObj14 *)*p34)->m();
				if (*p34) {
					cIUnkR *t = *p34;
					*p34 = 0;
					t->Release();
				}
				return false;
			}
		}
	} else {
		cIFw0 *fw = (cIFw0 *)RZGetFramework();
		if (fw)
			((cFw24 *)fw)->m(self + 4);
	}
	return Base8AED10(self);
}
#pragma code_seg()

SL(cWin134, 0x134, int, (long ptr, long len, long x))
SL(cWinCC, 0xcc, void, (const char *text))
SL(cWin4c1, 0x4c, void, (int a))
SL(cSvc18, 0x18, int, (void *s, int a, uint32_t id))
SL(cObj18, 0x18, void, (void *s))
SL(cObjMC, 0xc, void *, ())
void *Ctor8B3200(void *mem);   // 0x008B3200 (thiscall)
bool Fn919E96(void *s);   // 0x00919E96 (cdecl)
void Fn91A93D(void *a, void *b, int c);   // 0x0091A93D (cdecl)
void Fn8B2250(void *p);   // 0x008B2250 (thiscall)
void Fn8B9770(void *a, void *fn, int n, int z);   // 0x008B9770 (cdecl)

struct cObjBy
{
	int Fn8B32B0(cRZString *a, cRZString *b, cRZString *c);
	void Fn8AEBC0y(int id, uint32_t code, int z);   // 0x008AEBC0
	void Fn8B2540y(void *s);   // 0x008B2540
};

#pragma code_seg(".text$008B32B0")
int cObjBy::Fn8B32B0(cRZString *a, cRZString *b, cRZString *c)
{
	char *self = (char *)this;
	int result = -1;
	void *mem = ::operator new(0x54);
	char *s = mem ? (char *)Ctor8B3200(mem) : 0;
	(*(long *)(self + 0x2c))++;
	if (*(long *)s == 0) {
		cRZString t1, t2;
		void *w;
		int r;
		((cIGZString *)(s + 4))->operator=(*(cIGZString *)a);
		((cIGZString *)(s + 0x18))->operator=(*(cIGZString *)b);
		*(char *)(s + 0x48) = 0;
		*(long *)(s + 0x4c) = -1;
		w = ((cObjMC *)*(void **)(self + 0x34))->m();
		r = ((cWin134 *)w)->m(*(long *)(s + 8), *(long *)(s + 0xc) - *(long *)(s + 8), *(long *)(s + 0x1c));
		if (r == 0) {
			if (Fn919E96(s + 0x18))
				Fn91A93D(s + 0x18, &t1, 0);
			t2.Sprintf("%s:%d", t1.c_str(), *(long *)(self + 0x2c));
			((cWinCC *)w)->m(t2.c_str());
			((cIWinSlot40 *)w)->m(-2);
			((cIWinSlot104 *)w)->m(0xffffd8ef, 0, 0);
		} else {
			((cWin4c1 *)w)->m(1);
		}
		if (*(cIUnkR **)s) {
			cIUnkR *t = *(cIUnkR **)s;
			*(long *)s = 0;
			t->Release();
		}
		result = ((cSvc18 *)*(void **)(self + 0x34))->m(s, 1, 0x2b2810f7);
		if (result != -1) {
			((cObj18 *)*(void **)s)->m(s);
			*(long *)(self + 0x30) = result;
			((cIGZString *)(s + 0x2c))->operator=(*(cIGZString *)c);
			Fn8B2540y(s);
			*(char *)(s + 0x48) = 1;
			Fn8B9770(((cObj14 *)*(void **)s), (void *)0x8ae850, 4, 0);
		}
		if (result == -1) {
			if (*(cIUnkR **)s) {
				cIUnkR *t = *(cIUnkR **)s;
				*(long *)s = 0;
				t->Release();
			}
			Fn8B2250(s);
			::operator delete(s);
			return result;
		}
		Fn8AEBC0y(result, 0x6ba990d8, 0);
		return result;
	}
	Fn8B2250(s);
	::operator delete(s);
	return result;
}
#pragma code_seg()
#pragma code_seg()
