// (default flags, /O2)
// 16-bit surface fade through a stipple table indexed by an 8-bit mask (names inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct sRectB_00987E60 { int l, t, r, b; };
// pixel format
struct sFmtB_00987E60
{
	uint32_t code;   // 4/6: 555-style blender, 5: 565-style blender
	uint32_t bits;

};
struct cSurfB_00987E60
{
	virtual bool QI_00987E60(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00987E60(); virtual void vfn_0x10_00987E60(); virtual void vfn_0x14_00987E60();
	virtual bool Lock(uint32_t flags);     // +0x18
	virtual bool Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20_00987E60(); virtual void vfn_0x24_00987E60(); virtual void vfn_0x28_00987E60(); virtual void vfn_0x2c_00987E60();
	virtual void vfn_0x30_00987E60(); virtual void vfn_0x34_00987E60(); virtual void vfn_0x38_00987E60();
	virtual sFmtB_00987E60 *GetFormat_00987E60(sFmtB_00987E60 *out);  // +0x3C
	virtual void vfn_0x40_00987E60(); virtual void vfn_0x44_00987E60(); virtual void vfn_0x48_00987E60(); virtual void vfn_0x4c_00987E60();
	virtual void vfn_0x50_00987E60(); virtual void vfn_0x54_00987E60(); virtual void vfn_0x58_00987E60(); virtual void vfn_0x5c_00987E60();
	virtual bool HasColorKey_00987E60();            // +0x60
	virtual void vfn_0x64_00987E60();
	virtual void GetColorKey_00987E60(uint32_t *out);   // +0x68
	virtual void vfn_0x6c_00987E60(); virtual void vfn_0x70_00987E60(); virtual void vfn_0x74_00987E60(); virtual void vfn_0x78_00987E60();
	virtual void vfn_0x7c_00987E60(); virtual void vfn_0x80_00987E60(); virtual void vfn_0x84_00987E60();
	virtual uint8_t *GetBits();            // +0x88
	virtual uint32_t GetPitch();           // +0x8C
	__forceinline uint32_t Bpp() { sFmtB_00987E60 f; return GetFormat_00987E60(&f)->bits; }
	__forceinline bool Is(uint32_t code) { sFmtB_00987E60 f; return GetFormat_00987E60(&f)->code == code; }
};




uint32_t __cdecl Scale565_00987E60(uint32_t px, uint32_t level);   // 0x00985640
extern uint8_t gScaleTable_00987E60[0x400];   // 0x00B63AE8: 32 channel values x 32 levels
extern uint8_t gLevelTable_00987E60[0x400];   // 0x00B636E8: per mask value, 32 fade levels

// one 555 pixel scaled through gScaleTable_00987E60
#define FADE555_00987E60(p) \
	{ \
		uint32_t c = *(p); \
		uint16_t r = gScaleTable_00987E60[(c >> 10) * 32 + lv]; \
		uint16_t g = gScaleTable_00987E60[(c >> 5 & 0x1f) * 32 + lv]; \
		uint16_t b = gScaleTable_00987E60[(c & 0x1f) * 32 + lv]; \
		*(p) = (uint16_t)(((r << 5 | g) << 5) | b); \
	}


#pragma code_seg(".text$00987E60")
bool Fade16Stipple_00987E60(cSurfB_00987E60 *dst, cSurfB_00987E60 *mask, float fade, const sRectB_00987E60 *maskRect, const sRectB_00987E60 *dstRect)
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
						uint32_t lv = gLevelTable_00987E60[*m * 32 + level];
						if (lv != 0xf)
						{
							FADE555_00987E60(s);
							s++;
							FADE555_00987E60(s);
							s += pitchD - 1;
							FADE555_00987E60(s);
							s++;
							FADE555_00987E60(s);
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
						uint32_t lv = gLevelTable_00987E60[*m * 32 + level];
						if (lv != 0xf)
						{
							*s = (uint16_t)Scale565_00987E60(*s, lv);
							s++;
							*s = (uint16_t)Scale565_00987E60(*s, lv);
							s += pitchD - 1;
							*s = (uint16_t)Scale565_00987E60(*s, lv);
							s++;
							*s = (uint16_t)Scale565_00987E60(*s, lv);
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
