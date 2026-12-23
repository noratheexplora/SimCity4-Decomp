// Grows the set bits of a column-wise bit grid by one row up and down where the mask allows it.
// The row range is read from firstRow/endRow and replaced by the range of the rows that changed.
#pragma code_seg(".text$00603FD0")
bool GrowRowsWithinMask_00603FD0(unsigned int *bits, unsigned int *mask, int width, int *firstRow, int *endRow)
{
	bool changed = false;
	int first = *firstRow;
	int last = *endRow - 1;
	*firstRow = width;
	*endRow = 0;
	int stride = width >> 5;
	for (int x = 0; x < width; x += 32)
	{
		int index = x / 32 + stride * first;
		unsigned int current = bits[index];
		unsigned int next = bits[index + stride];
		unsigned int added = (mask[index] & (next | current)) ^ current;
		if (added)
		{
			if (first < *firstRow)
				*firstRow = first;
			if (first >= *endRow)
				*endRow = first + 1;
			bits[index] = added | current;
			changed = true;
		}
		index += stride;
		int row;
		for (row = first + 1; row < last; ++row)
		{
			unsigned int covered = next | current;
			current = next;
			next = bits[index + stride];
			added = (mask[index] & (covered | next)) ^ current;
			if (added)
			{
				if (row < *firstRow)
					*firstRow = row;
				if (row >= *endRow)
					*endRow = row + 1;
				bits[index] = added | current;
				changed = true;
			}
			index += stride;
		}
		added = (mask[index] & (next | current)) ^ next;
		if (added)
		{
			if (row < *firstRow)
				*firstRow = row;
			if (row >= *endRow)
				*endRow = row + 1;
			bits[index] = added | next;
			changed = true;
		}
	}
	return changed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
