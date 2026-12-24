// Transposes a grid of rotation flags stored in one byte array and swaps its two dimensions; optionally exchanges
// the values 1 and 2.
#include <vector>
#include <algorithm>
typedef unsigned int uint32_t;

#pragma code_seg(".text$00608F20")
void TransposeCells(std::vector<char> &cells, uint32_t &width, int *size, bool swapFlags)
{
	std::swap(size[0], size[1]);
	if (width != 0)
	{
		std::vector<char> transposed(cells.size());
		int columns = width;
		int rows = cells.size() / width;
		for (int x = 0; x < columns; ++x)
		{
			if (swapFlags)
			{
				for (int y = 0; y < rows; ++y)
				{
					char value = cells[y * columns + x];
					switch ((unsigned char)value)
					{
					case 1: value = 2; break;
					case 2: value = 1; break;
					}
					transposed[x * rows + y] = value;
				}
			}
			else
			{
				for (int y = 0; y < rows; ++y)
					transposed[x * rows + y] = cells[y * columns + x];
			}
		}
		width = rows;
		cells.swap(transposed);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
