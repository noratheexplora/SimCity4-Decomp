// flags: o1
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

struct WideBuf_00899BCA
{
	uint16_t *first, *last, *end;
	uint32_t size() const { return last - first; }
	void resize(uint32_t n);   // 0x0049D0C0
};

struct ByteRange_00899BCA
{
	char *first, *last;
	char *erase(char *a, char *b);   // 0x0040E490
	void clear() { erase(first, last); }
};

class cFontX_00899BCA
{
public:
	virtual void vfn_0x00_00899BCA();

	bool ContainsThai_00899BCA(const uint16_t *text, uint32_t count);   // 0x00896425
	void Shape_00899BCA(const uint16_t *text, uint32_t count, const uint16_t **outPtr, uint32_t *outLen, bool clear);   // 0x00899665
	uint32_t Widen_00899BCA(const void *src, uint32_t len, WideBuf_00899BCA *dst);   // 0x00899A15
	void Convert(const void *src, uint32_t len, const uint16_t **outPtr, uint32_t *outLen, int idx, bool clear);

	char pad_0x04[0x7c - 4];
	int codepage;            // +0x7c
	char pad_0x80[0x90 - 0x80];
	WideBuf_00899BCA bufs[4];         // +0x90
	char pad_0xc0[0xd8 - 0xc0];
	ByteRange_00899BCA marks;         // +0xd8
};

#pragma code_seg(".text$00899BCA")
void cFontX_00899BCA::Convert(const void *src, uint32_t len, const uint16_t **outPtr, uint32_t *outLen, int idx, bool clear)
{
	WideBuf_00899BCA *buf = &bufs[idx];
	if (clear)
		marks.clear();
	if (codepage == 0x10)
	{
		if (ContainsThai_00899BCA((const uint16_t *)src, len))
		{
			if (buf->size() < len * 2)
				buf->resize(len * 2);
			uint32_t n = Widen_00899BCA(src, len, buf);
			*outLen = n;
			Shape_00899BCA(buf->first, n, outPtr, outLen, clear);
		}
		else
		{
			*outPtr = (const uint16_t *)src;
			*outLen = len;
		}
	}
	else
	{
		if (buf->size() < len * 12)
			buf->resize(len * 12);
		uint32_t n = Widen_00899BCA(src, len, buf);
		*outLen = n;
		const uint16_t *text = buf->first;
		if (ContainsThai_00899BCA(text, n))
			Shape_00899BCA(text, n, outPtr, outLen, clear);
		else
			*outPtr = text;
	}
}
#pragma code_seg()
// submitted: noratheexplora
