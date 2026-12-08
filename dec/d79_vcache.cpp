// NM 008DFEC0 cDX7VCache::Fn8DFEC0: orig 444 B; 32-bucket x 4-way vertex-cache lookup (LRU order in bucket+0x94), transforms on a miss
typedef unsigned int u32;
typedef unsigned char u8;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define BF(t, o) (*(t *)((char *)bk + (o)))
#define SF(t, o) (*(t *)((char *)slot + (o)))

extern const u8 g_lru8ACC6E0[];   // 0x00ACC6E0

struct cVCache
{
	u32 Fn8DFB40();                                   // 0x008DFB40: next vertex index
	u8 Fn8DFB90(void *slot, const float *src);        // 0x008DFB90: transform one vertex
	void *Fn8DFEC0(u8 *outFlag);
};
void __cdecl Fn8DFAB0(u32 *p, u32 v);                // 0x008DFAB0

#pragma code_seg(".text$008DFEC0")
void *cVCache::Fn8DFEC0(u8 *outFlag)
{
	u32 idx = Fn8DFB40();
	char *bk = (char *)FLD(char *, 0x18) + (idx & 0x1f) * 0xa8;
	for (int k = 0; k < 4; k++)
	{
		if (idx == BF(u32, 0x80 + k * 4) && BF(u32, 0x98 + k * 4) == FLD(u32, 0x1c))
		{
			BF(u32, 0x94) = g_lru8ACC6E0[k + BF(u32, 0x94) * 4];
			*outFlag = BF(u8, 0x90 + k);
			return bk + k * 32;
		}
	}
	u32 way = BF(u32, 0x94) & 3;
	u32 off = FLD(u32, 0x220) * idx;
	BF(u32, 0x80 + way * 4) = idx;
	u32 tag = FLD(u32, 0x1c);
	BF(u32, 0x94) = g_lru8ACC6E0[way + BF(u32, 0x94) * 4];
	BF(u32, 0x98 + way * 4) = tag;
	const float *src = (const float *)(off + FLD(u32, 0x228));
	char *slot = bk + (way << 5);
	u8 fl = Fn8DFB90(slot, src);
	u32 v = FLD(u32, 0x1cc);
	BF(u8, 0x90 + way) = fl;
	if (v != 0xffffffff)
	{
		u32 *p = &SF(u32, 0x10);
		if (*p == 0xffffffff)
			*p = v;
		else
			Fn8DFAB0(p, v);
	}
	if (FLD(u8, 0x1da))
	{
		if (FLD(u8, 0x1db))
		{
			SF(float, 0x18) = (FLD(float, 0x204) * src[2] + FLD(float, 0x1fc) * src[0]) + FLD(float, 0x200) * src[1] + FLD(float, 0x208);
			SF(float, 0x1c) = (FLD(float, 0x214) * src[2] + FLD(float, 0x20c) * src[0]) + FLD(float, 0x210) * src[1] + FLD(float, 0x218);
		}
		else
		{
			float t0 = FLD(float, 0x1e0) * SF(float, 0x1c) + FLD(float, 0x1dc) * SF(float, 0x18) + FLD(float, 0x1e4);
			float t1 = FLD(float, 0x1f0) * SF(float, 0x1c) + FLD(float, 0x1ec) * SF(float, 0x18) + FLD(float, 0x1f4);
			SF(float, 0x1c) = t1;
			SF(float, 0x18) = t0;
		}
	}
	*outFlag = BF(u8, 0x90 + way);
	return slot;
}
#pragma code_seg()
