// 005E4C50 / 005E5180: grow distance levels over a byte grid. ExpandLevel gives every direct neighbour of a cell
// at the current level at most level + 1; FloodFillDistance repeats it until nothing changes.
// ExpandLevel is file-static with the grid in a register, so it stands above its caller in one file.
#include <vector>

typedef std::vector<std::vector<unsigned char> > ByteGrid;

#pragma code_seg(".text$005E4C50")
static bool ExpandLevel(ByteGrid &grid, int rows, int columns, unsigned char level)
{
	bool changed = false;
	unsigned char next = level + 1;
	for (int row = 0; row < rows; ++row)
	{
		for (int column = 0; column < columns; ++column)
		{
			if (grid[row][column] == level)
			{
				int above = row - 1;
				if (above < 0)
					above = 0;
				if (grid[above][column] > next)
				{
					grid[above][column] = next;
					changed = true;
				}

				int below = row + 1;
				if (below >= rows)
					below = rows - 1;
				if (grid[below][column] > next)
				{
					grid[below][column] = next;
					changed = true;
				}

				int left = column - 1;
				if (left < 0)
					left = 0;
				if (grid[row][left] > next)
				{
					grid[row][left] = next;
					changed = true;
				}

				int right = column + 1;
				if (right >= columns)
					right = columns - 1;
				if (grid[row][right] > next)
				{
					grid[row][right] = next;
					changed = true;
				}
			}
		}
	}
	return changed;
}

#pragma code_seg(".text$005E5180")
unsigned char FloodFillDistance(ByteGrid &grid, unsigned char start, unsigned char range)
{
	int rows = grid.size();
	if (rows <= 0)
		return 0;
	int columns = grid[0].size();
	unsigned char last = start + range;
	for (unsigned char level = start; level < last; ++level)
	{
		if (!ExpandLevel(grid, rows, columns, level))
			return level;
	}
	return last;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
