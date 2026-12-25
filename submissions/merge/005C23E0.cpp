struct tForwardTag { tForwardTag() {} };
struct tEqualTraits { tEqualTraits() {} };

const char *__cdecl Search(const char *first, const char *last, const char *patternFirst, const char *patternLast, tEqualTraits equal);   // 0x004426C0

#pragma code_seg(".text$005C2380")
// last place of the pattern in the range, `last` when there is none
const char *__cdecl FindEnd(const char *first, const char *last, const char *patternFirst, const char *patternLast,
	const tForwardTag &, const tForwardTag &, tEqualTraits equal)
{
	if (patternFirst == patternLast)
		return last;
	const char *result = last;
	const char *found = Search(first, last, patternFirst, patternLast, equal);
	for (; found != last; found = Search(found + 1, last, patternFirst, patternLast, equal))
		result = found;
	return result;
}
#pragma code_seg()

template <class T> inline const T &Min(const T &a, const T &b) { return b < a ? b : a; }
class cString
{
public:
	enum { npos = 0xffffffff };
	unsigned int size() const { return mEnd - mBegin; }
	const char *begin() const { return mBegin; }
	unsigned int rfind(const char *pattern, unsigned int position, unsigned int count) const;
private:
	const char *mBegin;
	const char *mEnd;
};
inline tForwardTag Category(const char *) { return tForwardTag(); }
inline const char *FindLast(const char *first, const char *last, const char *patternFirst, const char *patternLast, tEqualTraits equal)
{
	return FindEnd(first, last, patternFirst, patternLast, Category(first), Category(patternFirst), equal);
}

#pragma code_seg(".text$005C23E0")
unsigned int cString::rfind(const char *pattern, unsigned int position, unsigned int count) const
{
	const unsigned int length = size();
	const char *first = begin();
	if (count > length)
		return npos;
	if (count == 0)
		return Min(length, position);
	const char *last = first + Min(length - count, position) + count;
	const char *result = FindLast(first, last, pattern, pattern + count, tEqualTraits());
	return result != last ? result - first : npos;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM176_005C2380_M.cpp
// merge-vas: 005C23E0
