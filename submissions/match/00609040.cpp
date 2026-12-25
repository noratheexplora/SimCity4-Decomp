// Turns a cell grid (one byte per cell, row by row) by 180 and by 90 degrees and moves a cell position with it (0x00609040).
#include <vector>
#include <algorithm>

typedef unsigned char uint8_t;
typedef int int32_t;

// Zero-filled byte vector (0x00608EC0, not byte-verified here).
// codegen-only: noinline, plain form tested: the constructor is then expanded here; the original calls it, as all its other callers do.
namespace _STL
{
template <>
inline __declspec(noinline) vector<uint8_t>::vector(size_type count)
	: _Vector_base<uint8_t, allocator<uint8_t> >(count, allocator<uint8_t>())
{
	_M_finish = std::uninitialized_fill_n(_M_start, count, uint8_t());
}
}

struct cCellPoint
{
	int32_t x;
	int32_t z;
};
enum
{
	kRotateQuarter = 1,
	kRotateHalf = 2
};

#pragma code_seg(".text$00609040")
void RotateCellGrid(std::vector<uint8_t> &cells, int32_t &width, cCellPoint &origin, uint8_t rotation, bool swapSides)
{
	int32_t w = width;
	if (w != 0)
	{
		int32_t count = cells.size();
		int32_t h = count / w;
		if (rotation & kRotateHalf)
		{
			origin.x = w - origin.x - 1;
			origin.z = h - origin.z - 1;
			for (int32_t i = 0, j = count - 1; i < j; ++i, --j)
				std::swap(cells[i], cells[j]);
		}
		if (rotation & kRotateQuarter)
		{
			std::vector<uint8_t> turned(count);
			for (int32_t x = 0; x < w; ++x)
			{
				if (swapSides)
				{
					for (int32_t z = 0; z < h; ++z)
					{
						uint8_t cell = cells[(h - 1 - z) * w + x];
						switch (cell)
						{
						case 1: cell = 2; break;
						case 2: cell = 1; break;
						case 3: cell = 4; break;
						case 4: cell = 3; break;
						case 5: cell = 6; break;
						case 6: cell = 5; break;
						}
						turned[x * h + z] = cell;
					}
				}
				else
				{
					for (int32_t z = 0; z < h; ++z)
						turned[x * h + z] = cells[(h - 1 - z) * w + x];
				}
			}
			width = h;
			std::swap(origin.x, origin.z);
			origin.x = h - origin.x - 1;
			cells.swap(turned);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
