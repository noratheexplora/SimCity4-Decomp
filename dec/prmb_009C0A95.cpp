// flags: o1
// NM 009C0A95 cGZWinTextEdit::GZOnKeyDown: orig 2938 B, ours 2811 B, strict 528 loose 522, shape-close in part (all 17 key cases and every call/branch present; the case bodies' physical order and the shared tails (beep2 block at 1424, RecordUndo call at 1324, sel-extend tails 14af/10ca) differ, key sits in esi not edi, bit-flag registers al/cl/dl permuted); stand-in class cGZWinTextEdit15 : cGZWin, cTEIface15 with the real offsets; editFlags/sel120/sel124 are accessed by lea+deref in the original (inline members or std::min/max by reference)
#include <stddef.h>
#include <time.h>
#include <stdlib.h>
#include <list>
#include <map>
#include <string>
#include <algorithm>
#include <vector>
#include <math.h>
#include "models/GZWinCore.h"

template <int N> struct Idx15 {};
template <class B, int N> struct FillB15 : FillB15<B, N - 1> { virtual void f(Idx15<N>) = 0; };
template <class B> struct FillB15<B, 2> : B {};

// the text edit interface at +0xD8 (slots used by the key handler; the rest are filler)
struct cTEIface15 : public FillB15<cIGZUnknown, 51>
{
	virtual bool S52(uint32_t pos, uint32_t back, cRZString *out) = 0;   // 52: fetch the char run to delete
	virtual void P53() = 0;
	virtual void P54() = 0;
	virtual uint32_t S55(uint32_t pos, uint32_t n, cRZString *out) = 0;  // 55: fetch the selected text
	virtual void P56() = 0;
	virtual void P57() = 0;
	virtual void S58(uint32_t line, uint32_t &col, uint32_t x) = 0;      // 58: column from x
	virtual void P59() = 0;
	virtual void S60(uint32_t line, uint32_t col, uint32_t *x, uint32_t *y) = 0;   // 60: x/y from column
	virtual void S61(uint32_t &line, uint32_t &col, uint32_t index) = 0;           // 61: line/column from index
	virtual void S62(uint32_t line, uint32_t col, uint32_t &index) = 0;            // 62: index from line/column
	virtual uint32_t S63(uint32_t line) = 0;                                       // 63: line length
	virtual void P64() = 0;
	virtual void P65() = 0;
	virtual void S66(uint32_t pos) = 0;                                  // 66: apply the deletion / move caret
	virtual void P67() = 0;
	virtual void P68() = 0;
	virtual void P69() = 0;
	virtual void P70() = 0;
	virtual void S71(int32_t delta) = 0;                                 // 71: move by word
	virtual void P72() = 0;
	virtual void P73() = 0;
	virtual bool S74(uint32_t *a, uint32_t *b) = 0;                      // 74: selection range
	virtual void P75() = 0;
	virtual void P76() = 0;
	virtual void P77() = 0;
	virtual void P78() = 0;
	virtual void P79() = 0;
	virtual void P80() = 0;
	virtual void P81() = 0;
	virtual void P82() = 0;
	virtual void S83() = 0;                                              // 83: undo
	virtual void S84() = 0;                                              // 84: redo
};

// the clipboard object at +0x28C
struct d15Clip : public FillB15<cIGZUnknown, 17>
{
	virtual bool GetText(cRZString *out, int32_t a) = 0;                 // 18
	virtual void P19() = 0;
	virtual void SetText(const cRZString *s, int32_t a, int32_t b) = 0;  // 20
};

// the caret/selection state at +0x114 (copied whole into the undo records)
struct cCaret15
{
	uint32_t line, col, idx, sel120, sel124;
};

struct cAnchor15
{
	uint32_t v;
	void Set(uint32_t x) { if (v == (uint32_t)-1) v = x; }
};

uint32_t __cdecl RZPrevCharN(const char *p, uint32_t n, int32_t mode);   // 0x0091073C

class cGZWinTextEdit15 : public cGZWin, public cTEIface15
{
public:
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual void V25C();
	virtual bool V260();
	virtual bool V264();
	virtual void MoveCaretStep(int32_t delta);    // slot 154 (0x268)
	virtual bool ErrorBeep(uint32_t kind);        // slot 155 (0x26C)

	bool Fn99BE0A();                  // 0x0099BE0A
	void BlinkOn();                   // 0x009BC635
	void TrimTrailingNewline();       // 0x009BD0AF
	void EnsureCaretVisible();        // 0x009BE302
	void RecordUndo(const cCaret15 *snap, uint32_t pos, const char *text, uint32_t len);   // 0x009C075F
	bool InsertText(cRZString *s);    // 0x009C07E1

	cRZString text;               // +0xDC
	cRZString masked;             // +0xF0
	uint8_t b104; uint8_t pad105[3];
	std::vector<uint32_t> lines;  // +0x108
	cCaret15 caret;               // +0x114
	uint32_t editFlags;           // +0x128
	int32_t mode;                 // +0x12C
	uint8_t pad130[0x168 - 0x130];
	uint32_t visCount, visFirst;  // +0x168
	cAnchor15 anchor;             // +0x170
	uint8_t pad174[0x188 - 0x174];
	std::vector<uint32_t> undoVec;   // +0x188
	std::vector<uint32_t> redoVec;   // +0x194
	uint8_t pad1a0[0x28c - 0x1a0];
	cIGZUnknown *clip;            // +0x28C
};

#pragma code_seg(".text$009C0A95")
bool cGZWinTextEdit15::GZOnKeyDown(uint32_t key, uint32_t mod)
{
    bool shift = (mod & 1) != 0;
    bool ctrl = ((mod >> 1) & 1) != 0;
    bool alt = ((mod >> 2) & 1) != 0;
    uint32_t x, y;
    switch (key)
    {
        case 0x21:
        if ((editFlags & 1) && !(editFlags & 0x200))
        {
            uint32_t line = caret.line;
            if (line == 0 && caret.sel120 == caret.sel124)
            {
                ErrorBeep(2);
                break;
            }
            if (line != 0)
            {
                S60(line, caret.col, &x, &y);
                if (caret.line >= visCount)
                {
                    caret.line -= visCount;
                }
                else
                {
                    caret.line = 0;
                }
                anchor.Set(x);
                S58(caret.line, caret.col, x);
                goto place_caret;
            }
            goto extend_sel;
        }
        break;
        case 0x1b:
        if (editFlags & 1)
        {
            if (caret.sel120 != caret.sel124)
            {
                caret.sel120 = caret.sel124 = caret.idx;
                InvalidateSelfAndParents();
            }
            return SendMsgData(notificationTarget, 5, 0x1b, mod, 0);
        }
        goto copy_case;
        case 0xd:
        if (editFlags & 0x400)
        {
            SendMsgData(notificationTarget, 0x9b1552d5, (uint32_t)(cTEIface15 *)this, 0xd, 0);
        }
        break;
        case 8:
        if (editFlags & 1)
        {
            if (caret.sel120 != caret.sel124)
            {
                goto delete_sel;
            }
            if (caret.idx > 0)
            {
                cRZString T;
                cCaret15 snap = caret;
                uint32_t n = RZPrevCharN(caret.idx + text.c_str(), caret.idx, mode);
                if (S52(caret.idx - n, 1, &T))
                {
                    RecordUndo(&snap, snap.idx - n, T.c_str(), T.size());
                }
                else
                {
                    ErrorBeep(1);
                }
            }
            else
            {
                ErrorBeep(1);
            }
            goto edit_done;
        }
        break;
        case 0x22:
        if ((editFlags & 1) && !(editFlags & 0x200))
        {
            uint32_t line = caret.line;
            if (line >= lines.size() - 1 && caret.sel120 == caret.sel124)
            {
                ErrorBeep(2);
                break;
            }
            if (line < lines.size() - 1)
            {
                S60(line, caret.col, &x, &y);
                if (caret.line < lines.size() - visCount)
                {
                    caret.line += visCount;
                }
                else
                {
                    caret.line = lines.size() - 1;
                }
                anchor.Set(x);
                S58(caret.line, caret.col, x);
                S62(caret.line, caret.col, caret.idx);
                TrimTrailingNewline();
            }
            caret.sel124 = caret.idx;
            if (!shift)
            {
                caret.sel120 = caret.idx;
            }
            EnsureCaretVisible();
            BlinkOn();
            goto invalidate;
        }
        break;
        case 0x26:
        if ((editFlags & 1) && !(editFlags & 0x200))
        {
            uint32_t line = caret.line;
            if (line == 0 && caret.sel120 == caret.sel124)
            {
                ErrorBeep(2);
                break;
            }
            if (line != 0)
            {
                S60(line, caret.col, &x, &y);
                caret.line--;
                anchor.Set(x);
                S58(caret.line, caret.col, anchor.v);
                goto place_caret;
            }
            goto extend_sel;
        }
        if (editFlags & 0x800)
        {
            SendMsgData(notificationTarget, 0x9b1552d5, (uint32_t)(cTEIface15 *)this, 0x26, 0);
        }
        break;
        case 0x25:
        if (editFlags & 1)
        {
            if (caret.idx == 0 && caret.sel120 == caret.sel124)
            {
                ErrorBeep(2);
                goto anchor_reset;
            }
            if (caret.idx != 0)
            {
                if (alt)
                {
                    if (caret.col != 0)
                    {
                        caret.col = 0;
                        S62(caret.line, 0, caret.idx);
                    }
                }
                else
                {
                    if (ctrl)
                    {
                        S71(-1);
                    }
                    else
                    {
                        MoveCaretStep(-1);
                    }
                }
            }
            caret.sel124 = caret.idx;
            if (!shift)
            {
                caret.sel120 = caret.idx;
            }
            goto move_tail;
        }
        break;
        case 0x24:
        if (editFlags & 1)
        {
            if (caret.col == 0 && caret.sel120 == caret.sel124)
            {
                goto anchor_reset;
            }
            if (ctrl)
            {
                caret.idx = 0;
                S61(caret.line, caret.col, 0);
            }
            else
            {
                if (caret.col != 0)
                {
                    caret.col = 0;
                    S62(caret.line, 0, caret.idx);
                }
            }
            goto sel_then_move;
        }
        break;
        case 0x23:
        if (editFlags & 1)
        {
            uint32_t len = S63(caret.line);
            if (caret.col == len && caret.sel120 == caret.sel124)
            {
                goto anchor_reset;
            }
            if (ctrl)
            {
                caret.idx = text.size();
                S61(caret.line, caret.col, caret.idx);
            }
            else
            {
                if (caret.col != len)
                {
                    caret.col = len;
                    S62(caret.line, len, caret.idx);
                    TrimTrailingNewline();
                }
            }
            goto sel_then_move;
        }
        break;
        case 0x27:
        if (editFlags & 1)
        {
            if (caret.idx >= text.size() && caret.sel120 == caret.sel124)
            {
                ErrorBeep(2);
                goto anchor_reset;
            }
            if (caret.idx < text.size())
            {
                if (alt)
                {
                    uint32_t len = S63(caret.line);
                    if (caret.col != len)
                    {
                        caret.col = len;
                        S62(caret.line, len, caret.idx);
                        TrimTrailingNewline();
                    }
                }
                if (ctrl)
                {
                    S71(1);
                }
                else
                {
                    MoveCaretStep(1);
                }
            }
            goto sel_then_move;
        }
        break;
        case 0x28:
        if ((editFlags & 1) && !(editFlags & 0x200))
        {
            uint32_t line = caret.line;
            if (line >= lines.size() - 1 && caret.sel120 == caret.sel124)
            {
                ErrorBeep(2);
                break;
            }
            if (caret.line < lines.size() - 1)
            {
                S60(line, caret.col, &x, &y);
                caret.line++;
                anchor.Set(x);
                S58(caret.line, caret.col, anchor.v);
                S62(caret.line, caret.col, caret.idx);
                TrimTrailingNewline();
            }
            goto extend_sel;
        }
        if (editFlags & 0x800)
        {
            SendMsgData(notificationTarget, 0x9b1552d5, (uint32_t)(cTEIface15 *)this, 0x28, 0);
        }
        break;
        case 0x2d:
        if ((editFlags & 1) && (editFlags & 0x80))
        {
            editFlags ^= 0x4000;
        }
        break;
        case 0x2e:
        if (editFlags & 1)
        {
            if (caret.idx < text.size())
            {
                cRZString T;
                cCaret15 snap = caret;
                cRZString * a_2 = &T;
                if (S52(caret.idx, 0, a_2))
                {
                    RecordUndo(&snap, snap.idx, T.c_str(), T.size());
                }
                else
                {
                    ErrorBeep(1);
                }
            }
            else
            {
                ErrorBeep(1);
            }
            if (caret.sel120 != caret.sel124)
            {
                goto delete_sel;
            }
            goto edit_done;
        }
        break;
        case 0x43:
        case 0x58:
        copy_case:
        if (ctrl && !shift && !alt)
        {
            if ((editFlags & 0x1000) && !(editFlags & 0x2000) && !Fn99BE0A() && clip)
            {
                uint32_t a, b;
                S74(&a, &b);
                if (a != b)
                {
                    if (a > b)
                    {
                        uint32_t t = a;
                        a = b;
                        b = t;
                    }
                    cRZString T(text.c_str() + a, b - a);
                    ((d15Clip *)clip)->SetText(&T, 1, 0);
                }
            }
            if (key == 0x58)
            {
                GZOnKeyDown(0x2e, 0);
            }
        }
        break;
        case 0x56:
        if (ctrl && !shift && !alt)
        {
            if (!Fn99BE0A() && (editFlags & 0x1000) && clip)
            {
                cRZString T;
                if (((d15Clip *)clip)->GetText((&T), 0))
                {
                    InsertText(&T);
                }
            }
        }
        break;
        case 0x5a:
        if (ctrl && !alt)
        {
            if (undoVec.begin() == undoVec.end())
            {
                ErrorBeep(3);
            }
            else
            {
                S83();
            }
        }
        break;
        case 0x59:
        if (ctrl && !alt)
        {
            if (redoVec.begin() == redoVec.end())
            {
                ErrorBeep(3);
            }
            else
            {
                S84();
            }
        }
        break;
    }
    return true;
    delete_sel:
    {
        uint32_t lo = std::min(caret.sel120, caret.sel124);
        uint32_t n = std::max(caret.sel120, caret.sel124) - lo;
        cRZString T;
        cCaret15 snap = caret;
        uint32_t r = S55(lo, n, &T);
        if (r)
        {
            RecordUndo(&snap, lo, T.c_str(), r);
        }
        else
        {
            ErrorBeep(1);
        }
        S66(lo);
    }
    edit_done:
    anchor.v = (uint32_t)-1;
    caret.sel120 = caret.sel124 = caret.idx;
    if (editFlags & 0x800)
    {
        SendMsgData(notificationTarget, 0x9b1552d8, (uint32_t)(cTEIface15 *)this, 0, 0);
    }
    return true;
    place_caret:
    S62(caret.line, caret.col, caret.idx);
    TrimTrailingNewline();
    extend_sel:
    caret.sel124 = caret.idx;
    if (!shift)
    {
        caret.sel120 = caret.idx;
    }
    EnsureCaretVisible();
    invalidate:
    InvalidateSelfAndParents();
    return true;
    sel_then_move:
    caret.sel124 = caret.idx;
    if (!shift)
    {
        caret.sel120 = caret.idx;
    }
    move_tail:
    EnsureCaretVisible();
    BlinkOn();
    InvalidateSelfAndParents();
    anchor_reset:
    anchor.v = (uint32_t)-1;
    return true;
}
#pragma code_seg()
