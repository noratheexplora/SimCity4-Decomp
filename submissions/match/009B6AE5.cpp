// flags: o1
// cGZPieGraph::DrawGraphData (vtable slot 157): draws the pie, flat (filled disk, slice lines,
// flood fill per slice, outline) or from two images with a visible rim, then the percentage labels.
#include <stddef.h>
#include <vector>
#include "cRZString.h"

struct cRZPoint
{
	bool operator==(const cRZPoint &other) const;   // 0x00798070

	int32_t x, y;
};

struct cRZRect
{
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	void Inset(int32_t dx, int32_t dy) { left += dx; right -= dx; top += dy; bottom -= dy; }

	int32_t left, top, right, bottom;
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);   // +0x18
	virtual bool Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual const cRZRect *GetArea();   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint32_t color, uint32_t width);   // +0x70
};

class cIGZFont : public cIGZUnknown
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
	virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual int32_t GetLineHeight(uint32_t reserved1, uint32_t reserved2);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual int32_t MeasureText(const char *text, uint32_t length, int32_t *characterCount);   // +0xC4
	virtual void vfn_0xC8();
	virtual void DrawText(cIGZBuffer *canvas, int32_t x, int32_t y, const char *text, int32_t length, uint32_t color, uint32_t backColor, uint32_t reserved1, uint32_t reserved2);   // +0xCC
};

bool __cdecl DrawFilledEllipse(cIGZBuffer *canvas, int32_t left, int32_t top, int32_t right, int32_t bottom, uint32_t color);   // 0x00932670
void __cdecl FloodFill(cIGZBuffer *canvas, int32_t x, int32_t y, uint32_t color);                                       // 0x008DA370
void __cdecl DrawEllipse(cIGZBuffer *canvas, int32_t left, int32_t top, int32_t right, int32_t bottom, uint32_t color, uint32_t width);   // 0x008D6CF0
bool __cdecl BlitImage(cIGZBuffer *canvas, cIGZBuffer *image, const cRZRect *source, const cRZPoint *position, const cRZRect *clip);      // 0x009B58DE

// (the window side; its slot 157 is this function)
class cGZGraphWindow
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18C();
	virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19C();
	virtual void vfn_0x1A0(); virtual void vfn_0x1A4(); virtual void vfn_0x1A8(); virtual void vfn_0x1AC();
	virtual void vfn_0x1B0(); virtual void vfn_0x1B4(); virtual void vfn_0x1B8(); virtual void vfn_0x1BC();
	virtual void vfn_0x1C0(); virtual void vfn_0x1C4(); virtual void vfn_0x1C8(); virtual void vfn_0x1CC();
	virtual void vfn_0x1D0(); virtual void vfn_0x1D4(); virtual void vfn_0x1D8(); virtual void vfn_0x1DC();
	virtual void vfn_0x1E0(); virtual void vfn_0x1E4(); virtual void vfn_0x1E8(); virtual void vfn_0x1EC();
	virtual void vfn_0x1F0(); virtual void vfn_0x1F4(); virtual void vfn_0x1F8(); virtual void vfn_0x1FC();
	virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20C();
	virtual void vfn_0x210(); virtual void vfn_0x214(); virtual void vfn_0x218(); virtual void vfn_0x21C();
	virtual void vfn_0x220(); virtual void vfn_0x224(); virtual void vfn_0x228(); virtual void vfn_0x22C();
	virtual void vfn_0x230(); virtual void vfn_0x234(); virtual void vfn_0x238(); virtual void vfn_0x23C();
	virtual void vfn_0x240(); virtual void vfn_0x244(); virtual void vfn_0x248(); virtual void vfn_0x24C();
	virtual void vfn_0x250(); virtual void vfn_0x254(); virtual void vfn_0x258(); virtual void vfn_0x25C();
	virtual void vfn_0x260(); virtual void vfn_0x264(); virtual void vfn_0x268(); virtual void vfn_0x26C();
	virtual void vfn_0x270();
	virtual void DrawGraphData(cIGZBuffer *canvas);   // +0x274
	uint8_t pad_0x04[0xD4];
};

// (the drawing interface at +0xD8)
class cIGZGraphDraw
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void DrawLine(cIGZBuffer *canvas, int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint32_t color, uint32_t width);   // +0xAC
	virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void DrawImage(cIGZBuffer *image, cIGZBuffer *canvas, const cRZRect *source, const cRZRect *destination);   // +0xB8
};

class cGZGraph : public cGZGraphWindow, public cIGZGraphDraw
{
protected:
	uint32_t unknownDC;
	cRZRect graphArea;           // +0xE0
	uint8_t pad_0xF0[0x13C];
};

struct cPieSlice
{
	uint32_t color;
	uint32_t labelColor;   // (0x80000000: the default colour)
	cRZString name;
};

// (the pie data and its interface, at +0x22C)
class cPieGraphData
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetLineFromCenterOfDiskToEdge(float angle, cRZPoint *center, cRZPoint *edge);   // +0x1C
	virtual void GetSliceCenter(float startAngle, float endAngle, cRZPoint *center);   // +0x20
	virtual void vfn_0x24();
	virtual void GetSizes(std::vector<std::vector<float> > *rows, std::vector<float> *sizes);   // +0x28
	int32_t mode;                             // +0x04 (0: flat, 1: from images)
	bool showLabels;                          // +0x08
	std::vector<std::vector<float> > rows;    // +0x0C
	uint8_t labelDecimals;                    // +0x18
	std::vector<cPieSlice> slices;            // +0x1C
	float smallestLabel;                      // +0x28
	cIGZFont *labelFont;                      // +0x2C
	uint32_t unknown30;
	cIGZBuffer *topImage;                     // +0x34
	cIGZBuffer *rimImage;                     // +0x38
	cRZRect box;                              // +0x3C
	int32_t minX, minY, maxX, maxY;           // +0x4C
	uint32_t rimHeight;                       // +0x5C
};

class cGZPieGraph : public cGZGraph, public cPieGraphData
{
public:
	virtual void DrawGraphData(cIGZBuffer *canvas);
};

#pragma code_seg(".text$009B6AE5")
void cGZPieGraph::DrawGraphData(cIGZBuffer *canvas)
{
	std::vector<float> sizes;
	GetSizes(&rows, &sizes);
	// one set for all four slice loops: the original uses the same stack slots in all of them (own variables per loop: 0.113)
	cRZPoint center, edge, middle, firstEdge;
	float angle;
	uint32_t i, count;

	if (mode == 0)
	{
		box = graphArea;
		box.Inset(1, 1);
		if (box.Width() > box.Height())
			box.right = box.left + box.Height();
		else if (box.Height() > box.Width())
			box.bottom = box.top + box.Width();

		if (canvas->Lock(0x8100))
		{
			DrawFilledEllipse(canvas, box.left, box.top, box.right, box.bottom, 0xEEEEEEEE);
			canvas->Unlock(0x8100);
		}

		angle = 0;
		for (i = 0, count = sizes.size(); i < count; ++i)
		{
			uint32_t color = slices[i].color;
			if (canvas->Lock(0x8004))
			{
				GetLineFromCenterOfDiskToEdge(angle, &center, &edge);
				if (i == 0)
				{
					firstEdge.x = edge.x;
					firstEdge.y = edge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, color, 1);
				GetLineFromCenterOfDiskToEdge(angle + sizes[i], &center, &edge);
				if (i == count - 1)
				{
					edge.x = firstEdge.x;
					edge.y = firstEdge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, color, 1);
				canvas->Unlock(0x8004);
			}
			GetSliceCenter(angle, angle + sizes[i], &middle);
			if (!(middle == edge) && canvas->Lock(0x8400))
			{
				FloodFill(canvas, middle.x, middle.y, color);
				canvas->Unlock(0x8400);
			}
			angle += sizes[i];
		}

		if (canvas->Lock(0x8200))
		{
			DrawEllipse(canvas, box.left, box.top, box.right, box.bottom, 0, 1);
			canvas->Unlock(0x8200);
		}

		angle = 0;
		for (i = 0, count = sizes.size(); i < count; ++i)
		{
			if (canvas->Lock(0x8004))
			{
				GetLineFromCenterOfDiskToEdge(angle, &center, &edge);
				if (i == 0)
				{
					firstEdge.x = edge.x;
					firstEdge.y = edge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, 0, 1);
				GetLineFromCenterOfDiskToEdge(angle + sizes[i], &center, &edge);
				if (i == count - 1)
				{
					edge.x = firstEdge.x;
					edge.y = firstEdge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, 0, 1);
				canvas->Unlock(0x8004);
			}
			if (showLabels && labelFont && sizes[i] >= smallestLabel)
			{
				cRZString label;
				char format[] = "%._f%%";
				GetSliceCenter(angle, angle + sizes[i], &middle);
				format[2] = labelDecimals + '0';
				label.Sprintf(format, sizes[i] * 100.0f);
				int32_t characterCount;
				int32_t height = labelFont->GetLineHeight(0, 0);
				int32_t width = labelFont->MeasureText(label.data(), label.size(), &characterCount);
				uint32_t labelColor = slices[i].labelColor;
				if (labelColor == 0x80000000)
					labelFont->DrawText(canvas, middle.x - width / 2, middle.y - height / 2, label.data(), characterCount, 0x8000000, 0x8000000, 0, 0);
				else
					labelFont->DrawText(canvas, middle.x - width / 2, middle.y - height / 2, label.data(), characterCount, labelColor, 0x8000000, 0, 0);
			}
			angle += sizes[i];
		}
	}
	else if (mode == 1)
	{
		if (canvas->Lock(0x8010))
		{
			cRZRect destination = box;
			for (uint32_t layer = 0; layer < rimHeight + 1; ++layer, ++destination.top, ++destination.bottom)
				DrawImage(rimImage, canvas, rimImage->GetArea(), &destination);
			canvas->Unlock(0x8010);
		}

		angle = 0;
		for (i = 0, count = sizes.size(); i < count; ++i)
		{
			uint32_t color = slices[i].color;
			if (canvas->Lock(0x8004))
			{
				GetLineFromCenterOfDiskToEdge(angle, &center, &edge);
				if (i == 0)
				{
					firstEdge.x = edge.x;
					firstEdge.y = edge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, color, 1);
				if (edge.y > center.y)
					canvas->DrawLine(edge.x, edge.y, edge.x, edge.y + rimHeight, color, 1);
				GetLineFromCenterOfDiskToEdge(angle + sizes[i], &center, &edge);
				if (i == count - 1)
				{
					edge.x = firstEdge.x;
					edge.y = firstEdge.y;
				}
				DrawLine(canvas, center.x, center.y, edge.x, edge.y, color, 1);
				if (edge.y > center.y)
					DrawLine(canvas, edge.x, edge.y, edge.x, edge.y + rimHeight, color, 1);
				canvas->Unlock(0x8004);
			}
			GetSliceCenter(angle, angle + sizes[i], &middle);
			if (!(middle == edge) && canvas->Lock(0x8400))
			{
				FloodFill(canvas, middle.x, middle.y, color);
				canvas->Unlock(0x8400);
			}
			angle += sizes[i];
		}

		BlitImage(canvas, topImage, topImage->GetArea(), reinterpret_cast<const cRZPoint *>(&graphArea), 0);

		angle = 0;
		for (i = 0, count = sizes.size(); i < count; ++i)
		{
			GetSliceCenter(angle, angle + sizes[i], &middle);
			if (showLabels && labelFont)
			{
				cRZString label;
				char format[] = "%._f%%";
				format[2] = labelDecimals + '0';
				label.Sprintf(format, sizes[i] * 100.0f);
				int32_t characterCount;
				int32_t height = labelFont->GetLineHeight(0, 0);
				int32_t width = labelFont->MeasureText(label.data(), label.size(), &characterCount);
				uint32_t labelColor = slices[i].labelColor;
				if (labelColor == 0x80000000)
					labelFont->DrawText(canvas, middle.x - width / 2, middle.y - height / 2, label.data(), characterCount, 0x8000000, 0x8000000, 0, 0);
				else
					labelFont->DrawText(canvas, middle.x - width / 2, middle.y - height / 2, label.data(), characterCount, labelColor, 0x8000000, 0, 0);
			}
			angle += sizes[i];
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
