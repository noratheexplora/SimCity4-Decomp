// The root interface has no vtable stores in this object (see gzcom.h); the default string constructor is expanded.
#define GZ_UNKNOWN_NOVTABLE
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/GZWinCore.h"

struct cDrawRect;

// The canvas the editor draws into.
class cIGZEditorCanvas : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t mode);   // +0x18
	virtual void Unlock(uint32_t mode);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void FillRect(uint32_t color, const cDrawRect &rect, const cDrawRect &clip);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual bool DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint32_t color, int32_t thickness);   // +0x70
};

class cIGZEditorFont : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void DrawText(cIGZEditorCanvas *canvas, int32_t x, int32_t y, const char *text, uint32_t length, uint32_t color, uint32_t flags, int32_t a, int32_t b);   // +0xCC
};

void DrawMarkerLine(cIGZEditorCanvas *canvas, int32_t x, int32_t y, uint32_t color);   // 0x008DA370
bool BlendRect(uint32_t color, float alpha, cIGZEditorCanvas *canvas, const cDrawRect &rect, const cDrawRect &clip);   // 0x00988ED0
bool DrawRectOutline(cIGZEditorCanvas *canvas, const cDrawRect &rect, uint32_t color, int32_t thickness);   // 0x00931180

// The drawing calls take their own rectangle type: the original copies the window rectangle into a new object
// right before each of them.
struct cDrawRect
{
	cDrawRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	cDrawRect(const cRZRect &rect) : left(rect.left), top(rect.top), right(rect.right), bottom(rect.bottom) {}
	int32_t left, top, right, bottom;
};

struct cRectF
{
	cRectF(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b) {}
	float left, top, right, bottom;
};

// A rectangle placed on the lot by the configuration editor.
struct cLotEditorItem
{
	uint8_t type;            // +0x00
	uint8_t unknown01;
	uint8_t frontSide;       // +0x02
	bool showCross;          // +0x03
	uint32_t unknown04;
	float height;            // +0x08
	uint32_t unknown0C;
	float right, bottom;     // +0x10
	float left, top;         // +0x18
	uint32_t hasShadow;      // +0x20

	cRectF GetArea() const { return cRectF(left, top, right, bottom); }
};

class cSC4WinLotConfigurationEditor : public cGZWin
{
public:
	void DrawItem(const cLotEditorItem *item, cIGZEditorCanvas *canvas);
	void GetLotArea(cRZRect *area);   // 0x0047B390
	void GetItemColor(const cLotEditorItem *item, uint8_t *red, uint8_t *green, uint8_t *blue, float *alpha);   // 0x0047A930

	// Expanded for every point: the original recomputes 1 / scale for each pair, with the same instructions.
	void LotToWindow(float x, float y, int32_t &windowX, int32_t &windowY) const
	{
		windowX = (int32_t)(x / mScale);
		windowY = (int32_t)(y / mScale);
	}
	void LotToWindow(const cRectF &lotArea, cRZRect &windowArea) const
	{
		LotToWindow(lotArea.left, lotArea.top, windowArea.left, windowArea.top);
		LotToWindow(lotArea.right, lotArea.bottom, windowArea.right, windowArea.bottom);
	}
private:
	uint8_t pad_0xD8[0x130 - 0xd8];
	cIGZEditorFont *mFont;                    // +0x130
	uint8_t pad_0x134[0x1ac - 0x134];
	float mScale;                             // +0x1AC
	const cLotEditorItem *mSelectedItem;      // +0x1B0
};

#pragma code_seg(".text$0047CF90")
void cSC4WinLotConfigurationEditor::DrawItem(const cLotEditorItem *item, cIGZEditorCanvas *canvas)
{
	if (item->type == 3)
	{
		uint32_t color = MakeColor(0, 0x48, 0x48);
		cRZRect lot;
		GetLotArea(&lot);
		if (canvas->Lock(0x8400))
		{
			DrawMarkerLine(canvas, lot.right + 2, lot.top + 6, color);
			DrawMarkerLine(canvas, lot.left + 6, lot.bottom + 2, color);
			canvas->Unlock(0x8400);
		}
	}
	else
	{
		cDrawRect clip(0, 0, 0x7fffffff, 0x7fffffff);
		{
			cRZRect lot;
			GetLotArea(&lot);
			clip.right = lot.right;
			clip.bottom = lot.bottom;
		}

		cRZRect area;
		uint32_t color;
		int32_t centerX, centerY;
		{
			cRectF lotArea = item->GetArea();
			LotToWindow(lotArea, area);

			{
				float alpha = 1.0f;
				{
					uint8_t red = 0, green = 0, blue = 0;
					GetItemColor(item, &red, &green, &blue, &alpha);
					color = MakeColor(red, green, blue);
				}
				BlendRect(color, alpha, canvas, cDrawRect(area), clip);
			}

			if (canvas->Lock(0x8008))
			{
				cDrawRect box(area);
				float white = MakeColor(0xff, 0xff, 0xff);
				if (mSelectedItem == item)
					DrawRectOutline(canvas, box, (uint32_t)white, 1);
				else
					DrawRectOutline(canvas, box, color, 1);
				canvas->Unlock(0x8008);
			}

			if (item->hasShadow && canvas->Lock(0x8004))
			{
				canvas->DrawLine(area.right, area.top + 1, area.right + 3, area.top + 4, color, 1);
				canvas->DrawLine(area.right + 3, area.top + 4, area.right + 3, area.bottom + 3, color, 1);
				canvas->DrawLine(area.right, area.bottom, area.right + 3, area.bottom + 3, color, 1);
				canvas->DrawLine(area.left + 1, area.bottom, area.left + 4, area.bottom + 3, color, 1);
				canvas->DrawLine(area.left + 4, area.bottom + 3, area.right + 3, area.bottom + 3, color, 1);
				canvas->Unlock(0x8004);
			}

			float lotCenterX = (lotArea.left + lotArea.right) * 0.5f;
			float inverseScale = 1.0f / mScale;
			centerX = (int32_t)(lotCenterX * inverseScale);
			float lotCenterY = (lotArea.top + lotArea.bottom) * 0.5f;
			centerY = (int32_t)(lotCenterY * inverseScale);
			if (canvas->Lock(0x8001))
			{
				canvas->FillRect(color, cDrawRect(centerX - 1, centerY - 1, centerX + 2, centerY + 2), clip);
				canvas->Unlock(0x8001);
			}

			int32_t x, y;
			switch (item->frontSide)
			{
			default:
				LotToWindow(lotCenterX, lotArea.top, x, y);
				y++;
				break;
			case 3:
				LotToWindow(lotArea.left, lotCenterY, x, y);
				x++;
				break;
			case 2:
				LotToWindow(lotCenterX, lotArea.bottom, x, y);
				y--;
				break;
			case 1:
				LotToWindow(lotArea.right, lotCenterY, x, y);
				x--;
				break;
			}
			area.Set(x - 1, y - 1, x + 2, y + 2);
		}
		if (canvas->Lock(0x8001))
		{
			canvas->FillRect(color, cDrawRect(area), clip);
			canvas->Unlock(0x8001);
		}

		if (item->showCross && canvas->Lock(0x8004))
		{
			int32_t left = centerX - 7;
			int32_t right = centerX + 7;
			canvas->DrawLine(left, centerY, right, centerY, color, 1);
			canvas->DrawLine(left, centerY, left + 3, centerY - 3, color, 1);
			canvas->DrawLine(left, centerY, left + 3, centerY + 3, color, 1);
			canvas->DrawLine(right - 3, centerY - 3, right, centerY, color, 1);
			canvas->DrawLine(right - 3, centerY + 3, right, centerY, color, 1);
			canvas->Unlock(0x8004);
		}

		if (item->height != 0.0f)
		{
			cRZString text;
			text.Sprintf("+%.1f", item->height);
			if (item->height < 0.0f)
				text[0] = '-';
			mFont->DrawText(canvas, centerX, centerY, text.data(), text.size(), color, 0x8000000, 0, 0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: side switch scrambled (default inside case 3, dead x + 1), rect helper structs zeroed that the original never zeroes, type 3 marker coordinates swapped, volatile reads
// improves: 0047CF90
