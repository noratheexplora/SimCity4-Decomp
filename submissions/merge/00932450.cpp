// flags: o2 (default flags: the bodies show /O2 code)
// The scan stage of cSpanList::FillPolygon (names inferred, declarations from the
// integrated Gfx930.cpp): walks the left and right polygon edges down one row at a
// time and appends one span per row. cEdge::Init and cSpanList::Add are the bodies of Gfx930.cpp; the spans are
// pairs, as the frame of the inlined push_back shows (the row has no slot of its own).
#include <math.h>
#include <vector>
#include <algorithm>
#define NOMINMAX
#include "gzcom.h"

class cISurface;

struct cEdgeVertex
{
	float x, y;
	int32_t row;
};

// a rasteriser edge: x and its per-scanline step in 16.16 fixed point
struct cEdge
{
	int32_t x;    // +0x00
	int32_t dx;   // +0x04
	int32_t z;    // +0x08
	int32_t pad_0x0c;   // TODO(layout): unused fourth word (the original's edges are 16 bytes apart)

	void Init(const cEdgeVertex *a, const cEdgeVertex *b, double y);   // 0x00931220
};

// one horizontal run of a filled shape: the row, then its left and right end
typedef std::pair<int16_t, int16_t> cSpanRange;
typedef std::pair<int32_t, cSpanRange> cSpan;

class cSpanList
{
public:
	cSpanList();
	~cSpanList();
	void Add(int32_t left, int32_t right, int32_t y);
	void Draw(cISurface *surface, int32_t color);
	void FillEllipse(float left, float top, float right, float bottom);
	void FillPolygon(const float *points, int32_t count);
	void ScanEdges(const cEdgeVertex *verts, int32_t count);

	std::vector<cSpan> spans;
};

#pragma code_seg(".text$00931220")
void cEdge::Init(const cEdgeVertex *a, const cEdgeVertex *b, double y)
{
	double slope = (b->x - a->x) / (b->y - a->y);
	x = (int32_t)floor(((y - a->y) * slope + a->x) * 65536.0 + 0.5) + 0xFFFF;
	dx = (int32_t)floor(slope * 65536.0 + 0.5);
	z = b->row;
}
#pragma code_seg()

#pragma code_seg(".text$00932260")
void cSpanList::Add(int32_t left, int32_t right, int32_t y)
{
	spans.push_back(cSpan(y, cSpanRange(left, right)));
}

#pragma code_seg(".text$00932450")
void cSpanList::ScanEdges(const cEdgeVertex *verts, int32_t count)
{
	int32_t y = verts[0].row;
	int32_t leftCur = 0;
	int32_t leftNext = 1;
	int32_t rightCur = 0;
	int32_t rightNext = count - 1;
	cEdge left;
	cEdge right;
	left.z = y;
	right.z = y;
	for (;;)
	{
		if (left.z == y)
		{
			for (;;)
			{
				if (leftNext >= count)
					return;
				if (verts[leftNext].row > y)
					break;
				leftCur = leftNext++;
			}
			left.Init(&verts[leftCur], &verts[leftNext], (double)y);
			leftCur = leftNext++;
		}
		if (right.z == y)
		{
			while (verts[rightNext].row <= y)
			{
				if (verts[rightNext].row < y)
					return;
				rightCur = rightNext--;
			}
			right.Init(&verts[rightCur], &verts[rightNext], (double)y);
			rightCur = rightNext--;
		}
		Add(left.x >> 16, right.x >> 16, y);
		left.x += left.dx;
		right.x += right.dx;
		y++;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/std/Gfx930.cpp
// merge-vas: 00932450
