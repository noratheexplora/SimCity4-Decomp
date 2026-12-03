// flags: o1
// Merge helpers of the grid column sort (continues GZWinGridSort.cpp and
// GZWinGridSort2.cpp): the original's merge, __linear_insert and
// __merge_adaptive call private copies of the memmove-based copy helpers
// (0x00462D10 forward, 0x009A96E2 backward), so they are written out here.
#include <algorithm>
typedef unsigned int u32;
struct SortCmp
{
	int (__cdecl *fn)(u32, u32);
	u32 **items;
	bool forward;
	bool operator()(const int &a, const int &b) const;   // 0x009A8888
};
template void std::sort<int *, SortCmp>(int *, int *, SortCmp);
template void std::partial_sort<int *, SortCmp>(int *, int *, int *, SortCmp);
template void std::make_heap<int *, SortCmp>(int *, int *, SortCmp);
template int *std::lower_bound<int *, int, SortCmp>(int *, int *, const int &, SortCmp);
template int *std::upper_bound<int *, int, SortCmp>(int *, int *, const int &, SortCmp);
template void std::stable_sort<int *, SortCmp>(int *, int *, SortCmp);
template void std::inplace_merge<int *, SortCmp>(int *, int *, int *, SortCmp);
template int *std::merge<int *, int *, int *, SortCmp>(int *, int *, int *, int *, int *, SortCmp);

void *f155CopyFwd(const void *first, const void *last, void *result);   // 0x00462D10
void *f155CopyBwd(const void *first, const void *last, void *result);   // 0x009A96E2
int *f155Merge(int *first1, int *last1, int *first2, int *last2, int *result, SortCmp comp);
int *f155MergeBackward(int *first1, int *last1, int *first2, int *last2, int *result, SortCmp comp);
int *f155RotateAdaptive(int *first, int *middle, int *last, int len1, int len2, int *buffer, int bufferSize);

#pragma code_seg(".text$009A968C")
int *f155Merge(int *first1, int *last1, int *first2, int *last2, int *result, SortCmp comp)
{
	while (first1 != last1 && first2 != last2)
	{
		if (comp(*first2, *first1))
		{
			*result = *first2;
			++first2;
		}
		else
		{
			*result = *first1;
			++first1;
		}
		++result;
	}
	return (int *)f155CopyFwd(first2, last2, f155CopyFwd(first1, last1, result));
}

#pragma code_seg(".text$009A9E59")
int *f155MergeBackward(int *first1, int *last1, int *first2, int *last2, int *result, SortCmp comp)
{
	if (first1 == last1)
		return (int *)f155CopyBwd(first2, last2, result);
	if (first2 == last2)
		return (int *)f155CopyBwd(first1, last1, result);
	--last1;
	--last2;
	while (true)
	{
		if (comp(*last2, *last1))
		{
			*--result = *last1;
			if (first1 == last1)
				return (int *)f155CopyBwd(first2, ++last2, result);
			--last1;
		}
		else
		{
			*--result = *last2;
			if (first2 == last2)
				return (int *)f155CopyBwd(first1, ++last1, result);
			--last2;
		}
	}
}

#pragma code_seg(".text$009A9EE3")
int *f155RotateAdaptive(int *first, int *middle, int *last, int len1, int len2, int *buffer, int bufferSize)
{
	if (len1 > len2 && len2 <= bufferSize)
	{
		int *bufferEnd = (int *)f155CopyFwd(middle, last, buffer);
		f155CopyBwd(first, middle, last);
		return (int *)f155CopyFwd(buffer, bufferEnd, first);
	}
	else if (len1 <= bufferSize)
	{
		int *bufferEnd = (int *)f155CopyFwd(first, middle, buffer);
		f155CopyFwd(middle, last, first);
		return (int *)f155CopyBwd(buffer, bufferEnd, last);
	}
	else
		return std::rotate(first, middle, last);
}

#pragma code_seg(".text$009A9D2E")
void f155LinearInsert(int *first, int *last, int val, SortCmp comp)
{
	if (comp(val, *first))
	{
		f155CopyBwd(first, last, last + 1);
		*first = val;
	}
	else
		std::__unguarded_linear_insert(last, val, comp);
}

#pragma code_seg(".text$009AAEC3")
void f155MergeAdaptive(int *first, int *middle, int *last, int len1, int len2, int *buffer, int bufferSize, SortCmp comp)
{
	if (len1 <= len2 && len1 <= bufferSize)
	{
		int *bufferEnd = (int *)f155CopyFwd(first, middle, buffer);
		f155Merge(buffer, bufferEnd, middle, last, first, comp);
	}
	else if (len2 <= bufferSize)
	{
		int *bufferEnd = (int *)f155CopyFwd(middle, last, buffer);
		f155MergeBackward(first, middle, buffer, bufferEnd, last, comp);
	}
	else
	{
		int *firstCut = first;
		int *secondCut = middle;
		int len11 = 0;
		int len22 = 0;
		if (len1 > len2)
		{
			len11 = len1 / 2;
			std::advance(firstCut, len11);
			secondCut = std::lower_bound(middle, last, *firstCut, comp);
			len22 += std::distance(middle, secondCut);
		}
		else
		{
			len22 = len2 / 2;
			std::advance(secondCut, len22);
			firstCut = std::upper_bound(first, middle, *secondCut, comp);
			len11 += std::distance(first, firstCut);
		}
		int *newMiddle = f155RotateAdaptive(firstCut, middle, secondCut, len1 - len11, len22, buffer, bufferSize);
		f155MergeAdaptive(first, firstCut, newMiddle, len11, len22, buffer, bufferSize, comp);
		f155MergeAdaptive(newMiddle, secondCut, last, len1 - len11, len2 - len22, buffer, bufferSize, comp);
	}
}
#pragma code_seg()
