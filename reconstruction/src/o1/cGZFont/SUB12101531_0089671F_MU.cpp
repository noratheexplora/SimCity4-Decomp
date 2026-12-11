// flags: o1
// Text layout helpers of the font class (inferred names; see TextFont2.cpp).
#include "gzcom.h"

int __cdecl Fn009106A9_0089671F(const char *text, uint32_t length, int encoding);   // 0x009106A9
uint32_t __cdecl Fn00910E18_0089671F(const char *text, uint32_t length, int encoding, unsigned short *out, uint32_t *outLen, int mode);   // 0x00910E18

class cTextFontB_0089671F
{
public:
	virtual void s0_0089671F();
	virtual void s1();
	virtual void s2();
	virtual void s3_0089671F();
	virtual void s4_0089671F();
	virtual void s5_0089671F();
	virtual void s6_0089671F();
	virtual void s7_0089671F();
	virtual void s8_0089671F();
	virtual void s9_0089671F();
	virtual void s10_0089671F();
	virtual void s11_0089671F();
	virtual void s12_0089671F();
	virtual void s13_0089671F();
	virtual void s14_0089671F();
	virtual void s15_0089671F();
	virtual void s16_0089671F();
	virtual void s17_0089671F();
	virtual void s18_0089671F();
	virtual void s19_0089671F();
	virtual void s20_0089671F();
	virtual void s21_0089671F();
	virtual void s22_0089671F();
	virtual void s23_0089671F();
	virtual void s24_0089671F();
	virtual void s25_0089671F();
	virtual void s26_0089671F();
	virtual void s27_0089671F();
	virtual void s28_0089671F();
	virtual void s29_0089671F();
	virtual void s30_0089671F();
	virtual void s31_0089671F();
	virtual void s32_0089671F();
	virtual void s33_0089671F();
	virtual void s34_0089671F();
	virtual uint32_t LineHeight_0089671F();                                                       // slot 35 (+0x8C)
	virtual uint32_t Width1_0089671F(const char *text, uint32_t n);                               // slot 36 (+0x90)
	virtual void s37_0089671F();
	virtual void s38_0089671F();
	virtual void s39_0089671F();
	virtual void s40_0089671F();
	virtual void s41_0089671F();
	virtual void s42_0089671F();
	virtual void s43_0089671F();
	virtual uint32_t v44_0089671F(const char *text, uint32_t len, uint32_t c);                    // slot 44 (+0xB0)
	virtual void s45_0089671F();
	virtual void s46_0089671F();
	virtual void s47_0089671F();
	virtual uint32_t Width(const char *text, uint32_t n);                                // slot 48 (+0xC0)

	int DecodeChar(const char *text, uint32_t length, uint32_t *advance);   // 0x0089671F
	int IndexOf_0089671F(const char *text, uint32_t length, int code);               // 0x0089738F

	char pad[0x7c - 4];
	int encoding;   // +0x7C
};

#pragma code_seg(".text$0089671F")
#define ASCII { if (advance) *advance = 1; return (unsigned char)*text; }
#define DECODE_0089671F(E) { int n = Fn009106A9_0089671F(text, length, E); length = 1; \
    uint32_t used = Fn00910E18_0089671F(text, n, encoding, &wc, &length, 0x10); \
    int ch = wc; if (advance) *advance = used; return ch; }
int cTextFontB_0089671F::DecodeChar(const char *text, uint32_t length, uint32_t *advance)
{
    unsigned short wc;
    if (length != 0)
    {
        int enc = encoding;
        if (enc == 0)
        {
            if ((unsigned char)*text <= 0x7f)
            {
                if (advance)
                    *advance = 1;
                return (unsigned char)*text;
            }
            length = 1;
            Fn00910E18_0089671F(text, 1, 0, &wc, &length, 0x10);
            int ch = wc;
            if (advance)
                *advance = 1;
            return ch;
        }
        else if (enc == 8)
        {
            if ((unsigned char)*text <= 0x7f) ASCII
            DECODE_0089671F(enc)
        }
        else if (enc == 0x10)
        {
            if (advance)
                *advance = 2;
            return *(unsigned short *)text;
        }
        else
        {
            if ((unsigned char)*text <= 0x7f) ASCII
            DECODE_0089671F(enc)
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: e3-b; model claude-fable-5-2
