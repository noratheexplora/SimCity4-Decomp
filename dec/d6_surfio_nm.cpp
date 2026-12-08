// flags: o1
// NM 00977ADC LoadSurface: orig 951 B, ours 944 B, 32 diff lines
// NM 00977E93 SaveSurface: orig 474 B, ours 478 B, 15 diff lines
// Surface (de)serialiser helpers of the graphics system (names inferred).
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

void *RZNew(uint32_t size);          // 0x005E55E0 (operator new)
void RZDelete(void *p);              // 0x005E5620 (operator delete)

struct cUnkS { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

struct sPixFmt
{
	uint32_t code;
	uint32_t bits;
	sPixFmt(uint32_t c);   // 0x0044A490
};

struct cSurface : cUnkS
{
	virtual bool Init(uint32_t w, uint32_t h, sPixFmt fmt) = 0;   // +0x0C
	virtual void s10() = 0; virtual void s14() = 0;
	virtual bool Lock(uint32_t flags) = 0;      // +0x18
	virtual bool Unlock(uint32_t flags) = 0;    // +0x1C
	virtual void s20() = 0; virtual uint32_t GetWidth() = 0; virtual uint32_t GetHeight() = 0; virtual void s2c() = 0;
	virtual void s30() = 0; virtual void s34() = 0; virtual void s38() = 0; virtual sPixFmt *GetFormat(void *tmp) = 0;
	virtual void s40() = 0; virtual uint32_t GetBytesPP() = 0; virtual void s48() = 0; virtual void s4c() = 0;
	virtual void s50() = 0; virtual void s54() = 0;
	virtual void SetPixel(uint32_t x, uint32_t y, uint32_t c) = 0;   // +0x58
	virtual void s5c() = 0; virtual void s60() = 0; virtual void s64() = 0; virtual void s68() = 0;
	virtual void s6c() = 0; virtual void s70() = 0; virtual void s74() = 0; virtual void s78() = 0;
	virtual void s7c() = 0; virtual void s80() = 0; virtual void s84() = 0;
	virtual uint8_t *GetBits() = 0;    // +0x88
	virtual int GetPitch() = 0;        // +0x8C
};

struct cStreamS : Fill<12>
{
	virtual bool ReadN(void *buf, uint32_t n) = 0;       // +0x30
	virtual bool GetU32(uint32_t *v) = 0;                // +0x34
	virtual void s38() = 0;
	virtual bool GetFmt(uint32_t *v) = 0;                // +0x3C
	virtual void s40() = 0; virtual void s44() = 0; virtual void s48() = 0; virtual void s4c() = 0;
	virtual void s50() = 0; virtual void s54() = 0; virtual void s58() = 0; virtual void s5c() = 0;
	virtual void s60() = 0; virtual void s64() = 0; virtual void s68() = 0;
	virtual bool ReadBytes(void *buf, uint32_t n) = 0;   // +0x6C
};

struct cStreamW : Fill<0x94 / 4>
{
	virtual bool PutU32(uint32_t v) = 0;       // +0x94
	virtual void s98() = 0;
	virtual bool PutU32b(uint32_t v) = 0;      // +0x9C
	virtual void sa0() = 0; virtual void sa4() = 0; virtual void sa8() = 0; virtual void sac() = 0;
	virtual void sb0() = 0; virtual void sb4() = 0; virtual void sb8() = 0; virtual void sbc() = 0;
	virtual void sc0() = 0; virtual void sc4() = 0; virtual void sc8() = 0;
	virtual bool PutBytes(const void *p, uint32_t n) = 0;   // +0xCC
};

struct cGfxSvc : cUnkS
{
	virtual bool CreateSurface(cSurface **out) = 0;   // +0x0C
};
cGfxSvc *GetGfxSvc();   // 0x00913C1A

struct sCodec
{
	bool Compress(const uint8_t *src, uint32_t srcSize, uint8_t *dst, uint32_t *dstSize);   // 0x00920C9F
	bool Decompress(const uint8_t *src, uint32_t srcSize, uint8_t *dst, uint32_t *dstSize);   // 0x00920B55
};
bool FinishSurface(cSurface *s, uint32_t fmt);   // 0x00931CF0 (cdecl)

#pragma code_seg(".text$00977ADC")
bool LoadSurface(cSurface **out, cStreamS *s)
{
	if (!out || !s)
		return false;
	uint32_t type = 0, w = 0, h = 0, fmt = 0, dataSize = 0;
	uint8_t *bufB = 0, *bufA = 0;
	cSurface *surf = 0;
	uint32_t bytesPP = 0;
	bool pitchOK = true;
	bool ok = s->GetU32(&type);
	if (ok)
	{
		if (type == 2 || type == 1)
		{
			ok = s->GetU32(&dataSize);
			if (ok) ok = s->GetU32(&w);
			if (ok) ok = s->GetU32(&h);
			if (ok)
			{
				ok = s->GetFmt(&fmt);
				sPixFmt pf(fmt);
				bytesPP = pf.bits >> 3;
				if (ok)
				{
					ok = GetGfxSvc()->CreateSurface(&surf);
					if (ok)
						ok = surf->Init(w, h, sPixFmt(fmt));
				}
			}
			if (!surf || !surf->Lock(0x8040))
				ok = false;
			int pitch = surf->GetPitch();
			if (pitch != (int)(bytesPP * w))
				pitchOK = false;
			uint32_t total = bytesPP * h * w;
			if (ok)
			{
				if (type == 2)
				{
					bufA = (uint8_t *)RZNew(dataSize);
					ok = s->ReadBytes(bufA, dataSize);
					if (ok)
					{
						uint8_t *bits = surf->GetBits();
						uint8_t *dst = bits;
						if (!pitchOK)
						{
							dst = (uint8_t *)RZNew(total);
							bufB = dst;
						}
						uint32_t outSize = total;
						ok = ((sCodec *)&out)->Decompress(bufA, dataSize, dst, &outSize);
						if (outSize != total)
							ok = false;
						if (ok)
						{
							if (!pitchOK)
							{
								uint32_t row = bytesPP * w;
								uint8_t *sp = bufB;
								uint8_t *dp = bits;
								for (uint32_t y = 0; y < h; y++)
								{
									memcpy(dp, sp, row);
									sp += row;
									dp += pitch;
								}
							}
							surf->Unlock(0x8040);
							ok = FinishSurface(surf, fmt);
						}
					}
				}
				else
				{
					uint8_t *bits = surf->GetBits();
					uint8_t *dst = bits;
					if (!pitchOK)
					{
						dst = (uint8_t *)RZNew(dataSize);
						bufA = dst;
					}
					ok = s->ReadBytes(dst, dataSize);
					if (ok)
					{
						if (!pitchOK)
						{
							uint32_t row = bytesPP * w;
							uint8_t *sp = bufA;
							uint8_t *dp = bits;
							for (uint32_t y = 0; y < h; y++)
							{
								memcpy(dp, sp, row);
								sp += row;
								dp += pitch;
							}
						}
						surf->Unlock(0x8040);
						ok = FinishSurface(surf, fmt);
					}
				}
			}
		}
		else if (type == 0x856ddbac)
		{
			ok = s->GetU32(&w);
			if (ok) ok = s->GetU32(&h);
			if (ok)
			{
				ok = GetGfxSvc()->CreateSurface(&surf);
				bufB = (uint8_t *)RZNew(h * w * 4);
				if (ok)
				{
					ok = s->ReadN(bufB, h * w);
					if (ok)
					{
						ok = surf->Init(w, h, sPixFmt(3));
						if (ok)
						{
							ok = surf->Lock(0x8080);
							if (ok)
							{
								for (uint32_t y = 0; y < h; y++)
									for (uint32_t x = 0; x < w; x++)
										surf->SetPixel(x, y, ((uint32_t *)bufB)[y * w + x]);
								surf->Unlock(0x8080);
							}
						}
					}
				}
			}
		}
	}
	if (bufB)
		RZDelete(bufB);
	if (bufA)
		RZDelete(bufA);
	if (ok)
		*out = surf;
	else if (surf)
		surf->Release();
	return ok;
}

#pragma code_seg(".text$00977E93")
bool SaveSurface(cSurface *surf, cStreamW *s, bool compress)
{
	if (!surf || !s || !surf->Lock(0x8040))
		return false;
	uint32_t w = surf->GetWidth();
	uint32_t h = surf->GetHeight();
	uint32_t bytesPP = surf->GetBytesPP();
	int pitch = surf->GetPitch();
	uint8_t *bits = surf->GetBits();
	uint8_t *tmp = 0;
	uint8_t *cbuf = 0;
	uint32_t total = bytesPP * h * w;
	uint32_t outSize = total;
	char fmtTmp[8];
	uint32_t fmtCode = surf->GetFormat(fmtTmp)->code;
	uint32_t row = bytesPP * w;
	uint8_t **src;
	bool ok;
	if (pitch == (int)row)
		src = &bits;
	else
	{
		tmp = (uint8_t *)RZNew(total);
		src = &tmp;
		if (h > 0)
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
		cbuf = (uint8_t *)RZNew(total * 15 / 10 + 0x400);
		if (((sCodec *)&compress)->Compress(*src, total, cbuf, &outSize))
			src = &cbuf;
		else
			compress = false;
	}
	if (compress)
		ok = s->PutU32(2);
	else
		ok = s->PutU32(1);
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
						ok = s->PutBytes(*src, outSize);
				}
			}
		}
	}
	surf->Unlock(0x8040);
	if (tmp)
		RZDelete(tmp);
	if (cbuf)
		RZDelete(cbuf);
	return ok;
}

#pragma code_seg()
