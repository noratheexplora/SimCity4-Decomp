// flags: o1
// NEAR MISS (0x009AADB3, 266 vs 272 bytes: the original turned the second recursive call into a loop). Merge helpers of the grid column sort (continues GZWinGridSort.cpp and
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

#pragma code_seg(".text$009AADB3")
void f155MergeWithoutBuffer(int *first, int *middle, int *last, int len1, int len2, SortCmp comp)
{
	if (len1 != 0)
	{
		while (len2 != 0)
		{
			if (len1 + len2 == 2)
			{
				if (comp(*middle, *first))
					std::iter_swap(first, middle);
				return;
			}
			int *firstCut;
			int *secondCut;
			int len11;
			int len22;
			if (len1 > len2)
			{
				len11 = len1 / 2;
				firstCut = first + len11;
				secondCut = std::lower_bound(middle, last, *firstCut, comp);
				len22 = secondCut - middle;
			}
			else
			{
				len22 = len2 / 2;
				secondCut = middle + len22;
				firstCut = std::upper_bound(first, middle, *secondCut, comp);
				len11 = firstCut - first;
			}
			int *newMiddle = std::rotate(firstCut, middle, secondCut);
			f155MergeWithoutBuffer(first, firstCut, newMiddle, len11, len22, comp);
			len2 = len2 - len22;
			middle = secondCut;
			len1 = len1 - len11;
			first = newMiddle;
			if (len1 == 0)
				return;
		}
	}
}

#pragma code_seg()
