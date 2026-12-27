bool GrowBitGridRows(unsigned int *bits, unsigned int *mask, int size, int *first, int *end);      // 0x00603E50
bool GrowRowsWithinMask(unsigned int *bits, unsigned int *mask, int size, int *first, int *end);   // 0x00603FD0

// Bit1_SelectionGrow: grows the selected bits inside the mask, one row and one column per step, until nothing
// changes or maxSteps is reached. pFirst and pEnd get the rows the selection covers; the row pass works on a range
// that is one row wider on each side. Returns the number of steps.
#pragma code_seg(".text$00604570")
int Bit1_SelectionGrow(unsigned int *bits, unsigned int *mask, int size, int maxSteps, int *pFirst, int *pEnd)
{
	int first = *pFirst;
	int end = *pEnd;
	int outerFirst = *pFirst;
	int outerEnd = *pEnd;
	if (outerFirst > 0)
		--outerFirst;
	if (outerEnd < size - 1)
		++outerEnd;
	int step = 0;
	bool changed = true;
	for (; step < maxSteps && changed; ++step)
	{
		if (first < *pFirst)
			*pFirst = first;
		if (end > *pEnd)
			*pEnd = end;
		bool columns = GrowBitGridRows(bits, mask, size, &first, &end);
		bool rows = GrowRowsWithinMask(bits, mask, size, &outerFirst, &outerEnd);
		first = first < outerFirst ? first : outerFirst;
		outerFirst = first;
		end = end > outerEnd ? end : outerEnd;
		outerEnd = end;
		if (outerFirst > 0)
			--outerFirst;
		if (outerEnd < size)
			++outerEnd;
		changed = columns || rows;
	}
	return step;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
