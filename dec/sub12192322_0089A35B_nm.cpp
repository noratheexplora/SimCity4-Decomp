// flags: o1
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

uint32_t RZFontKind(int k);   // 0x00896B2C

struct cRZRect { int left, top, right, bottom; };
struct cRZPoint { int x, y; };

class cGZFont;
class cListener
{
public:
	virtual void s0();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void v3(cGZFont *f);
	virtual void v4(cGZFont *f);
	virtual bool BeginDraw(cGZFont *f, void *surface, uint32_t kind);   // slot 5 (+0x14)
	virtual void EndDraw(cGZFont *f, void *surface, uint32_t kind);     // slot 6 (+0x18)
};

class cGZFont
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual void s16();
	virtual void s17();
	virtual void s18();
	virtual void s19();
	virtual void s20();
	virtual void s21();
	virtual void s22();
	virtual void s23();
	virtual void s24();
	virtual void s25();
	virtual void s26();
	virtual void s27();
	virtual void s28();
	virtual void s29();
	virtual void s30();
	virtual void s31();
	virtual void s32();
	virtual void s33();
	virtual void s34();
	virtual int LineHeight();                                                            // slot 35 (+0x8C)
	virtual void s36();
	virtual void s37();
	virtual void s38();
	virtual void s39();
	virtual void s40();
	virtual int LineFit(const uint16_t *text, uint32_t len, int width, int a, int b);    // slot 41 (+0xA4)
	virtual void s42();
	virtual void s43();
	virtual void s44();
	virtual void s45();
	virtual void s46();
	virtual void s47();
	virtual int Width(const void *text, uint32_t n);                                     // slot 48 (+0xC0)
	virtual void s49();
	virtual void s50();
	virtual bool DrawTextLine(void *surface, int x, int y, const void *text, uint32_t n,
	                          uint32_t color, uint32_t shadow, const cRZRect *clip, cRZPoint *pos);   // slot 51 (+0xCC)

	void Convert(const void *src, uint32_t len, const uint16_t **outPtr, uint32_t *outLen, int idx, bool clear);   // 0x00899BCA
	bool DrawTextParagraph(void *surface, const cRZRect &rect, const void *text, uint32_t len, long align,
	                       uint32_t color, uint32_t shadow, const cRZRect *clip, cRZPoint *pos);

	bool open;          // +0x4
	char pad_0x5[0x4c - 5];
	int m4c;            // +0x4C
	char pad_0x50[0x7c - 0x50];
	int encoding;       // +0x7C
	int m80;            // +0x80 draw nesting
	char pad_0x84[0x8c - 0x84];
	cListener *m8c;     // +0x8C
};

#pragma code_seg(".text$0089A35B")
bool cGZFont::DrawTextParagraph(void *surface, const cRZRect &rect, const void *text, uint32_t len, long align,
                                uint32_t color, uint32_t shadow, const cRZRect *clip, cRZPoint *pos)
{
	bool ok = open;
	if (!ok || len == 0)
		return ok;
	uint32_t count;
	Convert(text, len, (const uint16_t **)&text, &count, 0, false);
	int savedEncoding = encoding;
	encoding = 0x10;
	bool begun = false;
	if (surface && m80 == 0)
	{
		if (!m8c->BeginDraw(this, surface, RZFontKind(m4c)))
		{
			encoding = savedEncoding;
			return false;
		}
		m80++;
		begun = true;
	}
	int x = rect.left;
	int y = rect.top;
	int lineHeight = LineHeight();
	cRZPoint *outPos = 0;
	cRZPoint cur;
	int width = rect.right - rect.left;
	const uint16_t *end = (const uint16_t *)text + count;
	if (width > 0)
	{
		if (pos && pos->x != rect.left)
			x = pos->x;
		while (y < rect.bottom && text < end)
		{
			int n = LineFit((const uint16_t *)text, count, width, 0, 2);
			switch (align)
			{
			case 0:
				x = rect.left;
				break;
			case 1:
				x = width / 2 - Width(text, n) / 2 + rect.left;
				break;
			case 2:
				x = rect.right - Width(text, n);
				break;
			}
			if (pos)
			{
				cur.x = x;
				cur.y = y;
				outPos = &cur;
			}
			if (surface)
			{
				int m = n;
				if (m > 0)
				{
					const uint16_t *p = (const uint16_t *)text + m - 1;
					do
					{
						int ch = *p;
						if (ch != '\n' && ch != '\r')
							break;
						m--;
						p--;
					} while (m > 0);
				}
				if (m != 0)
					DrawTextLine(surface, x, y, text, m, color, shadow, clip, outPos);
			}
			count -= n;
			text = (const uint16_t *)text + n;
			y += lineHeight;
		}
		if (pos)
			*pos = cur;
	}
	if (begun)
	{
		m8c->EndDraw(this, surface, RZFontKind(m4c));
		m80--;
	}
	encoding = savedEncoding;
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft returns the open flag when BeginDraw fails (orig returns false), swaps the width and length args of the line-fit virtual (+0xA4), and uses volatile
// improves: 0089A35B
