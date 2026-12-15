// flags: o1
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

uint32_t RZCharsToBytes_00896254(const void *src, uint32_t count, int codepage);   // 0x00910855
uint32_t RZCharLength_00896254(const uint16_t *text, uint32_t count);   // 0x0091227B
bool RZIsThaiCharacter_00896254(uint32_t c);   // 0x009100DE
uint32_t RZThaiClusterLength_00896254(const uint16_t *text, uint32_t count);   // 0x00911CDE

struct IndexMap_00896254
{
	int *first, *last;
	bool empty() const { return first == last; }
};

class cFontX_00896254
{
public:
	virtual void vfn_0x00_00896254(); virtual void vfn_0x04_00896254(); virtual void vfn_0x08_00896254(); virtual void vfn_0x0c_00896254();
	virtual void vfn_0x10_00896254(); virtual void vfn_0x14_00896254(); virtual void vfn_0x18_00896254(); virtual void vfn_0x1c_00896254();
	virtual void vfn_0x20_00896254(); virtual void vfn_0x24_00896254(); virtual void vfn_0x28_00896254(); virtual void vfn_0x2c_00896254();
	virtual void vfn_0x30_00896254(); virtual void vfn_0x34_00896254(); virtual void vfn_0x38_00896254(); virtual void vfn_0x3c_00896254();
	virtual void vfn_0x40_00896254(); virtual void vfn_0x44_00896254(); virtual void vfn_0x48_00896254(); virtual void vfn_0x4c_00896254();
	virtual void vfn_0x50_00896254(); virtual void vfn_0x54_00896254(); virtual void vfn_0x58_00896254(); virtual void vfn_0x5c_00896254();
	virtual void vfn_0x60_00896254(); virtual void vfn_0x64_00896254(); virtual void vfn_0x68_00896254(); virtual void vfn_0x6c_00896254();
	virtual void vfn_0x70_00896254(); virtual void vfn_0x74_00896254(); virtual void vfn_0x78_00896254(); virtual void vfn_0x7c_00896254();
	virtual void vfn_0x80_00896254(); virtual void vfn_0x84_00896254(); virtual void vfn_0x88_00896254(); virtual void vfn_0x8c_00896254();
	virtual void vfn_0x90_00896254(); virtual void vfn_0x94_00896254(); virtual void vfn_0x98_00896254(); virtual void vfn_0x9c_00896254();
	virtual void vfn_0xa0_00896254(); virtual void vfn_0xa4_00896254(); virtual void vfn_0xa8_00896254(); virtual void vfn_0xac_00896254();
	virtual void vfn_0xb0_00896254(); virtual void vfn_0xb4_00896254(); virtual void vfn_0xb8_00896254(); virtual void vfn_0xbc_00896254();
	virtual int GetStringWidth_00896254(const uint16_t *s, uint32_t len);   // +0xc0
	virtual uint32_t MeasureString_00896254(const uint16_t *s, uint32_t len, int *extra);   // +0xc4

	void *Convert(const void *src, uint32_t len, const uint16_t **outPtr, uint32_t *outLen, int idx, bool clear);   // 0x00899BCA
	int Layout2(const void *s, uint32_t len, uint32_t *outLen);
	uint32_t CalculateWordsToFitInWidth(const void *s, uint32_t len, uint32_t maxWidth, uint32_t *outWidth, int mode);

	char pad_0x04[0x7c - 4];
	int codepage;            // +0x7c
	char pad_0x80[0xd8 - 0x80];
	IndexMap_00896254 charMap;        // +0xd8
};

#pragma code_seg(".text$00896254")
static __declspec(noinline) bool IsWideSpace_00896254(unsigned c)
{
	return c == 0x20 || (c >= 0x2002 && c <= 0x200b);
}
#pragma code_seg()

#pragma code_seg(".text$00899FF4")
int cFontX_00896254::Layout2(const void *s, uint32_t len, uint32_t *outLen)
{
	int width = 0;
	*outLen = 0;
	if (len)
	{
		const uint16_t *text;
		Convert(s, len, &text, &len, 3, false);
		for (const uint16_t *p = text + len - 1; p >= text; p--)
		{
			if (!IsWideSpace_00896254(*p))
				break;
			len--;
		}
		if (len)
		{
			int saved = codepage;
			codepage = 0x10;
			width = GetStringWidth_00896254(text, len);
			codepage = saved;
			if (saved != 0x10 && saved != 0)
				*outLen = RZCharsToBytes_00896254(s, *outLen, saved);
			else
				*outLen = len;
		}
	}
	return width;
}
#pragma code_seg()

#pragma code_seg(".text$00899D81")
uint32_t cFontX_00896254::CalculateWordsToFitInWidth(const void *s, uint32_t len, uint32_t maxWidth, uint32_t *outWidth, int mode)
{
	int n = 0;
	if (maxWidth == 0 || len == 0)
	{
		if (outWidth)
			*outWidth = 0;
		return 0;
	}
	const uint16_t *text;
	Convert(s, len, &text, &len, 2, true);
	int saved = codepage;
	codepage = 0x10;
	uint32_t width = 0;
	const uint16_t *p = text;
	uint32_t w;
	do
	{
		if (n >= len)
			break;
		uint32_t c = *p;
		if (c == 0xa || c == 0xd)
		{
			n++;
			break;
		}
		uint32_t count = RZCharLength_00896254(p, len - n);
		int extra;
		w = MeasureString_00896254(p, count, &extra);
		if (w + width > maxWidth)
			break;
		width += GetStringWidth_00896254(p, count);
		n += count;
		p += count;
	}
	while (w <= maxWidth);
	if (n == 0)
	{
		switch (mode)
		{
		case 1:
			while (n < len)
			{
				const uint16_t *q = &text[n];
				if (!*q)
					break;
				uint32_t ch = *q;
				if (ch == 0xa || ch == 0xd || IsWideSpace_00896254(ch))
					break;
				n += RZCharLength_00896254(q, len - n);
			}
			break;
		case 2:
		{
			uint32_t base;
			if (n < maxWidth)
			{
				do
				{
					base = n;
					int step = 1;
					if (RZIsThaiCharacter_00896254(text[n]))
						step = RZThaiClusterLength_00896254(&text[n], len - n);
					n += step;
				}
				while (GetStringWidth_00896254(text, n) < maxWidth);
				if (base > 0)
					n = base;
			}
			if (n < len && !charMap.empty() && charMap.first[n - 1] == charMap.first[n])
				n++;
			break;
		}
		default:
			goto done;
		}
	}
	if (n > 1)
	{
		const uint16_t *q = &text[n];
		if (!IsWideSpace_00896254(q[-1]) && n < len && IsWideSpace_00896254(*q))
			n++;
	}
done:
	codepage = saved;
	if (!charMap.empty())
		n = charMap.first[n];
	uint32_t result = RZCharsToBytes_00896254(s, n, saved);
	if (outWidth)
		*outWidth = GetStringWidth_00896254((const uint16_t *)s, result);
	return result;
}
#pragma code_seg()
// submitted: noratheexplora
