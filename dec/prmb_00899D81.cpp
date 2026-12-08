// flags: o1
// NM 00899D81 line-break: find how many characters of a (shaped) string fit in a pixel width; fall back to word / mode rules at the first break; draft, control flow complete
typedef unsigned short uint16_t; typedef unsigned int uint32_t;
void __stdcall d17Shape(const uint16_t *src, unsigned len, const uint16_t **out, unsigned *outlen, bool track, int mode);   // 0x899BCA (thiscall)
unsigned d17Adv(const uint16_t *p, unsigned n);          // 0x91227B
bool d17IsSpace(int c);                                  // 0x9100DE
unsigned d17Word(const uint16_t *p, unsigned n);         // 0x911CDE
bool __fastcall d17CanBreak(unsigned c);                 // 0x896254
unsigned d17Pick(const uint16_t *p, unsigned i, int lim);   // 0x910855
struct d17Wf {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void s12() = 0;
	virtual void s13() = 0;
	virtual void s14() = 0;
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void s19() = 0;
	virtual void s20() = 0;
	virtual void s21() = 0;
	virtual void s22() = 0;
	virtual void s23() = 0;
	virtual void s24() = 0;
	virtual void s25() = 0;
	virtual void s26() = 0;
	virtual void s27() = 0;
	virtual void s28() = 0;
	virtual void s29() = 0;
	virtual void s30() = 0;
	virtual void s31() = 0;
	virtual void s32() = 0;
	virtual void s33() = 0;
	virtual void s34() = 0;
	virtual void s35() = 0;
	virtual void s36() = 0;
	virtual void s37() = 0;
	virtual void s38() = 0;
	virtual void s39() = 0;
	virtual void s40() = 0;
	virtual void s41() = 0;
	virtual void s42() = 0;
	virtual void s43() = 0;
	virtual void s44() = 0;
	virtual void s45() = 0;
	virtual void s46() = 0;
	virtual void s47() = 0;
	virtual unsigned Width(const uint16_t *, unsigned) = 0;  // 0xc0
	virtual unsigned Measure(const uint16_t *, unsigned, int *) = 0;  // 0xc4
};
struct d17Wrap : d17Wf {
	char pad[0x7c - 4]; int f7c; char pad80[0xd8 - 0x80]; int *mapb, *mape;
	unsigned Fit(const uint16_t *text, unsigned len, unsigned maxw, unsigned *outw, int mode);
};
#pragma code_seg(".text$00899D81")
unsigned d17Wrap::Fit(const uint16_t *text, unsigned len, unsigned maxw, unsigned *outw, int mode)
{
    int n = 0;
    if (maxw == 0 || len == 0)
    {
        if (outw)
        {
            *outw = 0;
        }
        return 0;
    }
    const uint16_t *sh;
    unsigned * a_31 = &len;
    d17Shape(text, len, &sh, a_31, true, 2);
    long saved = f7c;
    f7c = 0x10;
    unsigned width = 0;
    const uint16_t *p = sh;
    if (n < len)
    {
        do
        {
            unsigned c = *p;
            if (c == 0xa || c == 0xd)
            {
                n++;
                break;
            }
            unsigned a = d17Adv(p, len - n);
            int extra;
            int * a_221 = &extra;
            unsigned w = Measure(p, a, a_221);
            if (!(w + width <= maxw))
            {
                break;
            }
            width += Width(p, a);
            n += a;
            p += a;
            if (w > maxw)
            {
                break;
            }
        }
        while (n < len);
    }
    if (n == 0)
    {
        if (mode != 1)
        {
            if (mode == 2)
            {
                if (maxw > n)
                {
                    unsigned base;
                    do
                    {
                        base = n;
                        unsigned k = 1;
                        if (d17IsSpace(sh[n]))
                        {
                            k = d17Word(&sh[n], len - n);
                        }
                        n += k;
                    }
                    while (Width(sh, n) < maxw);
                    if (base)
                    {
                        n = base;
                    }
                }
                if (n < len && mapb != mape && mapb[n - 1] == mapb[n])
                {
                    n++;
                }
            }
        }
        else
        {
            while (len > 0)
            {
                unsigned c = sh[n];
                if (!c || c == 0xa || c == 0xd || d17CanBreak(c))
                {
                    break;
                }
                n += d17Adv(&sh[n], len - n);
                if (n >= len)
                {
                    break;
                }
            }
        }
    }
    const uint16_t * c_109 = sh;
    if (n > 1 && !d17CanBreak(c_109[n - 1]) && n < len && d17CanBreak(c_109[n]))
    {
        n++;
    }
    f7c = saved;
    if (mape != mapb)
    {
        n = mapb[n];
    }
    const uint16_t * c_222 = *(const uint16_t * volatile*)&text;
    unsigned r = d17Pick(c_222, n, saved);
    if (outw)
    {
        *outw = Width(c_222, r);
    }
    return r;
}
#pragma code_seg()
