// flags: o1
// cGZWinTreeView::DrawItem: draws one tree item (connecting lines, expander box, cell)
// and then its visible children. `levels` holds one bit per depth: whether an ancestor on
// that level has more siblings below, so that its vertical line goes on.
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include <vector>
#include <math.h>
#include "models/GZWinF2.h"

// the surface with its line primitive (the model's class ends at slot 27)
class cIGZLineSurface : public cIGZWinSurface
{
public:
	virtual bool DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2, int32_t color, int32_t thickness) = 0;   // slot 28 (+0x70)
};

bool DrawRectOutline(cIGZLineSurface *target, const cRZRect *rect, int32_t color, int32_t thickness);   // 0x00931180

// The model declares this method's last parameter as int32_t; the binary tests one byte.
class cGZWinTreeView : public cGZWinF2
{
public:
	void DrawItem(cItemF2 *item, uint32_t *row, uint32_t depth, std::vector<bool> *levels, bool isLast);   // 0x009D17A8

private:
	cIGZLineSurface *Surface() { return static_cast<cIGZLineSurface *>(surf); }
};

enum
{
	kFlagShowIcons = 4,
	kFlagHideRoot = 2,
	kFlagShowLines = 8,

	kLockLine = 0x8004,
	kLockOutline = 0x8008
};

#pragma code_seg(".text$009D17A8")
void cGZWinTreeView::DrawItem(cItemF2 *item, uint32_t *row, uint32_t depth, std::vector<bool> *levels, bool isLast)
{
	if (item == NULL)
		return;

	item->b4A = false;
	item->b49 = false;
	item->b48 = false;

	uint32_t iconIndent = 0;
	if (GetFlagF(kFlagShowIcons))
		iconIndent = (int12C - int130) >> 1;

	cRZRect cell;
	if (item->b45)
	{
		cell.left = 0;
		cell.top = 0;
	}
	else
	{
		cell.left = (int134 + int130 + iconIndent) * depth + iconIndent;
		cell.top = (*row - pos158) * int128;
	}

	uint32_t textOffset = 0;
	if (item->b45)
	{
		if (!GetFlagF(kFlagHideRoot))
		{
			std::list<cItemF2 *>::iterator it = item->kids.begin();
			for (int32_t remaining = item->kidCount; it != item->kids.end(); ++it, --remaining)
			{
				if (remaining == 1)
				{
					levels->push_back(false);
					DrawItem(*it, row, depth, levels, true);
				}
				else
				{
					levels->push_back(true);
					DrawItem(*it, row, depth, levels, false);
				}
				levels->pop_back();
			}
			return;
		}
	}
	else if (*row >= pos158)
	{
		if (GetFlagF(kFlagShowLines))
		{
			std::vector<bool>::iterator level = levels->begin();
			for (uint32_t i = 0, count = levels->size(); i < count; ++level, ++i)
			{
				if (*level && depth - i > 0)
				{
					uint32_t lineX = (int134 + int130 + iconIndent) * i + iconIndent + (int130 >> 1);
					if (Surface()->Lock(kLockLine))
					{
						Surface()->DrawLine(lineX, cell.top, lineX, cell.top + int128, pair16Ca, pair16Cb);
						Surface()->Unlock(kLockLine);
					}
				}
			}

			uint32_t boxTop = ((int128 - int130) >> 1) + cell.top;
			if (item->kidCount != 0)
			{
				if (Surface()->Lock(kLockOutline))
				{
					cRZRect box;
					box.left = cell.left;
					box.top = boxTop;
					box.right = cell.left + int130;
					box.bottom = boxTop + int130;
					DrawRectOutline(Surface(), &box, pair16Ca, pair16Cb);
					Surface()->Unlock(kLockOutline);
					reinterpret_cast<cRZRect &>(item->f4C) = box;   // the model still has the four fields apart
					item->b48 = true;
				}

				// the sign has the same parity as the box, less one
				uint32_t signLength = int130 >> 1;
				if ((int130 & 1) == 0)
				{
					if ((signLength & 1) == 0)
						--signLength;
				}
				else
				{
					if ((signLength & 1) != 0)
						--signLength;
				}
				uint32_t center = int130 >> 1;
				uint32_t inset = (int130 - signLength) >> 1;
				if (Surface()->Lock(kLockLine))
				{
					Surface()->DrawLine(cell.left + inset, boxTop + center, cell.left + inset + signLength, boxTop + center, pair16Ca, pair16Cb);
					Surface()->Unlock(kLockLine);
				}
				if (!item->b44 && Surface()->Lock(kLockLine))
				{
					Surface()->DrawLine(cell.left + center, boxTop + inset, cell.left + center, boxTop + inset + signLength, pair16Ca, pair16Cb);
					Surface()->Unlock(kLockLine);
				}
			}
			else
			{
				uint32_t center = int130 >> 1;
				if (Surface()->Lock(kLockLine))
				{
					uint32_t lineY = boxTop + center;
					uint32_t lineX = cell.left + center;
					Surface()->DrawLine(lineX, lineY, cell.left + int130, lineY, pair16Ca, pair16Cb);
					if (GetFlagF(kFlagHideRoot) || (!GetFlagF(kFlagHideRoot) && *row > 0))
						Surface()->DrawLine(lineX, boxTop, lineX, lineY, pair16Ca, pair16Cb);
					if (!isLast)
						Surface()->DrawLine(lineX, lineY, lineX, boxTop + int130, pair16Ca, pair16Cb);

					uint32_t boxSize = int130;
					uint32_t half = boxSize >> 1;
					if (GetFlagF(kFlagShowIcons))
						Surface()->DrawLine(cell.left + boxSize, boxTop + half, cell.left + boxSize + int134, boxTop + half, pair16Ca, pair16Cb);
					else
						Surface()->DrawLine(cell.left + boxSize, boxTop + half, cell.left + boxSize + int134 + int130, boxTop + half, pair16Ca, pair16Cb);
					if (GetFlagF(kFlagHideRoot) || (!GetFlagF(kFlagHideRoot) && *row > 0))
						Surface()->DrawLine(cell.left + half, cell.top, cell.left + half, boxTop, pair16Ca, pair16Cb);
					if (!isLast)
						Surface()->DrawLine(cell.left + half, boxTop + int130, cell.left + half, cell.top + int128, pair16Ca, pair16Cb);
					Surface()->Unlock(kLockLine);
				}
			}
		}
		textOffset = int134 + int130;
	}

	if (*row >= pos158)
	{
		if (GetFlagF(kFlagShowLines) && item->kidCount != 0 && item->b44 && Surface()->Lock(kLockLine))
		{
			uint32_t lineX = (int130 >> 1) + textOffset + cell.left + iconIndent;
			uint32_t lineY = (int128 >> 1) + cell.top;
			Surface()->DrawLine(lineX, lineY, lineX, lineY + (int128 >> 1), pair16Ca, pair16Cb);
			Surface()->Unlock(kLockLine);
		}
		DrawCell(surf, item, cell.left + textOffset, cell.top);
	}

	++*row;
	if (*row <= pad15C && item->b44 && item->kidCount != 0)
	{
		if (!item->b45)
			++depth;
		std::list<cItemF2 *>::iterator it = item->kids.begin();
		for (int32_t remaining = item->kidCount; it != item->kids.end(); ++it, --remaining)
		{
			if (remaining == 1)
			{
				levels->push_back(false);
				DrawItem(*it, row, depth, levels, true);
			}
			else
			{
				levels->push_back(true);
				DrawItem(*it, row, depth, levels, false);
			}
			levels->pop_back();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
