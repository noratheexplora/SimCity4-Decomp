// 005E4C50 / 005E5180 / 005E5390: grow distance levels over a byte grid. ExpandLevel gives every direct neighbour of a cell
// at the current level at most level + 1; FloodFillDistance repeats it until nothing changes, FadeAroundMask
// uses the levels as distances.
// ExpandLevel is file-static with the grid in a register, so it stands above its callers in one file.
#include <vector>

// The game's vector takes the fill value of resize by const reference (0x461120), the build's STLport by value.
template <class T> struct GameVector : public std::vector<T>
{
	void resize(size_type count, const T &value = T())      // 0x461120
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};
typedef GameVector<unsigned char> ByteRow;
typedef GameVector<ByteRow> ByteGrid;

static const unsigned char kUnreached = 255;                // 0xAA3FCC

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

#pragma code_seg(".text$005E5390")
// Changes the image around the cells marked in "mask": nearValue is added at the marked cells, fading to farValue at "range" cells.
void FadeAroundMask(ByteGrid &image, int rows, int columns, const ByteGrid &mask, unsigned char maskValue,
	float range, float nearValue, float farValue)
{
	int steps = static_cast<int>(range);
	ByteGrid distance;
	distance.resize(rows);
	int x, y;
	int count = distance.size();
	for (y = 0; y < count; ++y)
		distance[y].resize(columns, kUnreached);
	for (y = 0; y < rows; ++y)
	{
		for (x = 0; x < columns; ++x)
		{
			if (mask[y][x] == maskValue)
				distance[y][x] = 0;
		}
	}
	for (int step = 0; step < steps; ++step)
		ExpandLevel(distance, rows, columns, step);
	float slope = (nearValue - farValue) / range;
	for (y = 0; y < rows; ++y)
	{
		for (x = 0; x < columns; ++x)
		{
			float cells = distance[y][x];
			if (cells > 0.0f && cells < range)
			{
				int value = static_cast<int>(image[y][x] + nearValue - cells * slope);
				if (value < 0)
					value = 0;
				else if (value > 255)
					value = 255;
				image[y][x] = value;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
