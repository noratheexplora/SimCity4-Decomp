// flags: o2
// The constructor vector(count) for the polygon vertices that cSpanList::FillPolygon
// (0x00932700) works on: an instantiation of the library container.
#include <vector>

struct cPolyVertex
{
	float x;
	float y;
	int row;
};

template std::vector<cPolyVertex>::vector(std::vector<cPolyVertex>::size_type count);
// @place 00932070 ??0?$vector@UcPolyVertex@@V?$allocator@UcPolyVertex@@@_STL@@@_STL@@QAE@I@Z
// submitted: noratheexplora; model Claude Opus 5.6
