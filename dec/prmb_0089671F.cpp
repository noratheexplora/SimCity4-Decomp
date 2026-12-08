// flags: o1
// Text layout helpers of the font class (inferred names; see TextFont2.cpp).
#include "gzcom.h"

int __cdecl Fn009106A9(const char *text, uint32_t length, int encoding);   // 0x009106A9
uint32_t __cdecl Fn00910E18(const char *text, uint32_t length, int encoding, unsigned short *out, uint32_t *outLen, int mode);   // 0x00910E18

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
	virtual uint32_t LineHeight();                                                       // slot 35 (+0x8C)
	virtual uint32_t Width1(const char *text, uint32_t n);                               // slot 36 (+0x90)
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
	virtual uint32_t Width(const char *text, uint32_t n);                                // slot 48 (+0xC0)

	int DecodeChar(const char *text, uint32_t length, uint32_t *advance);   // 0x0089671F
	int IndexOf(const char *text, uint32_t length, int code);               // 0x0089738F

	char pad[0x7c - 4];
	int encoding;   // +0x7C
};

#pragma code_seg(".text$0089671F")
int cTextFontB::DecodeChar(const char *text, uint32_t length, uint32_t *advance)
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
                {
                    *advance = 1;
                }
                return (unsigned char)*text;
            }
            length = 1;
            Fn00910E18(text, 1, 0, &wc, &length, 0x10);
            int ch = wc;
            if (advance)
            {
                *advance = 1;
            }
            return ch;
        }
        else
        {
            if (enc == 8)
            {
                if ((unsigned char)*text > 0x7f)
                {
                    goto decode;
                }
                goto ascii;
            }
            else
            {
                if (enc == 0x10)
                {
                    if (advance)
                    {
                        *advance = 2;
                    }
                    return *(unsigned short *)text;
                }
                else
                {
                    if ((unsigned char)*text <= 0x7f)
                    {
                        ascii:
                        if (advance)
                        {
                            *advance = 1;
                        }
                        return (unsigned char)*text;
                        decode:
                        int n = Fn009106A9(text, length, encoding);
                        length = 1;
                        uint32_t used = Fn00910E18(text, n, encoding, &wc, &length, 0x10);
                        int ch = wc;
                        if (!advance)
                        {
                            return ch;
                        }
                        *advance = used;
                        return ch;
                    }
                    else
                    {
                        goto decode;
                    }
                }
            }
        }
    }
    return 0;
}
#pragma code_seg()
