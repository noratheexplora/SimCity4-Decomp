// flags: o2
// cRZSpanList::SetPolygonSimple (cSpanList_00932700::FillPolygon in Gfx930.cpp): clears the spans,
// then starts the polygon at its topmost point (smallest y), converts the points to
// pixel-centre vertices_00932700 with their first covered row and scans them (0x00932450).
#define NOMINMAX
#include <math.h>
#include <vector>
#include "gzcom.h"

struct cSpan_00932700
{
	cSpan_00932700(int32_t row, int32_t l, int32_t r) : y(row), left((int16_t)l), right((int16_t)r) {}
	cSpan_00932700(const cSpan_00932700 &o) : y(o.y), left(o.left), right(o.right) {}
	int32_t y;
	int16_t left;
	int16_t right;
};

// TODO(layout): one polygon vertex for the scan converter
struct cPolyVertex_00932700
{
	cPolyVertex_00932700() : x(0), y(0), row(0) {}
	float x;
	float y;
	int32_t row;   // first pixel row at or below y
};

class cSpanList_00932700
{
public:
	void FillPolygon(const float *points, int32_t count);                    // 0x00932700
	void ScanPolygon_00932700(const cPolyVertex_00932700 *vertices_00932700, int32_t count);            // 0x00932450

	std::vector<cSpan_00932700> spans;
};

#pragma code_seg(".text$00932700")
void cSpanList_00932700::FillPolygon(const float *points, int32_t count)
{
	spans.erase(spans.begin(), spans.end());
	if (count > 2)
	{
		std::vector<cPolyVertex_00932700> vertices_00932700(count);
		int32_t top = 0;
		for (int32_t i = 1; i < count; i++)
		{
			if (points[i * 2 + 1] < points[top * 2 + 1])
				top = i;
		}
		int32_t index = top;
		for (int32_t j = 0; j < count; j++)
		{
			vertices_00932700[j].x = points[index * 2] - 0.5f;
			vertices_00932700[j].y = points[index * 2 + 1] - 0.5f;
			vertices_00932700[j].row = (int32_t)ceil(vertices_00932700[j].y);
			if (++index >= count)
				index = 0;
		}
		ScanPolygon_00932700(&vertices_00932700[0], count);
	}
}
#pragma code_seg()
// submitted: noratheexplora
