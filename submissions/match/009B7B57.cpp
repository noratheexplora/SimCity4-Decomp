// flags: o1
// cGZGraph::GetAutomaticAxisLabelRect: the rectangle of one axis title, next
// to the graph area, outside the tick marks and the axis numbers.
// Class and method names from work/gx/classtables, member names inferred.
#include <stddef.h>
#include "gzcom.h"
#include "cRZString.h"

struct cRZRect
{
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	void Set(int32_t l, int32_t t, int32_t r, int32_t b) { left = l; top = t; right = r; bottom = b; }

	int32_t left, top, right, bottom;
};

class cIGZFont : public cIGZUnknown
{
public:
	virtual void vfn_0x0C() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0; virtual void vfn_0x1C() = 0; virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0; virtual void vfn_0x2C() = 0;
	virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3C() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0; virtual void vfn_0x4C() = 0; virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0; virtual void vfn_0x5C() = 0;
	virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0;
	virtual void vfn_0x6C() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0; virtual void vfn_0x7C() = 0; virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0; virtual void vfn_0x88() = 0; virtual void vfn_0x8C() = 0;
	virtual void vfn_0x90() = 0;
	virtual int32_t CharHeight(int32_t a, int32_t b) = 0;                    // +0x94
	virtual void vfn_0x98() = 0; virtual void vfn_0x9C() = 0; virtual void vfn_0xA0() = 0;
	virtual void vfn_0xA4() = 0; virtual void vfn_0xA8() = 0; virtual void vfn_0xAC() = 0;
	virtual void vfn_0xB0() = 0; virtual void vfn_0xB4() = 0; virtual void vfn_0xB8() = 0;
	virtual void vfn_0xBC() = 0;
	virtual int32_t GetStringWidth(const char *text, uint32_t length) = 0;        // +0xC0
};

class cGZGraph
{
public:
	enum Axis { kAxisX, kAxisY };

	void GetAutomaticAxisLabelRect(Axis axis, cRZRect &rect);

private:
	uint8_t pad_0x0[0xe0];
	cRZRect graphArea;                              // +0xe0
	uint8_t pad_0xf0[0x14d - 0xf0];
	bool showTickMarks[2];                          // +0x14d
	uint8_t pad_0x14f[0x155 - 0x14f];
	bool showNumbers[2];                            // +0x155
	uint8_t pad_0x157[0x164 - 0x157];
	float highestValue[2];                          // +0x164
	uint8_t pad_0x16c[0x17c - 0x16c];
	uint8_t decimalPlaces[2];                       // +0x17c
	uint8_t pad_0x17e[2];
	int32_t tickMarkLength[2];                      // +0x180
	uint8_t pad_0x188[0x1a4 - 0x188];
	cRZString axisLabel[2];                         // +0x1a4
	uint8_t pad_0x1cc[0x1f4 - 0x1cc];
	cIGZFont *labelFont[2];         // +0x1f4
	uint8_t pad_0x1fc[0x204 - 0x1fc];
	cIGZFont *numberFont[2];        // +0x204
	uint8_t pad_0x20c[0x218 - 0x20c];
	int32_t labelOrientation;                       // +0x218
};

#pragma code_seg(".text$009B7B57")
void cGZGraph::GetAutomaticAxisLabelRect(Axis axis, cRZRect &rect)
{
	int32_t tickLength, numberSize, labelHeight, labelWidth;

	if (showTickMarks[axis])
		tickLength = tickMarkLength[axis];
	else
		tickLength = 0;

	if (showNumbers[axis])
	{
		if (numberFont[axis])
		{
			if (axis == kAxisX)
				numberSize = numberFont[axis]->CharHeight(0, 0);
			else
			{
				char format[] = "%._f";
				cRZString text;
				format[2] = decimalPlaces[axis] + '0';
				text.Sprintf(format, highestValue[axis]);
				numberSize = numberFont[axis]->GetStringWidth(text.c_str(), text.size());
			}
		}
		else
			numberSize = 16;
	}
	else
		numberSize = 0;

	if (axisLabel[axis].size() != 0)
	{
		if (labelFont[axis])
		{
			labelHeight = labelFont[axis]->CharHeight(0, 0);
			labelWidth = labelFont[axis]->GetStringWidth(axisLabel[axis].c_str(), axisLabel[axis].size());
		}
		else
		{
			labelHeight = 16;
			labelWidth = graphArea.Width();
		}
	}
	else
	{
		labelHeight = 0;
		labelWidth = 0;
	}

	if (axis == kAxisX)
	{
		rect.Set(graphArea.left + graphArea.Width() / 2 - labelWidth / 2,
			graphArea.bottom + numberSize + tickLength,
			graphArea.left + graphArea.Width() / 2 + labelWidth / 2 + 1,
			graphArea.bottom + labelHeight + numberSize + tickLength);
	}
	else if (axis == kAxisY)
	{
		if (labelOrientation != 0 && labelOrientation != 2)
			rect.Set(graphArea.left - labelHeight - numberSize - tickLength,
				graphArea.top + graphArea.Height() / 2 - labelWidth / 2,
				graphArea.left - numberSize - tickLength,
				graphArea.top + graphArea.Height() / 2 + labelWidth / 2 + 1);
		else
			rect.Set(graphArea.left - labelWidth - numberSize - tickLength,
				graphArea.top + graphArea.Height() / 2 - labelHeight / 2,
				graphArea.left - numberSize - tickLength,
				graphArea.top + graphArea.Height() / 2 + labelHeight / 2 + 1);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
