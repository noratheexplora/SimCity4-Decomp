// flags: o1
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZString.h"
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<1> { virtual void f(Idx<1>) = 0; };
template <class B, int N> struct IdxOn {};
template <class B, int N> struct FillOn : FillOn<B, N - 1> { virtual void f(IdxOn<B, N>) = 0; };
template <class B> struct FillOn<B, 0> : B {};

class cIGZWin;

// (the window base as far as the text edit uses it: 0xD8 bytes)
struct cGZWinSlot92 : Fill<92> { virtual void InvalidateSelf() = 0; };                    // slot 92
struct cGZWinSlot144 : FillOn<cGZWinSlot92, 51>
{
	virtual bool SendMsg(cIGZWin *target, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;   // slot 144
};
struct cGZWin : FillOn<cGZWinSlot144, 7>
{
	uint8_t pad_0x04[0x4C - 0x04];
	cIGZWin *parent;                 // +0x4C
	uint8_t pad_0x50[0xD8 - 0x50];
	void SetFillColor(uint8_t red, uint8_t green, uint8_t blue);   // 0x0099BFAC
};

class cIGZWinTextEdit : public Fill<17>
{
public:
	virtual void SetTextColor(uint32_t index) = 0;   // slot 17 (takes 0 to 5 here)
};
struct cIGZWinTextEditSlot77 : FillOn<cIGZWinTextEdit, 59>
{
	virtual bool SetEditFlags(uint32_t flags) = 0;   // slot 77
};

struct cRZRect
{
	void Set(int32_t l, int32_t t, int32_t r, int32_t b)
	{
		left = l;
		top = t;
		right = r;
		bottom = b;
	}
	int32_t left, top, right, bottom;
};

// (a packed colour, as in the window sources)
// codegen-only: a class with operator= and not uint32_t, plain form tested (0.040: the stores and argument pushes order differently)
struct cRZColor32
{
	cRZColor32 &operator=(uint32_t v) { value = v; return *this; }
	uint32_t value;
};

class cIGZFont;
// (cRZAutoRefCount<cIGZFont>; its operator= is called out of line, at 0x005447B0)
struct cFontPtr
{
	cFontPtr &operator=(cIGZFont *font);   // 0x005447B0
	cIGZFont *p;
};

class cRZTimer
{
public:
	void SetMode(int32_t mode);   // 0x00890181
private:
	uint32_t data[6];
};

typedef void (__cdecl *TimerFunc)(void *arg);
class cRZCallbackTimer
{
public:
	virtual ~cRZCallbackTimer();
	virtual bool SetPeriod(uint32_t period);
	virtual bool GetPeriod(uint32_t *out);
	virtual bool SetInterval(uint32_t interval);
	virtual bool GetInterval(uint32_t *out);
	virtual bool Start(uint32_t interval, cIGZUnknown *userObj);
	virtual bool StartOneShot(uint32_t delay, cIGZUnknown *userObj);
	virtual bool Stop();
	virtual bool IsRunning();
	virtual bool SetCallback(TimerFunc func, void *arg);   // slot 9
private:
	uint8_t pad_0x04[0x28 - 0x04];
};

class cGZWinTextEdit : public cGZWin, public cIGZWinTextEditSlot77
{
public:
	bool InitDefaults(uint32_t flags);
	static void __cdecl BlinkCallback(void *arg);    // 0x009BD16C
	static void __cdecl ScrollCallback(void *arg);   // 0x009BCCAF

protected:
	uint8_t pad_0xDC[0x104 - 0xDC];
	uint8_t passwordChar;            // +0x104
	uint8_t pad_0x105[0x114 - 0x105];
	uint32_t selLine;                // +0x114
	uint32_t selColumn;              // +0x118
	uint32_t selIndex;               // +0x11C
	uint32_t anchorLine;             // +0x120
	uint32_t anchorColumn;           // +0x124
	uint32_t editFlags;              // +0x128
	int32_t characterSet;            // +0x12C
	uint8_t pad_0x130[0x144 - 0x130];
	cRZString hyphen;                // +0x144
	int32_t gutterX, gutterY;        // +0x158
	int32_t textWidth, textHeight;   // +0x160
	int32_t visibleLines;            // +0x168
	int32_t firstLine;               // +0x16C
	int32_t field_0x170;
	int32_t firstColumn;             // +0x174
	int32_t scrollX;                 // +0x178
	int32_t field_0x17C;
	uint8_t field_0x180;
	int32_t field_0x184;
	uint8_t pad_0x188[0x1A0 - 0x188];
	cFontPtr font;                   // +0x1A0
	uint32_t field_0x1A4;
	uint8_t pad_0x1A8[0x1C0 - 0x1A8];
	cRZColor32 caretColor, highlightColor, outlineColor;   // +0x1C0
	int32_t lineHeight;              // +0x1CC
	uint32_t maxLength;              // +0x1D0
	cIGZUnknown *scrollBarV;         // +0x1D4
	cIGZUnknown *scrollBarH;         // +0x1D8
	cIGZUnknown *scrollImageV;       // +0x1DC
	cIGZUnknown *scrollImageH;       // +0x1E0
	cRZRect scrollAreaV;             // +0x1E4
	cRZRect scrollAreaH;             // +0x1F4
	uint8_t pad_0x204[4];
	cRZTimer keyTimer;               // +0x208
	uint32_t repeatInterval;         // +0x220
	uint32_t repeatDelay;            // +0x224
	uint8_t field_0x228;
	cRZCallbackTimer blinkTimer;     // +0x22C
	cRZCallbackTimer scrollTimer;    // +0x254
	uint8_t pad_0x27C[0x28C - 0x27C];
	uint32_t field_0x28C;
};

int32_t RZGetCharacterSet();   // 0x00940DA8

#pragma code_seg(".text$009BFF6E")
bool cGZWinTextEdit::InitDefaults(uint32_t flags)
{
	passwordChar = '*';
	characterSet = RZGetCharacterSet();
	{
		cRZString defaultHyphen('-', 1);
		hyphen = defaultHyphen;
	}
	maxLength = (uint32_t)-1;
	lineHeight = 1;
	gutterX = 5;
	gutterY = 0;
	field_0x170 = -1;
	textWidth = 0;
	textHeight = 0;
	visibleLines = 0;
	firstLine = 0;
	firstColumn = 0;
	scrollX = 0;
	field_0x17C = 0;
	field_0x180 = 1;
	field_0x184 = 0x4000;
	field_0x228 = 0;
	caretColor = 0xFF000000;
	outlineColor = 0xFF000000;
	font = 0;
	field_0x1A4 = 0;
	scrollBarV = 0;
	scrollBarH = 0;
	scrollImageV = 0;
	scrollImageH = 0;
	scrollAreaV.Set(0, 0, 0, 0);
	scrollAreaH.Set(0, 0, 0, 0);
	anchorColumn = 0;
	anchorLine = 0;
	selIndex = 0;
	selColumn = 0;
	selLine = 0;
	highlightColor = 0xFF000000;
	SetFillColor(0xFF, 0xFF, 0xFF);
	SetTextColor(0);
	SetTextColor(1);
	SetTextColor(2);
	SetTextColor(3);
	SetTextColor(4);
	SetTextColor(5);
	keyTimer.SetMode(4);
	repeatDelay = 1000;
	repeatInterval = 500;
	blinkTimer.SetCallback(BlinkCallback, this);
	scrollTimer.SetCallback(ScrollCallback, this);
	field_0x28C = 0;
	return SetEditFlags(flags);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
