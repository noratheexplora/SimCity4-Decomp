// flags: o1
#include <stddef.h>
#include <algorithm>
#include <vector>
#include "models/GZWinCore.h"

template <class B, int N> struct IdxOn {};
template <class B, int N> struct FillOn : FillOn<B, N - 1> { virtual void f(IdxOn<B, N>) = 0; };
template <class B> struct FillOn<B, 0> : B {};

// (the text edit's own interface, at +0xD8; slots the key handler does not use are filler)
struct cIGZWinTextEditSlot52 : FillOn<cIGZUnknown, 49>
{
	virtual bool EraseCharacter(uint32_t position, uint32_t backwards, cRZString *erased) = 0;     // slot 52
};
struct cIGZWinTextEditSlot55 : FillOn<cIGZWinTextEditSlot52, 2>
{
	virtual uint32_t EraseText(uint32_t position, uint32_t length, cRZString *erased) = 0;         // slot 55
};
struct cIGZWinTextEditSlot58 : FillOn<cIGZWinTextEditSlot55, 2>
{
	virtual void GetColumnAtX(uint32_t line, uint32_t &column, uint32_t x) = 0;                    // slot 58
};
struct cIGZWinTextEditSlot63 : FillOn<cIGZWinTextEditSlot58, 1>
{
	virtual void GetCaretPosition(uint32_t line, uint32_t column, uint32_t *x, uint32_t *y) = 0;   // slot 60
	virtual void IndexToLineColumn(uint32_t &line, uint32_t &column, uint32_t index) = 0;          // slot 61
	virtual void LineColumnToIndex(uint32_t line, uint32_t column, uint32_t &index) = 0;           // slot 62
	virtual uint32_t GetLineLength(uint32_t line) = 0;                                             // slot 63
};
struct cIGZWinTextEditSlot66 : FillOn<cIGZWinTextEditSlot63, 2>
{
	virtual void SetCaretIndex(uint32_t index) = 0;                                                // slot 66
};
struct cIGZWinTextEditSlot71 : FillOn<cIGZWinTextEditSlot66, 4>
{
	virtual void MoveCaretByWord(int32_t direction) = 0;                                           // slot 71
};
struct cIGZWinTextEditSlot74 : FillOn<cIGZWinTextEditSlot71, 2>
{
	virtual bool GetSelection(uint32_t *start, uint32_t *end) = 0;                                 // slot 74
};
struct cIGZWinTextEdit : FillOn<cIGZWinTextEditSlot74, 8>
{
	virtual bool Undo() = 0;                                                                       // slot 83
	virtual bool Redo() = 0;                                                                       // slot 84
};

struct cIGZClipboardSlot18 : FillOn<cIGZUnknown, 15>
{
	virtual bool GetText(cRZString *text, uint32_t reserved) = 0;                                  // slot 18
};
struct cIGZClipboard : FillOn<cIGZClipboardSlot18, 1>
{
	virtual bool SetText(const cRZString *text, uint32_t clear, uint32_t reserved) = 0;            // slot 20
};

// (caret and selection; each undo step keeps a copy)
struct cTextEditCaret
{
	uint32_t line, column, index;
	uint32_t selectionStart, selectionEnd;
};
struct cTextEditStep;   // one step of the undo or redo history

uint32_t __cdecl RZPreviousCharLength(const char *p, uint32_t before, int32_t characterSet);   // 0x0091073C

class cGZWinTextEdit : public cGZWin, public cIGZWinTextEdit
{
public:
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers);
	virtual void vfn_0x25C() = 0;
	virtual void vfn_0x260() = 0;
	virtual void vfn_0x264() = 0;
	virtual void MoveCaretByCharacter(int32_t direction) = 0;   // slot 154
	virtual bool OnTextRejected(uint32_t reason) = 0;           // slot 155

	bool IsMouseCaptured();          // 0x0099BE0A
	void BlinkOn();              // 0x009BC635
	void TrimTrailingNewline();       // 0x009BD0AF
	void EnsureCaretVisible();        // 0x009BE302
	bool AddUndoDeletion(const cTextEditCaret *before, uint32_t position, const char *text, uint32_t length);   // 0x009C075F
	bool InsertText(const cRZString *text);   // 0x009C07E1

protected:
	cRZString text;                         // +0xDC
	uint8_t pad_0xF0[0x108 - 0xF0];
	std::vector<uint32_t> lines;            // +0x108
	cTextEditCaret caret;                   // +0x114
	uint32_t editFlags;                     // +0x128
	int32_t characterSet;                   // +0x12C
	uint8_t pad_0x130[0x168 - 0x130];
	uint32_t visibleLines;                  // +0x168
	uint32_t firstLine;                     // +0x16C
	uint32_t goalX;                         // +0x170: caret x kept over up and down, -1 when not set
	uint8_t pad_0x174[0x188 - 0x174];
	std::vector<cTextEditStep> undoSteps;   // +0x188
	std::vector<cTextEditStep> redoSteps;   // +0x194
	uint8_t pad_0x1A0[0x28C - 0x1A0];
	cIGZClipboard *clipboard;               // +0x28C
};

#pragma code_seg(".text$009C0A95")
bool cGZWinTextEdit::GZOnKeyDown(uint32_t key, uint32_t modifiers)
{
	bool shift = (modifiers & 1) != 0;
	bool control = ((modifiers >> 1) & 1) != 0;
	bool alt = ((modifiers >> 2) & 1) != 0;

	uint32_t x, y;   // caret position, for the cases that move by whole lines

	switch (key)
	{
	case 8:
		if (editFlags & 1)
		{
			if (caret.selectionStart == caret.selectionEnd)
			{
				if (caret.index > 0)
				{
					cRZString erased;
					cTextEditCaret before = caret;
					uint32_t length = RZPreviousCharLength(text.data() + caret.index, caret.index, characterSet);
					if (EraseCharacter(caret.index - length, 1, &erased))
						AddUndoDeletion(&before, before.index - length, erased.data(), erased.size());
					else
						OnTextRejected(1);
				}
				else
					OnTextRejected(1);
			}
			else
			{
				uint32_t start = std::min(caret.selectionStart, caret.selectionEnd);
				uint32_t length = std::max(caret.selectionStart, caret.selectionEnd) - start;
				cRZString erased;
				cTextEditCaret before = caret;
				uint32_t erasedLength = EraseText(start, length, &erased);
				if (erasedLength)
					AddUndoDeletion(&before, start, erased.data(), erasedLength);
				else
					OnTextRejected(1);
				SetCaretIndex(start);
			}
			goalX = (uint32_t)-1;
			caret.selectionStart = caret.selectionEnd = caret.index;
			if (editFlags & 0x800)
				SendMsgData(notificationTarget, 0x9B1552D8, reinterpret_cast<uint32_t>(static_cast<cIGZWinTextEdit *>(this)), 0, 0);
		}
		break;

	case 0x2E:
		if (editFlags & 1)
		{
			if (caret.selectionStart == caret.selectionEnd)
			{
				if (caret.index < text.size())
				{
					cRZString erased;
					cTextEditCaret before = caret;
					if (EraseCharacter(caret.index, 0, &erased))
						AddUndoDeletion(&before, before.index, erased.data(), erased.size());
					else
						OnTextRejected(1);
				}
				else
					OnTextRejected(1);
			}
			else
			{
				uint32_t start = std::min(caret.selectionStart, caret.selectionEnd);
				uint32_t length = std::max(caret.selectionStart, caret.selectionEnd) - start;
				cRZString erased;
				cTextEditCaret before = caret;
				uint32_t erasedLength = EraseText(start, length, &erased);
				if (erasedLength)
					AddUndoDeletion(&before, start, erased.data(), erasedLength);
				else
					OnTextRejected(1);
				SetCaretIndex(start);
			}
			goalX = (uint32_t)-1;
			caret.selectionStart = caret.selectionEnd = caret.index;
			if (editFlags & 0x800)
				SendMsgData(notificationTarget, 0x9B1552D8, reinterpret_cast<uint32_t>(static_cast<cIGZWinTextEdit *>(this)), 0, 0);
		}
		break;

	case 0x2D:
		if ((editFlags & 1) && (editFlags & 0x80))
			editFlags ^= 0x4000;
		break;

	case 0x0D:
		if (editFlags & 0x400)
			SendMsgData(notificationTarget, 0x9B1552D5, reinterpret_cast<uint32_t>(static_cast<cIGZWinTextEdit *>(this)), 0x0D, 0);
		break;

	case 0x21:
		if ((editFlags & 1) && !(editFlags & 0x200))
		{
			if (caret.line == 0 && caret.selectionStart == caret.selectionEnd)
			{
				OnTextRejected(2);
				break;
			}
			if (caret.line != 0)
			{
				GetCaretPosition(caret.line, caret.column, &x, &y);
				if (caret.line >= visibleLines)
					caret.line -= visibleLines;
				else
					caret.line = 0;
				if (goalX == (uint32_t)-1)
					goalX = x;
				GetColumnAtX(caret.line, caret.column, x);
				LineColumnToIndex(caret.line, caret.column, caret.index);
				TrimTrailingNewline();
			}
			if (shift)
				caret.selectionEnd = caret.index;
			else
				caret.selectionStart = caret.selectionEnd = caret.index;
			EnsureCaretVisible();
			InvalidateSelfAndParents();
		}
		break;

	case 0x22:
		if ((editFlags & 1) && !(editFlags & 0x200))
		{
			if (caret.line >= lines.size() - 1 && caret.selectionStart == caret.selectionEnd)
			{
				OnTextRejected(2);
				break;
			}
			if (caret.line < lines.size() - 1)
			{
				GetCaretPosition(caret.line, caret.column, &x, &y);
				if (caret.line < lines.size() - visibleLines)
					caret.line += visibleLines;
				else
					caret.line = lines.size() - 1;
				if (goalX == (uint32_t)-1)
					goalX = x;
				GetColumnAtX(caret.line, caret.column, x);
				LineColumnToIndex(caret.line, caret.column, caret.index);
				TrimTrailingNewline();
			}
			if (shift)
				caret.selectionEnd = caret.index;
			else
				caret.selectionStart = caret.selectionEnd = caret.index;
			EnsureCaretVisible();
			BlinkOn();
			InvalidateSelfAndParents();
		}
		break;

	case 0x26:
		if ((editFlags & 1) && !(editFlags & 0x200))
		{
			if (caret.line == 0 && caret.selectionStart == caret.selectionEnd)
			{
				OnTextRejected(2);
				break;
			}
			if (caret.line != 0)
			{
				GetCaretPosition(caret.line, caret.column, &x, &y);
				caret.line--;
				if (goalX == (uint32_t)-1)
					goalX = x;
				GetColumnAtX(caret.line, caret.column, goalX);
				LineColumnToIndex(caret.line, caret.column, caret.index);
				TrimTrailingNewline();
			}
			if (shift)
				caret.selectionEnd = caret.index;
			else
				caret.selectionStart = caret.selectionEnd = caret.index;
			EnsureCaretVisible();
			InvalidateSelfAndParents();
		}
		else if (editFlags & 0x800)
			SendMsgData(notificationTarget, 0x9B1552D5, reinterpret_cast<uint32_t>(static_cast<cIGZWinTextEdit *>(this)), 0x26, 0);
		break;

	case 0x28:
		if ((editFlags & 1) && !(editFlags & 0x200))
		{
			if (caret.line >= lines.size() - 1 && caret.selectionStart == caret.selectionEnd)
			{
				OnTextRejected(2);
				break;
			}
			if (caret.line < lines.size() - 1)
			{
				GetCaretPosition(caret.line, caret.column, &x, &y);
				caret.line++;
				if (goalX == (uint32_t)-1)
					goalX = x;
				GetColumnAtX(caret.line, caret.column, goalX);
				LineColumnToIndex(caret.line, caret.column, caret.index);
				TrimTrailingNewline();
			}
			if (shift)
				caret.selectionEnd = caret.index;
			else
				caret.selectionStart = caret.selectionEnd = caret.index;
			EnsureCaretVisible();
			InvalidateSelfAndParents();
		}
		else if (editFlags & 0x800)
			SendMsgData(notificationTarget, 0x9B1552D5, reinterpret_cast<uint32_t>(static_cast<cIGZWinTextEdit *>(this)), 0x28, 0);
		break;

	case 0x25:
		if (editFlags & 1)
		{
			if (caret.index == 0 && caret.selectionStart == caret.selectionEnd)
				OnTextRejected(2);
			else
			{
				if (caret.index != 0)
				{
					if (alt)
					{
						if (caret.column != 0)
						{
							caret.column = 0;
							LineColumnToIndex(caret.line, 0, caret.index);
						}
					}
					else if (control)
						MoveCaretByWord(-1);
					else
						MoveCaretByCharacter(-1);
				}
				if (shift)
					caret.selectionEnd = caret.index;
				else
					caret.selectionStart = caret.selectionEnd = caret.index;
				EnsureCaretVisible();
				BlinkOn();
				InvalidateSelfAndParents();
			}
			goalX = (uint32_t)-1;
		}
		break;

	case 0x27:
		if (editFlags & 1)
		{
			if (caret.index >= text.size() && caret.selectionStart == caret.selectionEnd)
				OnTextRejected(2);
			else
			{
				if (caret.index < text.size())
				{
					if (alt)
					{
						uint32_t lineLength = GetLineLength(caret.line);
						if (caret.column != lineLength)
						{
							caret.column = lineLength;
							LineColumnToIndex(caret.line, lineLength, caret.index);
							TrimTrailingNewline();
						}
					}
					if (control)
						MoveCaretByWord(1);
					else
						MoveCaretByCharacter(1);
				}
				if (shift)
					caret.selectionEnd = caret.index;
				else
					caret.selectionStart = caret.selectionEnd = caret.index;
				EnsureCaretVisible();
				BlinkOn();
				InvalidateSelfAndParents();
			}
			goalX = (uint32_t)-1;
		}
		break;

	case 0x24:
		if (editFlags & 1)
		{
			if (caret.column != 0 || caret.selectionStart != caret.selectionEnd)
			{
				if (control)
				{
					caret.index = 0;
					IndexToLineColumn(caret.line, caret.column, 0);
				}
				else if (caret.column != 0)
				{
					caret.column = 0;
					LineColumnToIndex(caret.line, 0, caret.index);
				}
				if (shift)
					caret.selectionEnd = caret.index;
				else
					caret.selectionStart = caret.selectionEnd = caret.index;
				EnsureCaretVisible();
				BlinkOn();
				InvalidateSelfAndParents();
			}
			goalX = (uint32_t)-1;
		}
		break;

	case 0x23:
		if (editFlags & 1)
		{
			uint32_t lineLength = GetLineLength(caret.line);
			if (caret.column != lineLength || caret.selectionStart != caret.selectionEnd)
			{
				if (control)
				{
					caret.index = text.size();
					IndexToLineColumn(caret.line, caret.column, caret.index);
				}
				else if (caret.column != lineLength)
				{
					caret.column = lineLength;
					LineColumnToIndex(caret.line, lineLength, caret.index);
					TrimTrailingNewline();
				}
				if (shift)
					caret.selectionEnd = caret.index;
				else
					caret.selectionStart = caret.selectionEnd = caret.index;
				EnsureCaretVisible();
				BlinkOn();
				InvalidateSelfAndParents();
			}
			goalX = (uint32_t)-1;
		}
		break;

	case 0x1B:
		if (editFlags & 1)
		{
			if (caret.selectionStart != caret.selectionEnd)
			{
				caret.selectionStart = caret.selectionEnd = caret.index;
				InvalidateSelfAndParents();
			}
			return SendMsgData(notificationTarget, 5, 0x1B, modifiers, 0);
		}
		// (no break: the original goes on into the copy case)
	case 'C':
	case 'X':
		if (control && !shift && !alt && (editFlags & 0x1000) && !(editFlags & 0x2000) && !IsMouseCaptured())
		{
			if (clipboard)
			{
				uint32_t start, end;
				GetSelection(&start, &end);
				if (start != end)
				{
					if (start > end)
						std::swap(start, end);
					cRZString selected(text.data() + start, end - start);
					clipboard->SetText(&selected, 1, 0);
				}
			}
			if (key == 'X')
				GZOnKeyDown(0x2E, 0);
		}
		break;

	case 'V':
		if (control && !shift && !alt && !IsMouseCaptured() && (editFlags & 0x1000) && clipboard)
		{
			cRZString pasted;
			if (clipboard->GetText(&pasted, 0))
				InsertText(&pasted);
		}
		break;

	case 'Z':
		if (control && !alt)
		{
			if (undoSteps.empty())
				OnTextRejected(3);
			else
				Undo();
		}
		break;

	case 'Y':
		if (control && !alt)
		{
			if (redoSteps.empty())
				OnTextRejected(3);
			else
				Redo();
		}
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
