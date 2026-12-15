// (default flags, /O2)
// 16-bit surface fade through a stipple table indexed by an 8-bit mask (names inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct sRectB { int l, t, r, b; };
// pixel format
struct sFmtB
{
	uint32_t code;   // 4/6: 555-style blender, 5: 565-style blender
	uint32_t bits;

};
struct cSurfB
{
	virtual bool QI(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);     // +0x18
	virtual bool Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual sFmtB *GetFormat(sFmtB *out);  // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual bool HasColorKey();            // +0x60
	virtual void vfn_0x64();
	virtual void GetColorKey(uint32_t *out);   // +0x68
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual uint8_t *GetBits();            // +0x88
	virtual uint32_t GetPitch();           // +0x8C
	__forceinline uint32_t Bpp() { sFmtB f; return GetFormat(&f)->bits; }
	__forceinline bool Is(uint32_t code) { sFmtB f; return GetFormat(&f)->code == code; }
};




uint32_t __cdecl Scale565(uint32_t px, uint32_t level);   // 0x00985640
extern uint8_t gScaleTable[0x400];   // 0x00B63AE8: 32 channel values x 32 levels
extern uint8_t gLevelTable[0x400];   // 0x00B636E8: per mask value, 32 fade levels

// one 555 pixel scaled through gScaleTable
#define FADE555(p) \
	{ \
		uint32_t c = *(p); \
		uint16_t r = gScaleTable[(c >> 10) * 32 + lv]; \
		uint16_t g = gScaleTable[(c >> 5 & 0x1f) * 32 + lv]; \
		uint16_t b = gScaleTable[(c & 0x1f) * 32 + lv]; \
		*(p) = (uint16_t)(((r << 5 | g) << 5) | b); \
	}


#pragma code_seg(".text$00987E60")
bool Fade16Stipple(cSurfB *dst, cSurfB *mask, float fade, const sRectB *maskRect, const sRectB *dstRect)
{
	if (!dst->Lock(0x8040))
		return false;
	if (!mask->Lock(0x8040))
	{
		dst->Unlock(0x8040);
		return false;
	}
	if (dst->Bpp() == 16)
	{
		int dw = dstRect->r - dstRect->l;
		int mw = maskRect->r - maskRect->l;
		int pitchM = mask->GetPitch();
		int pitchD = dst->GetPitch() >> 1;
		int advM = pitchM - mw;
		uint32_t level = (int)(fade * 31.0f);
		if (level >= 0x20)
			level = 0x1f;
		if (dw == mw * 2)
		{
			int rowAdv = (pitchD - dw) * 2;
			uint16_t *s = (uint16_t *)dst->GetBits() + dstRect->t * pitchD + dstRect->l;
			uint16_t *rowEnd = s + dw;
			uint16_t *end = s + (dstRect->b - dstRect->t) * pitchD;
			uint8_t *m = mask->GetBits() + maskRect->t * pitchM + maskRect->l;
			if (dst->Is(4) || dst->Is(6))
			{
				for (; s < end; s += rowAdv, rowEnd += pitchD * 2, m += advM)
					for (; s < rowEnd; m++)
					{
						uint32_t lv = gLevelTable[*m * 32 + level];
						if (lv != 0xf)
						{
							FADE555(s);
							s++;
							FADE555(s);
							s += pitchD - 1;
							FADE555(s);
							s++;
							FADE555(s);
							s += 1 - pitchD;
						}
						else
							s++;
					}
			}
			else if (dst->Is(5))
			{
				for (; s < end; s += rowAdv, rowEnd += pitchD, m += advM)
					for (; s < rowEnd; s++, m += 2)
					{
						uint32_t lv = gLevelTable[*m * 32 + level];
						if (lv != 0xf)
						{
							*s = (uint16_t)Scale565(*s, lv);
							s++;
							*s = (uint16_t)Scale565(*s, lv);
							s += pitchD - 1;
							*s = (uint16_t)Scale565(*s, lv);
							s++;
							*s = (uint16_t)Scale565(*s, lv);
							s += 1 - pitchD;
						}
						else
							s++;
					}
			}
		}
	}
	mask->Unlock(0x8040);
	dst->Unlock(0x8040);
	return true;
}
#pragma code_seg()

// submitted: noratheexplora
