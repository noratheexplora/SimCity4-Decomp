// flags: o1
// Text layout helpers of the font class (inferred names; see TextFont2.cpp).
#include "gzcom.h"

class cTextFontB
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
	virtual int LineHeight();                                                       // slot 35 (+0x8C)
	virtual int Width1(const char *text, uint32_t n);                                   // slot 36 (+0x90)
	virtual void s37();
	virtual void s38();
	virtual void s39();
	virtual void s40();
	virtual void s41();
	virtual void s42();
	virtual void s43();
	virtual uint32_t v44(const char *text, uint32_t len, uint32_t c);                    // slot 44 (+0xB0)
	virtual void s45();
	virtual void s46();
	virtual void s47();
	virtual int Width(const char *text, uint32_t n);                                    // slot 48 (+0xC0)

	int DecodeChar(const char *text, uint32_t length, uint32_t *advance);   // 0x0089671F
	int IndexOf(const char *text, uint32_t length, int code);               // 0x0089738F
	bool FitRect(const char *text, uint32_t length, int *r, int minW, int maxW, int maxH);   // 0x008973D4

	char pad[0x7c - 4];
	int encoding;   // +0x7C
};

#pragma code_seg(".text$008973D4")
bool cTextFontB::FitRect(const char *text, uint32_t length, int *r, int minW, int maxW, int maxH)
{
	int w = 1;
	int lh = LineHeight();
	if (maxH < lh)
		maxH = lh;
	if (minW == -1 || maxW == -1)
	{
		char ch = 'a';
		int aw = Width1(&ch, 1);
		if (minW == -1)
			minW = aw * 12;
		if (maxW == -1)
			maxW = aw * 32;
		if (maxW <= minW)
			maxW = minW * 2;
	}
	if (IndexOf(text, length, 10) == -1)
	{
		w = Width(text, length);
		if (w < minW && lh <= maxH)
		{
			r[2] = r[0] + w;
			r[3] = r[1] + lh;
			return true;
		}
		if (w < minW * 2)
		{
			int v = v44(text, length, lh * 2);
			if ((uint32_t)v < (uint32_t)maxW && lh * 2 <= maxH)
			{
				int rt = r[0] + v;
				int bt = r[1] + lh * 2;
				r[2] = rt;
				r[3] = bt;
				return true;
			}
		}
		if (w < maxW && lh <= maxH)
		{
			r[2] = r[0] + w;
			r[3] = r[1] + lh;
			return true;
		}
	}
	int maxLines = maxH / lh;
	for (int n = w / maxW + 1; n < maxLines; n++)
	{
		uint32_t v = v44(text, length, n * lh);
		if (v != 0 && v < (uint32_t)maxW && n * lh <= maxH)
		{
			int rt = r[0] + v;
			int bt = r[1] + n * lh;
			r[2] = rt;
			r[3] = bt;
			return true;
		}
	}
	r[2] = r[0];
	r[3] = r[1];
	return false;
}
#pragma code_seg()
