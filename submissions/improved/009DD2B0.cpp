// flags: od eh
// Narrow string append(first, last) of the /Od-built library object. The function runs from
// 0x9DD2B0 to 0x9DD645; its two catch blocks are at 0x9DD49C and 0x9DD5C3. The copies of the arguments
// and of the empty tags are written out because /Od expands no inline functions. Under /Od cl 7.1 places
// locals by identifier name, so the names below are chosen to give the original's stack slots.
// Four dwords of the original frame ([ebp-0x60], [ebp-0x64], [ebp-0x68] and [ebp-0x80]) are never
// touched by its code; they are not reproduced here, so the slots below [ebp-0x5c] are 12 or 16 bytes off.
struct Tag_009DD2B0 { char c; };       // empty iterator-category tag
void __cdecl DestroyChars_009DD2B0(char *first, char *last);           // 0x00407990
void __cdecl ConstructChar_009DD2B0(char *dest, const char *value);    // 0x00407A80
char *__cdecl AllocBig_009DD2B0(unsigned bytes);                       // 0x009DC760
char *__cdecl AllocSmall_009DD2B0(unsigned bytes);                     // 0x009DCE70
void __cdecl FreeBig_009DD2B0(char *block);                            // 0x009DC720
void __cdecl FreeSmall_009DD2B0(char *block, unsigned bytes);          // 0x009DCF20
char *__cdecl CopyChars_009DD2B0(const char *first, const char *last, char *dest, const Tag_009DD2B0 &);          // 0x009DCD50
char *__cdecl CopyForward_009DD2B0(const char *first, const char *last, char *dest, const Tag_009DD2B0 &, int *); // 0x009DCA10

struct Str_009DD2B0
{
	char *start;
	char *finish;
	char *endOfStorage;
	void ThrowLengthError() const;     // 0x0079C6E0
	void DeallocateBlock();            // 0x00676DA0
	Str_009DD2B0 &Append(const char *first, const char *last, const Tag_009DD2B0 &);
};

#pragma code_seg(".text$009DD2B0")
Str_009DD2B0 &Str_009DD2B0::Append(const char *first, const char *last, const Tag_009DD2B0 &)
{
	if (first != last)
	{
		Tag_009DD2B0 emptyTag, sizeTag;
		unsigned oldSize, countCopy, newCapacity, extra;
		const unsigned *maximum;
		char *newBegin;
		char *newFinish;
		const char *next;

		oldSize = finish - start;
		sizeTag = emptyTag;
		extra = last - first;
		if (extra > (unsigned)-2 || oldSize > (unsigned)-2 - extra)
			ThrowLengthError();
		if (oldSize + extra > (unsigned)(endOfStorage - start) - 1)
		{
			countCopy = extra;
			maximum = oldSize < countCopy ? &countCopy : &oldSize;
			newCapacity = oldSize + *maximum + 1;
			newBegin = newCapacity ? (newCapacity > 0x80 ? AllocBig_009DD2B0(newCapacity) : AllocSmall_009DD2B0(newCapacity)) : 0;
			newFinish = newBegin;
			try
			{
				{
					const char *rangeFirst, *rangeLast;
					Tag_009DD2B0 tag9, tag8, tag7, tag6, tag5, tag4, tag3, tag2, tag1, tag0;
					rangeLast = finish;
					rangeFirst = start;
					tag3 = tag2;
					tag7 = tag6;
					tag1 = tag5;
					tag9 = tag4;
					tag0 = tag8;
					newFinish = CopyChars_009DD2B0(rangeFirst, rangeLast, newBegin, tag0);
				}
				{
					const char *rangeFirst, *rangeLast;
					Tag_009DD2B0 tag9, tag8, tag7, tag6, tag5, tag4, tag3, tag2, tag1, tag0;
					rangeLast = last;
					rangeFirst = first;
					tag3 = tag2;
					tag7 = tag6;
					tag1 = tag5;
					tag9 = tag4;
					tag0 = tag8;
					newFinish = CopyChars_009DD2B0(rangeFirst, rangeLast, newFinish, tag0);
				}
				*newFinish = 0;
			}
			catch (...)
			{
				DestroyChars_009DD2B0(newBegin, newFinish);
				if (newBegin)
				{
					if (newCapacity > 0x80)
						FreeBig_009DD2B0(newBegin);
					else
						FreeSmall_009DD2B0(newBegin, newCapacity);
				}
				throw;
			}
			DestroyChars_009DD2B0(start, finish + 1);
			DeallocateBlock();
			start = newBegin;
			finish = newFinish;
			endOfStorage = newBegin + newCapacity;
		}
		else
		{
			next = first;
			++next;
			{
				const char *lastParam;
				char *afterFinish;
				Tag_009DD2B0 tag10, tag13, tag9, tag8, tag7, tag6, tag5, tag4, tag3, tag2, tag1, tag0;
				afterFinish = finish + 1;
				lastParam = last;
				tag3 = tag2;
				tag7 = tag6;
				tag1 = tag5;
				tag9 = tag4;
				tag0 = tag8;
				tag13 = tag10;
				CopyForward_009DD2B0(next, lastParam, afterFinish, tag13, 0);
			}
			try
			{
				char *terminator = finish + extra;
				*terminator = 0;
			}
			catch (...)
			{
				DestroyChars_009DD2B0(finish + 1, finish + extra);
				throw;
			}
			{
				char *oldEnd = finish;
				ConstructChar_009DD2B0(oldEnd, first);
			}
			finish += extra;
		}
	}
	return *this;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 009DD2B0
