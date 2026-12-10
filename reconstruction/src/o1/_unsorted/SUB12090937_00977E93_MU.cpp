// flags: o1
// NM 00977ADC LoadSurface: orig 951 B, ours 944 B, 32 diff lines
// NM 00977E93 SaveSurface_00977E93: orig 474 B, ours 478 B, 15 diff lines
// Surface (de)serialiser helpers of the graphics system (names inferred).
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

template<int N> struct Idx_00977E93 {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx_00977E93<N>) = 0; };
template<> struct Fill<0> {};

void *RZNew_00977E93(uint32_t size);          // 0x005E55E0 (operator new)
void RZDelete_00977E93(void *p);              // 0x005E5620 (operator delete)

struct cUnkS_00977E93 { virtual bool QI_00977E93(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

struct sPixFmt_00977E93
{
	uint32_t code;
	uint32_t bits;
	sPixFmt_00977E93(uint32_t c);   // 0x0044A490
};

struct cSurface_00977E93 : cUnkS_00977E93
{
	virtual bool Init(uint32_t w, uint32_t h, sPixFmt_00977E93 fmt) = 0;   // +0x0C
	virtual void s10_00977E93() = 0; virtual void s14_00977E93() = 0;
	virtual bool Lock(uint32_t flags) = 0;      // +0x18
	virtual bool Unlock(uint32_t flags) = 0;    // +0x1C
	virtual void s20_00977E93() = 0; virtual uint32_t GetWidth() = 0; virtual uint32_t GetHeight() = 0; virtual void s2c_00977E93() = 0;
	virtual void s30_00977E93() = 0; virtual void s34_00977E93() = 0; virtual void s38_00977E93() = 0; virtual sPixFmt_00977E93 *GetFormat(void *tmp) = 0;
	virtual void s40_00977E93() = 0; virtual uint32_t GetBytesPP() = 0; virtual void s48_00977E93() = 0; virtual void s4c_00977E93() = 0;
	virtual void s50_00977E93() = 0; virtual void s54_00977E93() = 0;
	virtual void SetPixel_00977E93(uint32_t x, uint32_t y, uint32_t c) = 0;   // +0x58
	virtual void s5c_00977E93() = 0; virtual void s60_00977E93() = 0; virtual void s64_00977E93() = 0; virtual void s68_00977E93() = 0;
	virtual void s6c_00977E93() = 0; virtual void s70_00977E93() = 0; virtual void s74_00977E93() = 0; virtual void s78_00977E93() = 0;
	virtual void s7c_00977E93() = 0; virtual void s80_00977E93() = 0; virtual void s84_00977E93() = 0;
	virtual uint8_t *GetBits() = 0;    // +0x88
	virtual int GetPitch() = 0;        // +0x8C
};

struct cStreamS_00977E93 : Fill<12>
{
	virtual bool ReadN_00977E93(void *buf, uint32_t n) = 0;       // +0x30
	virtual bool GetU32_00977E93(uint32_t *v) = 0;                // +0x34
	virtual void s38_00977E93() = 0;
	virtual bool GetFmt_00977E93(uint32_t *v) = 0;                // +0x3C
	virtual void s40_00977E93() = 0; virtual void s44_00977E93() = 0; virtual void s48_00977E93() = 0; virtual void s4c_00977E93() = 0;
	virtual void s50_00977E93() = 0; virtual void s54_00977E93() = 0; virtual void s58_00977E93() = 0; virtual void s5c_00977E93() = 0;
	virtual void s60_00977E93() = 0; virtual void s64_00977E93() = 0; virtual void s68_00977E93() = 0;
	virtual bool ReadBytes_00977E93(void *buf, uint32_t n) = 0;   // +0x6C
};

struct cStreamW_00977E93 : Fill<0x94 / 4>
{
	virtual bool PutU32(uint32_t v) = 0;       // +0x94
	virtual void s98_00977E93() = 0;
	virtual bool PutU32b(uint32_t v) = 0;      // +0x9C
	virtual void sa0_00977E93() = 0; virtual void sa4_00977E93() = 0; virtual void sa8_00977E93() = 0; virtual void sac_00977E93() = 0;
	virtual void sb0_00977E93() = 0; virtual void sb4_00977E93() = 0; virtual void sb8_00977E93() = 0; virtual void sbc_00977E93() = 0;
	virtual void sc0_00977E93() = 0; virtual void sc4_00977E93() = 0; virtual void sc8_00977E93() = 0;
	virtual bool PutBytes(const void *p, uint32_t n) = 0;   // +0xCC
};

struct cGfxSvc_00977E93 : cUnkS_00977E93
{
	virtual bool CreateSurface(cSurface_00977E93 **out) = 0;   // +0x0C
};
cGfxSvc_00977E93 *GetGfxSvc_00977E93();   // 0x00913C1A

struct sCodec_00977E93
{
	bool Compress(const uint8_t *src, uint32_t srcSize, uint8_t *dst, uint32_t *dstSize);   // 0x00920C9F
	bool Decompress_00977E93(const uint8_t *src, uint32_t srcSize, uint8_t *dst, uint32_t *dstSize);   // 0x00920B55
};
bool FinishSurface_00977E93(cSurface_00977E93 *s, uint32_t fmt);   // 0x00931CF0 (cdecl)

#pragma code_seg(".text$00977E93")
bool __stdcall SaveSurface_00977E93(cSurface_00977E93 *surf, cStreamW_00977E93 *s, bool compress)
{
    if (!surf)
    {
        return false;
    }
    if (!s)
    {
        return false;
    }
    if (!surf->Lock(0x8040))
    {
        return false;
    }
    uint32_t w = surf->GetWidth();
    uint32_t h = surf->GetHeight();
    uint32_t bytesPP = surf->GetBytesPP();
    int pitch = surf->GetPitch();
    uint8_t *bits = surf->GetBits();
    uint8_t *tmp = 0;
    uint8_t *cbuf = 0;
    uint32_t total = bytesPP * h * w;
    uint32_t outSize = total;
    char fmtTmp[4];
    uint32_t fmtCode = surf->GetFormat(fmtTmp)->code;
    uint32_t row = bytesPP * w;
    uint8_t **src;
    bool ok;
    if (pitch == (int)row)
    {
        src = &bits;
    }
    else
    {
        tmp = (uint8_t *)RZNew_00977E93(total);
        src = &tmp;
        if (0 < h)
        {
            uint8_t *dp = tmp;
            for (uint32_t y = h; y; y--)
            {
                memcpy(dp, bits, row);
                bits += pitch;
                dp += row;
            }
        }
    }
    if (compress)
    {
        cbuf = (uint8_t *)RZNew_00977E93(total * 15 / 10 + 0x400);
        const uint8_t * a_231 = *src;
        if (((sCodec_00977E93 *)&compress)->Compress(a_231, total, cbuf, &outSize))
        {
            src = &cbuf;
        }
        else
        {
            compress = false;
        }
    }
    ok = compress ? s->PutU32(2) : s->PutU32(1);
    if (ok)
    {
        ok = s->PutU32(outSize);
        if (ok)
        {
            ok = s->PutU32(w);
            if (ok)
            {
                ok = s->PutU32(h);
                if (ok)
                {
                    ok = s->PutU32b(fmtCode);
                    if (ok)
                    {
                        ok = s->PutBytes(*src, outSize);
                    }
                }
            }
        }
    }
    surf->Unlock(0x8040);
    if (tmp)
    {
        RZDelete_00977E93(tmp);
    }
    if (cbuf)
    {
        RZDelete_00977E93(cbuf);
    }
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
