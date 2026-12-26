// (default flags, /O2)
// The merge target has "// flags: o1"; its four functions compile to the same bytes with the default flags (see 00986A50).
// Both blender bodies stand in this file, as for 00986A50.
// 16-bit surface blend with one constant alpha, with or without a colour key.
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
	uint32_t Bpp() { sFmtB f; return GetFormat(&f)->bits; }
	// codegen-only: forceinline, as in 00986A50
	__forceinline bool Is(uint32_t code) { sFmtB f; return GetFormat(&f)->code == code; }
};

extern uint8_t gBlendTable[0x8000];   // 0x00B63EE8

#pragma code_seg(".text$009854F0")
uint32_t __cdecl Blend555(uint32_t src, uint32_t dst, uint32_t alpha)
{
	uint32_t sr = src >> 10, sg = src >> 5 & 0x1F, sb = src & 0x1F;
	uint32_t dr = dst >> 10, dg = dst >> 5 & 0x1F, db = dst & 0x1F;
	uint32_t g = gBlendTable[(((sg << 5) + dg) << 5) + alpha];
	uint32_t r = gBlendTable[(((sr << 5) + dr) << 5) + alpha];
	uint32_t b = gBlendTable[(((sb << 5) + db) << 5) + alpha];
	return (((r << 5) | g) << 5) | b;
}

#pragma code_seg(".text$00985560")
uint32_t __cdecl Blend565(uint32_t src, uint32_t dst, uint32_t alpha)
{
	uint32_t sr = src >> 11, sg = src >> 6 & 0x1F, sb = src & 0x1F;
	uint32_t dr = dst >> 11, dg = dst >> 6 & 0x1F, db = dst & 0x1F;
	uint32_t g = gBlendTable[(((sg << 5) + dg) << 5) + alpha];
	uint32_t r = gBlendTable[(((sr << 5) + dr) << 5) + alpha];
	uint32_t b = gBlendTable[(((sb << 5) + db) << 5) + alpha];
	return (((r << 5) | g) << 6) | b;
}

#pragma code_seg(".text$00986E80")
bool Blend16Const(cSurfB *source, cSurfB *dest, float alpha, const sRectB *sourceRect, const sRectB *destRect)
{
	if (!source->Lock(0x8040))
		return false;
	if (!dest->Lock(0x8040))
	{
		source->Unlock(0x8040);
		return false;
	}
	if (dest->Bpp() == 16)
	{
		int width = sourceRect->r - sourceRect->l;
		int sourcePitch = source->GetPitch() >> 1;
		int destPitch = dest->GetPitch() >> 1;
		int sourceAdvance = sourcePitch - width;
		int destAdvance = destPitch - width;
		// TODO(rounding): the original stores the product as a float and converts it with a bare fistp
		// (round to nearest, no _ftol call); a plain cast truncates.
		int level = (int)(alpha * 32.0f);
		uint16_t *s = (uint16_t *)source->GetBits() + sourceRect->t * sourcePitch + sourceRect->l;
		uint16_t *d = (uint16_t *)dest->GetBits() + destRect->t * destPitch + destRect->l;
		uint16_t *rowEnd = s + width;
		uint16_t *end = s + (sourceRect->b - sourceRect->t) * sourcePitch;
		if (source->HasColorKey())
		{
			uint32_t colorKey;
			source->GetColorKey(&colorKey);
			uint32_t key = colorKey;
			if (dest->Is(4) || dest->Is(6))
			{
				for (; s < end; s += sourceAdvance, d += destAdvance, rowEnd += sourcePitch)
					for (; s < rowEnd; s++, d++)
						if (*s != (uint16_t)key)
							*d = (uint16_t)Blend555(*s, *d, level);
			}
			else if (dest->Is(5))
			{
				for (; s < end; s += sourceAdvance, d += destAdvance, rowEnd += sourcePitch)
					for (; s < rowEnd; s++, d++)
						if (*s != (uint16_t)key)
							*d = (uint16_t)Blend565(*s, *d, level);
			}
		}
		else
		{
			if (dest->Is(4) || dest->Is(6))
			{
				for (; s < end; s += sourceAdvance, d += destAdvance, rowEnd += sourcePitch)
					for (; s < rowEnd; s++, d++)
						*d = (uint16_t)Blend555(*s, *d, level);
			}
			else if (dest->Is(5))
			{
				for (; s < end; s += sourceAdvance, d += destAdvance, rowEnd += sourcePitch)
					for (; s < rowEnd; s++, d++)
						*d = (uint16_t)Blend565(*s, *d, level);
			}
		}
	}
	dest->Unlock(0x8040);
	source->Unlock(0x8040);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00986E80
// needs-merge-with: src/o1/_unsorted/BlendHelpers.cpp
