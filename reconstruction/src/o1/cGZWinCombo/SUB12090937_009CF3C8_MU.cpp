// flags: o1
// cGZWin (name inferred): the framework's window base class behind the game's
// windows (its constructor is 0x0099D938, its own vtable 0x00ADC8D8), over the
// 148 slots of cIGZWin. Slot names follow gzcom-dll's cIGZWin where
// the code confirms them, else what the code does.
#include <stddef.h>
#include <time.h>
#include <stdlib.h>
#include <list>
#include <map>
#include <string>
#include <algorithm>
#include "cIGZString.h"
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "cRZUnknown.h"
#include "cRZRect.h"
#include "cGZWin.h"
#include "cIGZBuffer.h"
#include "cIGZCursor.h"
#include "cIGZDrawContext.h"
#include "cIGZDrawSystem.h"
#include "cIGZGraphicSystem.h"
#include "cIGZWinCtrlMgr.h"
#include "cIGZWinKeyAccelerator.h"
#include "cIGZWinMgr.h"
#include "cRZVariant.h"

// (the fade effect a window surface exposes)
class cIGZWinSurfaceFade : public cIGZUnknown
{
public:
	virtual void SetFade(uint32_t red, uint32_t green, uint32_t blue, uint32_t alpha) = 0;   // slot 3
};

// (cRZSysServPtr, under a name of its own as elsewhere: these calls go to the
// game-code copies of its constructors and of its destructor, 0x004495C0)
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
protected:
	T *srv;
};

typedef cRZSysServPtrGame<cIGZGraphicSystem, 0x0073283C, 0xC416025C> cGraphicSystemPtr;      // 0x00449560
typedef cRZSysServPtrGame<cIGZDrawSystem, 0x4B2EA3B3, 0xEB2EA3CB> cSurfaceFactoryPtr;   // 0x00449720

// (a buffer's drawing access: slot 4)
class cIGZBufferPixels : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual cIGZDrawContext *GetPixels() = 0;   // slot 4
};

#pragma warning(disable: 4716)
// ---- cGZWinCombo_009CF3C8 (Mac name; interface id 0x412CE496 at +0xD8): a combo box.
// Vtables 0xAE2970 (window, own virtuals from slot 151) and 0xAE2BE8
// (cIGZWinCombo_009CF3C8, 42 slots). A text edit child (id 0x53430D98) shows the
// selection; the arrow button is drawn by the combo itself.

class cIGZStrX_009CF3C8 : public cIGZUnknown
{
public:
	virtual void u03_009CF3C8() = 0; virtual void u04_009CF3C8() = 0; virtual void u05_009CF3C8() = 0; virtual void u06_009CF3C8() = 0;
	virtual void u07_009CF3C8() = 0; virtual void u08_009CF3C8() = 0; virtual void u09_009CF3C8() = 0;
	virtual bool IsEqual(const void *other, bool caseSensitive) = 0;   // slot 10
	virtual void u11_009CF3C8() = 0; virtual void u12_009CF3C8() = 0; virtual void u13_009CF3C8() = 0;
	virtual void CopyFrom_009CF3C8(void *other) = 0;   // slot 14
};

class cIGZImgX_009CF3C8 : public cIGZUnknown
{
public:
	virtual void u03_009CF3C8() = 0; virtual void u04_009CF3C8() = 0; virtual void u05_009CF3C8() = 0; virtual void u06_009CF3C8() = 0;
	virtual void u07_009CF3C8() = 0; virtual void u08_009CF3C8() = 0;
	virtual int32_t GetWidth() = 0;   // 9
	virtual int32_t GetHeight() = 0;   // 10
};

class cIGZDrawSvcC_009CF3C8 : public cIGZUnknown
{
public:
	virtual void u03_009CF3C8() = 0; virtual void u04_009CF3C8() = 0;
	virtual cIGZUnknown *GetFont(uint32_t id) = 0;   // slot 5
	virtual void u06_009CF3C8() = 0;
	virtual cIGZUnknown *GetImage_009CF3C8(uint32_t id) = 0;   // slot 7
	virtual void u08_009CF3C8() = 0; virtual void u09_009CF3C8() = 0; virtual void u10_009CF3C8() = 0; virtual void u11_009CF3C8() = 0;
	virtual void u12_009CF3C8() = 0; virtual void u13_009CF3C8() = 0; virtual void u14_009CF3C8() = 0; virtual void u15_009CF3C8() = 0;
	virtual void u16_009CF3C8() = 0; virtual void u17_009CF3C8() = 0; virtual void u18_009CF3C8() = 0; virtual void u19_009CF3C8() = 0;
	virtual void u20_009CF3C8() = 0; virtual void u21_009CF3C8() = 0; virtual void u22_009CF3C8() = 0; virtual void u23_009CF3C8() = 0;
	virtual void u24_009CF3C8() = 0; virtual void u25_009CF3C8() = 0; virtual void u26_009CF3C8() = 0; virtual void u27_009CF3C8() = 0;
	virtual void u28_009CF3C8() = 0; virtual void u29_009CF3C8() = 0; virtual void u30_009CF3C8() = 0; virtual void u31_009CF3C8() = 0;
	virtual uint32_t GetColorValue(uint32_t id) = 0;   // slot 32
};
cIGZDrawSvcC_009CF3C8 *RZGetDrawSvcC_009CF3C8();   // 0x00913C72

struct cStrAlloc_009CF3C8 { cStrAlloc_009CF3C8() {} };
struct cStrNode_009CF3C8;
struct cStrIter_009CF3C8
{
	cStrIter_009CF3C8() {}
	cStrIter_009CF3C8(cStrNode_009CF3C8 *n) : node(n) {}
	cStrIter_009CF3C8(const cStrIter_009CF3C8 &o) : node(o.node) {}
	cStrNode_009CF3C8 *node;
};
struct cStrList_009CF3C8
{
	cStrList_009CF3C8(const cStrAlloc_009CF3C8 &alloc = cStrAlloc_009CF3C8());   // 0x0043AEF0 (a list of cRZString)
	~cStrList_009CF3C8();   // 0x0043AF20
	void pop_front();   // 0x004974C0
	cStrIter_009CF3C8 erase(cStrIter_009CF3C8 it);   // 0x00456AB0
	void erase_range_009CF3C8(cStrIter_009CF3C8 first, cStrIter_009CF3C8 &last);   // 0x007B6F80
	void push_front(const cRZString &s);   // 0x0091B32D
	cStrIter_009CF3C8 insert(cStrIter_009CF3C8 pos, const cRZString &s);   // 0x00457250
	void push_back(const cRZString &s);   // 0x004580E0
	void *node;
};
struct cStrNode_009CF3C8 { cStrNode_009CF3C8 *next; cStrNode_009CF3C8 *prev; };

void __cdecl ComboDrawArrow_009CF3C8(cIGZDrawContext *draw, const cRZRect *rect, uint32_t color, uint32_t a, uint32_t b);   // 0x008D9900
class cBaseTEX_009CF3C8
{
public:
	virtual void Unused0_009CF3C8();
	uint8_t pad[0xd4];
};
class cIGZTEditX_009CF3C8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void u03_009CF3C8();
	virtual void u04_009CF3C8();
	virtual cIGZWin *AsIGZWin();
	virtual void u06_009CF3C8();
	virtual void u07_009CF3C8();
	virtual void u08_009CF3C8();
	virtual void SetFont(cIGZUnknown *font);
	virtual void u10_009CF3C8();
	virtual void u11_009CF3C8();
	virtual bool SetFontColor_009CF3C8(int32_t index, uint32_t color);
	virtual void u13_009CF3C8();
	virtual void u14_009CF3C8();
	virtual void u15_009CF3C8();
	virtual void u16_009CF3C8();
	virtual void u17_009CF3C8();
	virtual void u18_009CF3C8();
	virtual void u19_009CF3C8();
	virtual void u20_009CF3C8();
	virtual void u21_009CF3C8();
	virtual void u22_009CF3C8();
	virtual void u23_009CF3C8();
	virtual void u24_009CF3C8();
	virtual void u25_009CF3C8();
	virtual void u26_009CF3C8();
	virtual void u27_009CF3C8();
	virtual void u28_009CF3C8();
	virtual void u29_009CF3C8();
	virtual void u30_009CF3C8();
	virtual void u31_009CF3C8();
	virtual void u32_009CF3C8();
	virtual void u33_009CF3C8();
	virtual void u34_009CF3C8();
	virtual void u35_009CF3C8();
	virtual void u36_009CF3C8();
	virtual void SetOutline_009CF3C8(bool on, uint32_t color);
	virtual void u38_009CF3C8();
	virtual void u39_009CF3C8();
	virtual void SetGutterA_009CF3C8(int32_t value);
	virtual void u41_009CF3C8();
	virtual void SetGutterB_009CF3C8(int32_t value);
	virtual void u43_009CF3C8();
	virtual void u44_009CF3C8();
	virtual void u45_009CF3C8();
	virtual void u46_009CF3C8();
	virtual void u47_009CF3C8();
	virtual void u48_009CF3C8();
	virtual void SetTextRange_009CF3C8(const char *text, uint32_t len, bool flag);
	virtual void u50_009CF3C8();
	virtual void u51_009CF3C8();
	virtual void u52_009CF3C8();
	virtual void u53_009CF3C8();
	virtual void u54_009CF3C8();
	virtual void u55_009CF3C8();
	virtual void u56_009CF3C8();
	virtual void u57_009CF3C8();
	virtual void u58_009CF3C8();
	virtual void u59_009CF3C8();
	virtual void u60_009CF3C8();
	virtual void u61_009CF3C8();
	virtual void u62_009CF3C8();
	virtual void u63_009CF3C8();
	virtual void u64_009CF3C8();
	virtual void u65_009CF3C8();
	virtual void u66_009CF3C8();
	virtual void u67_009CF3C8();
	virtual void u68_009CF3C8();
	virtual void u69_009CF3C8();
	virtual void u70_009CF3C8();
	virtual void u71_009CF3C8();
	virtual void u72_009CF3C8();
	virtual void u73_009CF3C8();
	virtual void u74_009CF3C8();
	virtual void u75_009CF3C8();
	virtual void SetTextFlag_009CF3C8(uint32_t flag);
	virtual void u77_009CF3C8();
	virtual void ClearTextFlag_009CF3C8(uint32_t flag);
	virtual void u79_009CF3C8();
};
class cTEObjX_009CF3C8 : public cBaseTEX_009CF3C8, public cIGZTEditX_009CF3C8
{
public:
	cTEObjX_009CF3C8(uint32_t id);   // 0x009C01AF
	uint8_t pad2[0x290 - 0xdc];
};
class cIGZCOMX_009CF3C8
{
public:
	virtual bool u0_009CF3C8(); virtual bool u1_009CF3C8(); virtual bool u2_009CF3C8();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);
};
cIGZCOMX_009CF3C8 *GZCOMX_009CF3C8();   // 0x0090DDF1

class cIGZFontW_009CF3C8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void u03_009CF3C8(); virtual void u04_009CF3C8(); virtual void u05_009CF3C8(); virtual void u06_009CF3C8(); virtual void u07_009CF3C8();
	virtual void u08_009CF3C8(); virtual void u09_009CF3C8(); virtual void u10_009CF3C8(); virtual void u11_009CF3C8(); virtual void u12_009CF3C8();
	virtual void u13_009CF3C8(); virtual void u14_009CF3C8(); virtual void u15_009CF3C8(); virtual void u16_009CF3C8(); virtual void u17_009CF3C8();
	virtual void u18_009CF3C8(); virtual void u19_009CF3C8(); virtual void u20_009CF3C8(); virtual void u21_009CF3C8(); virtual void u22_009CF3C8();
	virtual void u23_009CF3C8(); virtual void u24_009CF3C8(); virtual void u25_009CF3C8(); virtual void u26_009CF3C8(); virtual void u27_009CF3C8();
	virtual void u28_009CF3C8(); virtual void u29_009CF3C8(); virtual void u30_009CF3C8(); virtual void u31_009CF3C8(); virtual void u32_009CF3C8();
	virtual void u33_009CF3C8(); virtual void u34_009CF3C8(); virtual void u35_009CF3C8(); virtual void u36_009CF3C8(); virtual void u37_009CF3C8();
	virtual void u38_009CF3C8(); virtual void u39_009CF3C8(); virtual void u40_009CF3C8(); virtual void u41_009CF3C8(); virtual void u42_009CF3C8();
	virtual void u43_009CF3C8(); virtual void u44_009CF3C8(); virtual void u45_009CF3C8(); virtual void u46_009CF3C8(); virtual void u47_009CF3C8();
	virtual int32_t Width(const char *text, uint32_t length);   // 48
};
class cBaseLBX_009CF3C8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool Init();
	virtual bool Shutdown();
	uint8_t pad[0xd4];
};
class cIGZLBY_009CF3C8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZWin *AsIGZWin();   // 3
	virtual void u04_009CF3C8(); virtual void u05_009CF3C8(); virtual void u06_009CF3C8();
	virtual void AddItem(const cRZString *text, int32_t index, int32_t flag);   // 7
	virtual void u08_009CF3C8(); virtual void u09_009CF3C8();
	virtual void SelectItem(int32_t index, bool notify);   // 10
	virtual void u11_009CF3C8(); virtual void u12_009CF3C8(); virtual void u13_009CF3C8(); virtual void u14_009CF3C8(); virtual void u15_009CF3C8();
	virtual void u16_009CF3C8(); virtual void u17_009CF3C8(); virtual void u18_009CF3C8(); virtual void u19_009CF3C8(); virtual void u20_009CF3C8();
	virtual void u21_009CF3C8(); virtual void u22_009CF3C8(); virtual void u23_009CF3C8(); virtual void u24_009CF3C8(); virtual void u25_009CF3C8();
	virtual void u26_009CF3C8(); virtual void u27_009CF3C8(); virtual void u28_009CF3C8(); virtual void u29_009CF3C8(); virtual void u30_009CF3C8();
	virtual void u31_009CF3C8(); virtual void u32_009CF3C8(); virtual void u33_009CF3C8(); virtual void u34_009CF3C8(); virtual void u35_009CF3C8();
	virtual void u36_009CF3C8(); virtual void u37_009CF3C8();
	virtual void SetFont(cIGZFontW_009CF3C8 *font);   // 38
	virtual void SetColorIdx(int32_t index, uint32_t color);   // 39
	virtual void u40_009CF3C8(); virtual void u41_009CF3C8();
	virtual void SetColorC(uint32_t color);   // 42
	virtual void u43_009CF3C8(); virtual void u44_009CF3C8(); virtual void u45_009CF3C8();
	virtual void SetAlpha(float value);   // 46
	virtual void u47_009CF3C8(); virtual void u48_009CF3C8(); virtual void u49_009CF3C8(); virtual void u50_009CF3C8();
	virtual void SetFlag35(bool v);   // 51
	virtual void u52_009CF3C8(); virtual void u53_009CF3C8(); virtual void u54_009CF3C8();
	virtual void SetColors2(uint32_t a, uint32_t b);   // 55
	virtual void u56_009CF3C8();
	virtual void SetBytes54(uint8_t a, uint8_t b);   // 57
	virtual void u58_009CF3C8();
	virtual void SetBytes56(uint8_t a, uint8_t b);   // 59
};
class cLBObjX_009CF3C8 : public cBaseLBX_009CF3C8, public cIGZLBY_009CF3C8
{
public:
	cLBObjX_009CF3C8(bool flag);   // 0x009CA883
	uint8_t pad2[0x168 - 0xdc];
};
class cIGZWinCombo_009CF3C8 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;
	virtual cIGZUnknown *GetLineInput_009CF3C8() = 0;
	virtual cIGZTEditX_009CF3C8 *GetTextEditAuto_009CF3C8() = 0;
	virtual void SetFlagBits_009CF3C8(uint32_t flags) = 0;
	virtual void SetFlags_009CF3C8(uint32_t flags) = 0;
	virtual void ClearFlag_009CF3C8(uint32_t flags) = 0;
	virtual uint32_t IsFlagSet_009CF3C8(uint32_t flag) = 0;
	virtual uint32_t GetFlags_009CF3C8() = 0;
	virtual void SetFont(cIGZUnknown *font) = 0;
	virtual bool SetFontColor_009CF3C8(int32_t index, uint32_t color) = 0;
	virtual bool GetFontColor_009CF3C8(int32_t index, uint32_t *color) = 0;
	virtual uint32_t GetFontColorRaw_009CF3C8(int32_t index) = 0;
	virtual bool ClearFontColor_009CF3C8(int32_t index) = 0;
	virtual bool SetHighlightColor_009CF3C8(uint32_t color) = 0;
	virtual bool GetHighlightColor_009CF3C8(uint32_t *color) = 0;
	virtual bool SetHighlightFillAlpha_009CF3C8(float alpha) = 0;
	virtual bool GetHighlightFillAlpha_009CF3C8(float *alpha) = 0;
	virtual bool GetEditable_009CF3C8() = 0;
	virtual bool SetEditable_009CF3C8(bool editable) = 0;
	virtual bool SetDropDownOutlineColor_009CF3C8(uint32_t color) = 0;
	virtual bool GetDropDownOutlineColor_009CF3C8(uint32_t *color) = 0;
	virtual bool RemoveString_009CF3C8(int32_t index) = 0;
	virtual bool FindString_009CF3C8(cIGZString *text, int32_t *index) = 0;
	virtual void RemoveAllStrings_009CF3C8() = 0;
	virtual bool InsertString_009CF3C8(cIGZString *text, int32_t index) = 0;
	virtual bool SetSelection_009CF3C8(int32_t index, bool notify) = 0;
	virtual bool GetSelectionText_009CF3C8(int32_t *index, cIGZString *text) = 0;
	virtual int32_t GetSelection_009CF3C8() = 0;
	virtual bool GetStringFromIndex_009CF3C8(int32_t index, cIGZString *text) = 0;
	virtual bool GetIndexFromString_009CF3C8(int32_t *index, cIGZString *text) = 0;
	virtual bool SetComboDownArrow_009CF3C8(cIGZUnknown *image, const cRZRect *rect) = 0;
	virtual bool GetComboDownArrow_009CF3C8(cIGZUnknown **image, cRZRect *rect) = 0;
	virtual bool SetFieldA_009CF3C8(int32_t value) = 0;
	virtual bool GetFieldA_009CF3C8(int32_t *value) = 0;
	virtual bool SetBtnGutter_009CF3C8(int8_t value) = 0;
	virtual bool GetBtnGutter_009CF3C8(int8_t *value) = 0;
	virtual bool SetTextGutters_009CF3C8(int8_t x, int8_t y) = 0;
	virtual bool GetTextGutters_009CF3C8(int8_t *x, int8_t *y) = 0;
	virtual bool GetMinMaxInfo(int32_t *info) = 0;
};

class cGZWinCombo_009CF3C8 : public cGZWin, public cIGZWinCombo_009CF3C8
{
public:
	cGZWinCombo_009CF3C8(bool editable);   // 0x009CF772
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();   // 0x008FB729
	virtual uint32_t Release();   // 0x008FB72E
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom);
	virtual uint32_t SetFlag(uint32_t flag, bool value);
	virtual bool GZPaint();
	virtual void SetFillColor(uint32_t color);
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers);   // 0x009BC237
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags);
	virtual ~cGZWinCombo_009CF3C8();
	virtual cIGZTEditX_009CF3C8 *GetTextEdit_009CF3C8();
	virtual bool create_text_edit_009CF3C8();
	virtual bool get_string_address_from_index_009CF3C8(int32_t index, void **node);
	virtual bool layout(int32_t width, int32_t height);
	virtual bool do_drop_down();   // 0x009CF3C8
	virtual bool send_combo_changed_msg_009CF3C8();
	virtual cIGZWin *AsIGZWin();   // 0x0095BA6F
	virtual cIGZUnknown *GetLineInput_009CF3C8();   // 0x0092EC14
	virtual cIGZTEditX_009CF3C8 *GetTextEditAuto_009CF3C8();
	virtual void SetFlagBits_009CF3C8(uint32_t flags);
	virtual void SetFlags_009CF3C8(uint32_t flags);
	virtual void ClearFlag_009CF3C8(uint32_t flags);
	virtual uint32_t IsFlagSet_009CF3C8(uint32_t flag);   // 0x00999055
	virtual uint32_t GetFlags_009CF3C8();   // 0x009D7E63
	virtual void SetFont(cIGZUnknown *font);
	virtual bool SetFontColor_009CF3C8(int32_t index, uint32_t color);
	virtual bool GetFontColor_009CF3C8(int32_t index, uint32_t *color);
	virtual uint32_t GetFontColorRaw_009CF3C8(int32_t index);
	virtual bool ClearFontColor_009CF3C8(int32_t index);
	virtual bool SetHighlightColor_009CF3C8(uint32_t color);
	virtual bool GetHighlightColor_009CF3C8(uint32_t *color);
	virtual bool SetHighlightFillAlpha_009CF3C8(float alpha);
	virtual bool GetHighlightFillAlpha_009CF3C8(float *alpha);
	virtual bool GetEditable_009CF3C8();
	virtual bool SetEditable_009CF3C8(bool editable);
	virtual bool SetDropDownOutlineColor_009CF3C8(uint32_t color);
	virtual bool GetDropDownOutlineColor_009CF3C8(uint32_t *color);
	virtual bool RemoveString_009CF3C8(int32_t index);
	virtual bool FindString_009CF3C8(cIGZString *text, int32_t *index);
	virtual void RemoveAllStrings_009CF3C8();
	virtual bool InsertString_009CF3C8(cIGZString *text, int32_t index);
	virtual bool SetSelection_009CF3C8(int32_t index, bool notify);
	virtual bool GetSelectionText_009CF3C8(int32_t *index, cIGZString *text);
	virtual int32_t GetSelection_009CF3C8();
	virtual bool GetStringFromIndex_009CF3C8(int32_t index, cIGZString *text);
	virtual bool GetIndexFromString_009CF3C8(int32_t *index, cIGZString *text);
	virtual bool SetComboDownArrow_009CF3C8(cIGZUnknown *image, const cRZRect *rect);
	virtual bool GetComboDownArrow_009CF3C8(cIGZUnknown **image, cRZRect *rect);
	virtual bool SetFieldA_009CF3C8(int32_t value);
	virtual bool GetFieldA_009CF3C8(int32_t *value);
	virtual bool SetBtnGutter_009CF3C8(int8_t value);
	virtual bool GetBtnGutter_009CF3C8(int8_t *value);
	virtual bool SetTextGutters_009CF3C8(int8_t x, int8_t y);
	virtual bool GetTextGutters_009CF3C8(int8_t *x, int8_t *y);
	virtual bool GetMinMaxInfo(int32_t *info);

protected:
	uint32_t flags;                // +0xDC
	cStrList_009CF3C8 stringList;           // +0xE0 (the std::list of strings)
	int32_t selection;             // +0xE4
	bool locked;                   // +0xE8
	uint8_t pad1[3];
	int32_t stringCount;           // +0xEC
	cIGZUnknown *font;             // +0xF0
	uint32_t fontColors[3];        // +0xF4
	uint32_t highlightColor;       // +0x100
	float highlightAlpha;          // +0x104
	uint32_t outlineColor;         // +0x108
	bool editable;                 // +0x10C
	uint8_t pad2[3];
	cIGZUnknown *arrowImage;       // +0x110
	int32_t imgLeft;               // +0x114
	int32_t imgTop;                // +0x118
	int32_t frameW;                // +0x11C
	int32_t frameH;                // +0x120
	int32_t arrowX;                // +0x124
	int32_t arrowY;                // +0x128
	int32_t frameX;                // +0x12C
	int32_t arrowColor;            // +0x130
	int8_t btnWidth;               // +0x134
	int8_t textGutterX;            // +0x135
	int8_t textGutterY;            // +0x136
	bool dirty;                    // +0x137
	uint32_t unknown138;           // +0x138
};

#pragma code_seg(".text$009CF3C8")
bool cGZWinCombo_009CF3C8::do_drop_down()
{
    cLBObjX_009CF3C8 *lb = 0;
    cLBObjX_009CF3C8 **keep = &lb;
    (void)keep;
    if (!locked)
    {
        lb = new cLBObjX_009CF3C8(true);
    }
    if (!(lb))
    {
        return false;
    }
    ((cBaseLBX_009CF3C8 *)lb)->AddRef();
    frameX = imgLeft + frameW * 2;
    locked = true;
    InvalidateSelfAndParents();
    int32_t width = areaAbsolute.right - areaAbsolute.left;
    if (flags & 1)
    {
        if (dirty)
        {
            unknown138 = 0;
            for (cStrNode_009CF3C8 *p = ((cStrNode_009CF3C8 *)stringList.node)->next; p != (cStrNode_009CF3C8 *)stringList.node; p = p->next)
            {
                const cRZString *s = (const cRZString *)((char *)p + 8);
                int32_t w = ((cIGZFontW_009CF3C8 *)font)->Width(s->data(), s->size());
                if ((int32_t)unknown138 < w)
                {
                    unknown138 = w;
                }
            }
            dirty = false;
        }
        if (width < (int32_t)unknown138 + 8)
        {
            width = unknown138 + 8;
        }
        int32_t limit;
        if (GetMainWindow())
        {
            limit = GetMainWindow()->GetW() - 0x10;
        }
        else
        {
            limit = 0x400;
        }
        if (width > limit)
        {
            width = limit;
        }
    }
    cIGZLBY_009CF3C8 *li = lb;
    li->AsIGZWin()->SetID(0x53430D99);
    cIGZWin *lw = li->AsIGZWin();
    int32_t top = areaAbsolute.bottom;
    int32_t left = areaAbsolute.left;
    lw->SetArea(left, top, width + left, GetH() + top);
    li->AsIGZWin()->SetFillColor(GetFillColor());
    li->SetFont((cIGZFontW_009CF3C8 *)font);
    if (fontColors[0] != 0xDEADBEEF)
    {
        li->SetColorIdx(0, fontColors[0]);
    }
    if (fontColors[1] != 0xDEADBEEF)
    {
        li->SetColorIdx(1, fontColors[1]);
    }
    if (fontColors[2] != 0xDEADBEEF)
    {
        li->SetColorIdx(2, fontColors[2]);
    }
    li->SetFlag35(true);
    li->SetColors2(outlineColor, outlineColor);
    li->SetColorC(highlightColor);
    li->SetAlpha(highlightAlpha);
    li->SetBytes54(0, 0);
    li->SetBytes56(textGutterX, textGutterY);
    li->AsIGZWin()->SetFlag(0x10000, false);
    for (cStrNode_009CF3C8 *p = ((cStrNode_009CF3C8 *)stringList.node)->next; p != (cStrNode_009CF3C8 *)stringList.node; p = p->next)
    {
        li->AddItem((const cRZString *)((char *)p + 8), -2, 0);
    }
    li->AsIGZWin()->SetFlag(0x10000, true);
    li->SelectItem(selection, false);
    cIGZWinMgr *mgr = GetWindowManager();
    int32_t chosen = mgr->DoModalWin(li->AsIGZWin());
    SetSelection_009CF3C8(chosen, true);
    ((cBaseLBX_009CF3C8 *)lb)->Shutdown();
    ((cBaseLBX_009CF3C8 *)lb)->Release();
    frameX = frameW + imgLeft;
    locked = false;
    InvalidateSelfAndParents();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
