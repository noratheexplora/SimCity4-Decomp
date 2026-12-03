// nSGLDX7 texture manager helpers (/O2; names from the Mac build's
// nSGLDX7::cTextureManager, layouts inferred): a 256-bit slot allocator, the
// table of 204-byte texture records, and the STL fill/copy helpers instantiated
// for the 204- and 48-byte record types.
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

struct sTexEntry   // 204 bytes
{
	u8 pad0[0xb4];
	u32 width;       // +0xb4
	u32 height;      // +0xb8
	u8 valid;        // +0xbc
	u8 pad1[7];
	u8 flagC4;       // +0xc4
	u8 flagC5;       // +0xc5
	u8 paramC6;      // +0xc6
	u8 paramC7;      // +0xc7
	u8 paramC8;      // +0xc8
	u8 pad2[3];
};

struct sTexRec48
{
	u32 d[12];
};

// vector<sTexEntry> head
struct cDX7TexTable
{
	sTexEntry *begin;
	sTexEntry *end;

	i32 IsValid(u32 index);
	u8 GetFlagC4(u32 index);
	u8 GetFlagC5(u32 index);
	void SetFlagC5(u32 index, u8 v);
	void GetParamsC6C7(u32 index, u8 *a, u8 *b);
	void SetParamC6(u32 index, u8 v);
	void SetParamC7(u32 index, u8 v);
	u8 GetParamC8(u32 index);
	void SetParamC8(u32 index, u8 v);
	void GetSize(u32 index, u32 *width, u32 *height);
};

// 256 slots, one bit each; +8 counts the free slots, bits at +0x10
struct cDX7SlotMap
{
	u32 pad0;
	u32 pad4;
	i32 freeCount;
	u8 *buffer;      // +0xc (separate allocation, see Realloc)
	u32 words[8];    // +0x10

	bool IsRangeFree(i32 start, i32 length);
	void SetRange(i32 start, i32 length);
	void FreeRange(i32 start, i32 length);
	i32 Allocate(i32 length);
};

#pragma code_seg(".text$008DE3A0")
bool cDX7SlotMap::IsRangeFree(i32 start, i32 length)
{
	i32 word = start >> 5;
	i32 bit = start & 0x1f;
	while (length > 0)
	{
		i32 end = bit + length;
		u32 mask;
		if (end >= 32)
			mask = 0xffffffff << bit;
		else
			mask = (1 << end) - (1 << bit);
		if (words[word] & mask)
			return false;
		length = end - 32;
		bit = 0;
		word++;
	}
	return true;
}

#pragma code_seg(".text$008DE410")
void cDX7SlotMap::SetRange(i32 start, i32 length)
{
	i32 word = start >> 5;
	i32 bit = start & 0x1f;
	while (length > 0)
	{
		i32 end = bit + length;
		u32 mask;
		if (end >= 32)
			mask = 0xffffffff << bit;
		else
			mask = (1 << end) - (1 << bit);
		words[word] |= mask;
		length = end - 32;
		bit = 0;
		word++;
	}
}

#pragma code_seg(".text$008DE470")
void cDX7SlotMap::FreeRange(i32 start, i32 length)
{
	freeCount += length;
	i32 word = start >> 5;
	i32 bit = start & 0x1f;
	while (length > 0)
	{
		i32 end = bit + length;
		u32 mask;
		if (end >= 32)
			mask = 0xffffffff << bit;
		else
			mask = (1 << end) - (1 << bit);
		words[word] &= ~mask;
		length = end - 32;
		bit = 0;
		word++;
	}
}

#pragma code_seg(".text$008DE4E0")
i32 cDX7SlotMap::Allocate(i32 length)
{
	i32 start = 0;
	do
	{
		if (IsRangeFree(start, length))
		{
			SetRange(start, length);
			freeCount -= length;
			return start;
		}
		start += length;
	} while (start < 256);
	return -1;
}

#pragma code_seg(".text$008DE7A0")
i32 cDX7TexTable::IsValid(u32 index)
{
	if (index < (u32)(end - begin) && begin[index].valid)
		return true;
	return false;
}

#pragma code_seg(".text$008DE7F0")
u8 cDX7TexTable::GetFlagC4(u32 index)
{
	return begin[index].flagC4;
}

#pragma code_seg(".text$008DE810")
u8 cDX7TexTable::GetFlagC5(u32 index)
{
	return begin[index].flagC5;
}

#pragma code_seg(".text$008DE830")
void cDX7TexTable::SetFlagC5(u32 index, u8 v)
{
	begin[index].flagC5 = v;
}

#pragma code_seg(".text$008DE850")
void cDX7TexTable::GetParamsC6C7(u32 index, u8 *a, u8 *b)
{
	*a = begin[index].paramC6;
	*b = begin[index].paramC7;
}

#pragma code_seg(".text$008DE880")
void cDX7TexTable::SetParamC6(u32 index, u8 v)
{
	begin[index].paramC6 = v;
}

#pragma code_seg(".text$008DE8A0")
void cDX7TexTable::SetParamC7(u32 index, u8 v)
{
	begin[index].paramC7 = v;
}

#pragma code_seg(".text$008DE8C0")
u8 cDX7TexTable::GetParamC8(u32 index)
{
	return begin[index].paramC8;
}

#pragma code_seg(".text$008DE8E0")
void cDX7TexTable::SetParamC8(u32 index, u8 v)
{
	begin[index].paramC8 = v;
}

#pragma code_seg(".text$008DE900")
void cDX7TexTable::GetSize(u32 index, u32 *width, u32 *height)
{
	*width = begin[index].width;
	*height = begin[index].height;
}

// std::fill, copy, copy_backward, uninitialized_copy, uninitialized_fill_n for
// the two record types (names inferred)
#pragma code_seg(".text$008DE560")
void Fill204(sTexEntry *first, sTexEntry *last, const sTexEntry &value)
{
	for (; first != last; ++first)
		*first = value;
}

#pragma code_seg(".text$008DE590")
void Fill48(sTexRec48 *first, sTexRec48 *last, const sTexRec48 &value)
{
	for (; first != last; ++first)
		*first = value;
}

#pragma code_seg(".text$008DE5C0")
sTexEntry *Copy204(const sTexEntry *first, const sTexEntry *last, sTexEntry *dest)
{
	for (i32 n = last - first; n > 0; --n, ++first, ++dest)
		*dest = *first;
	return dest;
}

#pragma code_seg(".text$008DE620")
sTexEntry *CopyBackward204(const sTexEntry *first, const sTexEntry *last, sTexEntry *destEnd)
{
	for (i32 n = last - first; n > 0; --n)
		*--destEnd = *--last;
	return destEnd;
}

#pragma code_seg(".text$008DE680")
sTexRec48 *CopyBackward48(const sTexRec48 *first, const sTexRec48 *last, sTexRec48 *destEnd)
{
	for (i32 n = last - first; n > 0; --n)
		*--destEnd = *--last;
	return destEnd;
}

#pragma code_seg(".text$008DE6D0")
sTexEntry *UninitCopy204(const sTexEntry *first, const sTexEntry *last, sTexEntry *dest)
{
	for (; first != last; ++first, ++dest)
		if (dest)
			*dest = *first;
	return dest;
}

#pragma code_seg(".text$008DE710")
sTexEntry *UninitFillN204(sTexEntry *dest, u32 n, const sTexEntry &value)
{
	sTexEntry *cur = dest;
	for (u32 i = n; i > 0; --i, ++cur)
		if (cur)
			*cur = value;
	return cur;
}

#pragma code_seg(".text$008DE740")
sTexRec48 *UninitCopy48(const sTexRec48 *first, const sTexRec48 *last, sTexRec48 *dest)
{
	for (; first != last; ++first, ++dest)
		if (dest)
			*dest = *first;
	return dest;
}

#pragma code_seg(".text$008DE770")
sTexRec48 *UninitFillN48(sTexRec48 *dest, u32 n, const sTexRec48 &value)
{
	sTexRec48 *cur = dest;
	for (u32 i = n; i > 0; --i, ++cur)
		if (cur)
			*cur = value;
	return cur;
}

#pragma code_seg()
