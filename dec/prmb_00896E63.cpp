// flags: o1
// Glyph-mask blitter of the text renderer (names inferred): copies/blends an
// 8-bit coverage mask onto a 16- or 32-bit surface with clipping.  The three
// 16-bit blend helpers take their arguments in registers (file-static).
#include "gzcom.h"

extern unsigned char gBlendTable[32][32][32];   // 0x00B54418

struct sRect4 { int l, t, r, b; };
struct sSize { int w, h; };
struct sSurfMode { int a, b; };

template <int N> struct FillS { };
class cSurfX
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
	virtual int Width();     // 0x24
	virtual int Height();    // 0x28
	virtual void s11(); virtual void s12(); virtual void s13();
	virtual void SetMode(sSurfMode *m);   // 0x38
	virtual void s15();
	virtual int Depth();     // 0x40
	virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
	virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
	virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
	virtual void s32(); virtual void s33();
	virtual unsigned char *Bits();      // 0x88
	virtual unsigned Pitch();           // 0x8c
};

struct sEntry
{
	sRect4 dst;
	const unsigned char *bits;   // +0x10
	unsigned stride;                  // +0x14
	int w, h;                    // +0x18, +0x1c
	unsigned code;               // +0x20
};


#pragma code_seg(".text$00896053")
static unsigned Blend4444(unsigned dst, unsigned col, unsigned t)
{
	unsigned r = gBlendTable[(col >> 8) & 0xf][(dst >> 8) & 0xf][t] | 0xf0;
	unsigned g = gBlendTable[(col >> 4) & 0xf][(dst >> 4) & 0xf][t];
	unsigned b = gBlendTable[col & 0xf][dst & 0xf][t];
	return (((r << 4) | g) << 4) | b;
}
#pragma code_seg(".text$008960C1")
static unsigned Blend555(unsigned dst, unsigned col, unsigned t)
{
	unsigned r = gBlendTable[(col >> 10) & 0x1f][(dst >> 10) & 0x1f][t];
	unsigned g = gBlendTable[(col >> 5) & 0x1f][(dst >> 5) & 0x1f][t];
	unsigned b = gBlendTable[col & 0x1f][dst & 0x1f][t];
	return (((r << 5) | g) << 5) | b;
}
#pragma code_seg(".text$0089612A")
static unsigned Blend565(unsigned dst, unsigned col, unsigned t)
{
	unsigned r = gBlendTable[col >> 11][dst >> 11][t];
	unsigned g = gBlendTable[(col >> 6) & 0x1f][(dst >> 6) & 0x1f][t];
	unsigned b = gBlendTable[col & 0x1f][dst & 0x1f][t];
	return (((g | (r << 5)) << 6) | b);
}

class cBlitX
{
public:
	bool Blit(int a1, cSurfX *surf, const sRect4 *dstp, int a4, const unsigned char *src,
		const sRect4 *srcp, int stride, int mode, const unsigned *pal, const sRect4 *clip);   // 0x00896E63
	bool DrawEntries(int a1, cSurfX *surf, sEntry *e, int n, int p5, int p6, int p7);          // 0x00897246
};

#pragma code_seg(".text$00896E63")
bool cBlitX::Blit(int a1, cSurfX *surf, const sRect4 *dstp, int a4, const unsigned char *src,
	const sRect4 *srcp, int stride, int mode, const unsigned *pal, const sRect4 *clip)
{
    sRect4 sr;
    sRect4 dr;
    sSurfMode m;
    int depth;
    int sy;
    int by;
    {
        int height;
        int width = surf->Width();
        height = surf->Height();
        sr = *srcp;
        dr = *dstp;
        m.a = 3;
        m.b = 0x10;
        depth = surf->Depth();
        if (mode == 3)
        {
            surf->SetMode(&m);
        }
        if (clip)
        {
            if (clip->l > dr.l)
            {
                int d;
                d = clip->l - dr.l;
                sr.l += d;
                dr.l += d;
            }
            if (clip->r < dr.r)
            {
                dr.r = clip->r;
            }
            sy = sr.t;
            if (clip->t > dr.t)
            {
                int d = clip->t - dr.t;
                sy += d;
                dr.t += d;
            }
            by = dr.b;
            if (clip->b < by)
            {
                by = clip->b;
            }
        }
        else
        {
            sy = sr.t;
            by = dr.b;
        }
        if (dr.l < 0)
        {
            int d = -dr.l;
            sr.l += d;
            dr.l += d;
        }
        if (dr.t < 0)
        {
            int d = -dr.t;
            sy += d;
            dr.t += d;
        }
        if (dr.r > width)
        {
            dr.r = width;
        }
        if (by > height)
        {
            by = height;
        }
    }
    if ((dr.r > dr.l))
    {
        if ((by > dr.t))
        {
            if (depth == 0x10)
            {
                unsigned colour = *pal & 0xffff;
                unsigned pitch = surf->Pitch() >> 1;
                unsigned short *base = (unsigned short *)surf->Bits();
                sy *= stride;
                unsigned short *start = base + (pitch * dr.t + dr.l);
                unsigned short *rowEnd = start + (dr.r - dr.l);
                unsigned total = (by - dr.t) * pitch;
                sy += sr.l;
                unsigned short *endp = start + total;
                src += sy;
                const unsigned char *srow = src;
                unsigned short *row = start;
                unsigned short *p = start;
                unsigned short * c_224 = endp;
                if (start < c_224)
                {
                    pitch += pitch;
                    do
                    {
                        switch (mode)
                        {
                            case 1:
                            while (p < rowEnd)
                            {
                                if (*src > 0x7f)
                                {
                                    *p = (unsigned short)colour;
                                }
                                p++;
                                src++;
                            }
                            break;
                            case 2:
                            while (p < rowEnd)
                            {
                                if (*src)
                                {
                                    *p = (unsigned short)pal[*src];
                                }
                                p++;
                                src++;
                            }
                            break;
                            default:
                            switch (m.a)
                            {
                                case 4:
                                case 6:
                                while (p < rowEnd)
                                {
                                    unsigned char a = *src;
                                    if (a)
                                    {
                                        *p = (unsigned short)Blend555(*p, colour, a >> 3);
                                    }
                                    p++;
                                    src++;
                                }
                                break;
                                case 5:
                                while (p < rowEnd)
                                {
                                    unsigned char a = *src;
                                    if (a)
                                    {
                                        *p = (unsigned short)Blend565(*p, colour, a >> 3);
                                    }
                                    p++;
                                    src++;
                                }
                                break;
                                case 7:
                                if (p < rowEnd)
                                {
                                    do
                                    {
                                        unsigned char a = *src;
                                        if (a)
                                        {
                                            *p = (unsigned short)Blend4444(*p, colour, a >> 3);
                                        }
                                        p++;
                                        src++;
                                    }
                                    while (p < rowEnd);
                                }
                                break;
                            }
                            break;
                        }
                        row = (unsigned short *)((char *)row + pitch);
                        p = row;
                        rowEnd = (unsigned short *)((char *)rowEnd + pitch);
                        srow += stride;
                        src = srow;
                    }
                    while (row < c_224);
                }
            }
            else
            {
                if (depth == 0x20 || depth == 0x18)
                {
                    unsigned colour = *pal;
                    unsigned pitch = surf->Pitch() >> 2;
                    unsigned *base = (unsigned *)surf->Bits();
                    sy *= stride;
                    unsigned *start = base + (pitch * dr.t + dr.l);
                    unsigned total = (by - dr.t) * pitch;
                    sy += sr.l;
                    unsigned *rowEnd = start + (dr.r - dr.l);
                    unsigned *endp = start + total;
                    src += sy;
                    const unsigned char *srow = src;
                    unsigned *row = start;
                    unsigned *p = start;
                    if (start < endp)
                    {
                        unsigned step = pitch * 4;
                        unsigned mask = 0xff00ff;
                        do
                        {
                            switch (mode)
                            {
                                case 1:
                                while (p < rowEnd)
                                {
                                    if (*src > 0x7f)
                                    {
                                        *p = colour;
                                    }
                                    p++;
                                    ++src;
                                }
                                break;
                                case 2:
                                while (p < rowEnd)
                                {
                                    if (*src)
                                    {
                                        *p = pal[*src];
                                    }
                                    p++;
                                    src++;
                                }
                                break;
                                default:
                                {
                                    unsigned colLo = colour & mask;
                                    unsigned colHi = (colour >> 8) & mask;
                                    while (p < rowEnd)
                                    {
                                        unsigned a = *src;
                                        unsigned inv = 0x100 - a;
                                        unsigned px = *p;
                                        unsigned hi = ((px >> 8) & mask) * inv + a * colHi;
                                        unsigned lo = (px & mask) * inv + a * colLo;
                                        *p = ((((lo + 0x800080) >> 8) ^ (hi - 0x7fff80)) & mask) ^ (hi + 0x800080);
                                        p++;
                                        ++src;
                                    }
                                }
                                break;
                            }
                            row = (unsigned *)((char *)row + step);
                            p = row;
                            rowEnd = (unsigned *)((char *)rowEnd + step);
                            src = srow;
                            srow += stride;
                        }
                        while (row < endp);
                    }
                }
            }
        }
    }
    return true;
}


#pragma code_seg(".text$00897246")
bool cBlitX::DrawEntries(int a1, cSurfX *surf, sEntry *e, int n, int p5, int p6, int p7)
{
	int cnt = n;
	if (cnt)
	{
		sRect4 sr;
		sr.t = sr.l = 0;
		do
		{
			sr.r = e->w;
			sr.b = e->h;
			if (e->code >= 0x20)
				Blit(a1, surf, &e->dst, e->code, e->bits, &sr, e->stride, p5, (const unsigned *)p6, (const sRect4 *)p7);
			e++;
		} while (--cnt);
	}
	return true;
}
#pragma code_seg()
#pragma code_seg()
