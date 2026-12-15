// (default flags, /O2)
// 16-bit surface darkened per pixel pair by an 8-bit mask of fade levels (names inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct sRectB_009877F0 { int l, t, r, b; };
// pixel format
struct sFmtB_009877F0
{
	uint32_t code;   // 4/6: 555-style blender, 5: 565-style blender
	uint32_t bits;

};
struct cSurfB_009877F0
{
	virtual bool QI_009877F0(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_009877F0(); virtual void vfn_0x10_009877F0(); virtual void vfn_0x14_009877F0();
	virtual bool Lock(uint32_t flags);     // +0x18
	virtual bool Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20_009877F0(); virtual void vfn_0x24_009877F0(); virtual void vfn_0x28_009877F0(); virtual void vfn_0x2c_009877F0();
	virtual void vfn_0x30_009877F0(); virtual void vfn_0x34_009877F0(); virtual void vfn_0x38_009877F0();
	virtual sFmtB_009877F0 *GetFormat_009877F0(sFmtB_009877F0 *out);  // +0x3C
	virtual void vfn_0x40_009877F0(); virtual void vfn_0x44_009877F0(); virtual void vfn_0x48_009877F0(); virtual void vfn_0x4c_009877F0();
	virtual void vfn_0x50_009877F0(); virtual void vfn_0x54_009877F0(); virtual void vfn_0x58_009877F0(); virtual void vfn_0x5c_009877F0();
	virtual bool HasColorKey_009877F0();            // +0x60
	virtual void vfn_0x64_009877F0();
	virtual void GetColorKey_009877F0(uint32_t *out);   // +0x68
	virtual void vfn_0x6c_009877F0(); virtual void vfn_0x70_009877F0(); virtual void vfn_0x74_009877F0(); virtual void vfn_0x78_009877F0();
	virtual void vfn_0x7c_009877F0(); virtual void vfn_0x80_009877F0(); virtual void vfn_0x84_009877F0();
	virtual uint8_t *GetBits();            // +0x88
	virtual uint32_t GetPitch();           // +0x8C
	__forceinline uint32_t Bpp() { sFmtB_009877F0 f; return GetFormat_009877F0(&f)->bits; }
	__forceinline bool Is(uint32_t code) { sFmtB_009877F0 f; return GetFormat_009877F0(&f)->code == code; }
};




uint32_t __cdecl Scale565_009877F0(uint32_t px, uint32_t level);   // 0x00985640
extern uint8_t gScaleTable_009877F0[0x400];   // 0x00B63AE8: 32 channel values x 32 levels

// one 555 pixel scaled through gScaleTable_009877F0
__forceinline uint16_t Fade555_009877F0(uint32_t c, uint32_t lv)
{
	uint16_t r = gScaleTable_009877F0[(c >> 10) * 32 + lv];
	uint16_t g = gScaleTable_009877F0[(c >> 5 & 0x1f) * 32 + lv];
	uint16_t b = gScaleTable_009877F0[(c & 0x1f) * 32 + lv];
	return (uint16_t)(((r << 5 | g) << 5) | b);
}

#pragma code_seg(".text$009877F0")
bool Blit9877F0_009877F0(cSurfB_009877F0 *dst, cSurfB_009877F0 *mask, const sRectB_009877F0 *maskRect, const sRectB_009877F0 *dstRect)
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
						if (*m != 0xf)
						{
							*s = Fade555_009877F0(*s, *m);
							s++;
							*s = Fade555_009877F0(*s, *m);
							s += pitchD - 1;
							*s = Fade555_009877F0(*s, *m);
							s++;
							*s = Fade555_009877F0(*s, *m);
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
						if (*m != 0xf)
						{
							*s = (uint16_t)Scale565_009877F0(*s, *m);
							s++;
							*s = (uint16_t)Scale565_009877F0(*s, *m);
							s += pitchD - 1;
							*s = (uint16_t)Scale565_009877F0(*s, *m);
							s++;
							*s = (uint16_t)Scale565_009877F0(*s, *m);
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
