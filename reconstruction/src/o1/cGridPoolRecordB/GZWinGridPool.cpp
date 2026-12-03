// flags: o1
// Free lists of the grid's pooled records: class operator delete of two record types
// (names inferred); the matching operator new members are at 0x005A6290 and 0x009A5C?? .
typedef int int32_t;
extern void *gGridPoolA;   // 0x00B17BF8
extern void *gGridPoolB;   // 0x00B17C18

struct cGridPoolRecordA
{
	static void operator delete(void *p);   // 0x009A5C20
};
struct cGridPoolRecordB
{
	cGridPoolRecordB(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f);   // 0x009A5C6F
	static void operator delete(void *p);   // 0x009A5C9F
	int32_t r0, r1, r2, r3, r4, r5, r6;
};

#pragma code_seg(".text$009A5C20")
void cGridPoolRecordA::operator delete(void *p)
{
	if (p)
	{
		*(void **)p = gGridPoolA;
		gGridPoolA = p;
	}
}

#pragma code_seg(".text$009A5C6F")
cGridPoolRecordB::cGridPoolRecordB(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f)
{
	r6 = 0;
	r0 = a;
	r1 = b;
	r2 = c;
	r3 = d;
	r4 = e;
	r5 = f;
}

#pragma code_seg(".text$009A5C9F")
void cGridPoolRecordB::operator delete(void *p)
{
	if (p)
	{
		*(void **)p = gGridPoolB;
		gGridPoolB = p;
	}
}


// (a grid cell value: type 2 holds a text, compared without case by the sort)
struct cGridText
{
	int32_t pad0;
	const char *chars;   // +4
};
struct cGridValue
{
	int32_t type;
	int32_t pad4[2];
	cGridText *text;   // +0xC
};

extern "C" int __cdecl _stricmp(const char *a, const char *b);
int GridCompareValues(const cGridValue *a, const cGridValue *b);   // 0x009A6E59

#pragma code_seg(".text$009A6E59")
int GridCompareValues(const cGridValue *a, const cGridValue *b)
{
	int32_t type = a->type;
	if (type == b->type)
	{
		cGridText *textA = a->text;
		if (textA)
		{
			cGridText *textB = b->text;
			if (textB && type == 2)
			{
				const char *charsB = textB->chars;
				const char *charsA = textA->chars;
				return _stricmp(charsA, charsB);
			}
		}
	}
	return 0;
}


// (the less-than the grid's sort hands to the STL: index arguments into the
// value array, through a compare function, optionally reversed)
struct cGridSortData
{
	void **items;
};
struct cGridSortCompare
{
	int (__cdecl *compare)(void *a, void *b);
	cGridSortData *data;
	bool ascending;   // +8
	bool operator()(const int *a, const int *b) const;   // 0x009A8888
};

#pragma code_seg(".text$009A8888")
bool cGridSortCompare::operator()(const int *a, const int *b) const
{
	void **items = data->items;
	if (ascending)
		return compare(items[*a], items[*b]) < 0;
	return compare(items[*b], items[*a]) < 0;
}

#pragma code_seg()
