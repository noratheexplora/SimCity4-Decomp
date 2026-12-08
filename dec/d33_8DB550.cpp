// near misses (see w18_dxd.cpp): the original destroys the switch value in eax
// (sub/dec chain) and reloads the argument from the stack for the default case;
// every variant keeps a copy in edx instead.
// nSGLDX7-family software driver, part 4: texture-stage and state-word setters
// (view at object +8; see w18_dxa.cpp for the conventions).
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

struct sRS   // state word at +0x90 (bit layout inferred)
{
	u32 blendSrc : 3;
	u32 blendDst : 3;
	u32 alphaFunc : 3;
	u32 depthFunc : 3;
	u32 depthWrite : 1;
	u32 colorWrite : 1;
	u32 textureEnable : 1;
	u32 pad15 : 6;
	u32 minFilter : 3;
	u32 magFilter : 3;
};
struct sTS   // texture state word at +0x94
{
	u32 pad : 8;
	u32 wrapS : 2;
	u32 wrapT : 2;
};
#define RS (*(sRS *)((char *)this + 0x90))
#define TS (*(sTS *)((char *)this + 0x94))
#define B(o) (*(u8 *)((char *)this + (o)))
#define W(o) (*(u32 *)((char *)this + (o)))
#define F(o) (*(float *)((char *)this + (o)))
#define STAGE(o) (*(u32 *)((char *)this + W(0x230) * 32 + (o)))   // 32-byte stage records at +0x238

struct cTexMgr   // texture records at +0x354 (see w18_dxt.cpp)
{
	void SetFlagC5(u32 index, u32 v);   // 0x008DE830
	void SetParamC6(u32 index, u32 v);  // 0x008DE880
	void SetParamC7(u32 index, u32 v);  // 0x008DE8A0
	void SetParamC8(u32 index, u32 v);  // 0x008DE8E0
};

struct cView
{
	void TexParameter(u32 target, u32 pname, u32 param);
	void TexWrap(u32 which, i32 mode);
	void TexFilter(u32 which, i32 mode);
};

inline u32 MapWrapMode(i32 mode)
{
	switch (mode)
	{
	case 0: return 0;
	case 1: return 1;
	case 2: return 2;
	}
	return mode;
}

inline u32 MapFilterMode(i32 mode)
{
	switch (mode)
	{
	case 0: return 0;
	case 1: return 1;
	case 2: return 2;
	case 3: return 3;
	case 4: return 4;
	}
	return mode;
}

#pragma code_seg(".text$008DB550")
void cView::TexParameter(u32 target, u32 pname, u32 param)
{
	u8 *rec = (u8 *)this + W(0x230) * 32 + 0x254;
	u32 old = *rec;
	u32 now = *rec;
	switch (pname)
	{
	case 1:
		switch (param)
		{
		case 0: now &= ~0xc; break;
		case 1: now &= ~8; now |= 4; break;
		case 4:
		case 6: now &= ~4; now |= 8; break;
		case 5:
		case 7: now |= 0xc; break;
		}
		break;
	case 0:
		switch (param)
		{
		case 0: now &= ~2; break;
		case 1: now |= 2; break;
		}
		break;
	case 2:
	case 3:
		switch (param)
		{
		case 2: now |= 0x10; break;
		case 3: now &= ~0x10; break;
		}
		break;
	}
	if (old != now)
	{
		*rec = now;
		B(0x1ce) = 1;
		if (B(0x1cf))
		{
			u32 tex = STAGE(0x238);
			cTexMgr *mgr = (cTexMgr *)((char *)this + 0x354);
			mgr->SetParamC6(tex, (now >> 1) & 0xffffff01);
			mgr->SetParamC7(tex, (now >> 2) & 0xffffff01);
			mgr->SetFlagC5(tex, (now >> 3) & 0xffffff01);
			mgr->SetParamC8(tex, (now >> 4) & 0xffffff01);
		}
	}
}

#pragma code_seg()
