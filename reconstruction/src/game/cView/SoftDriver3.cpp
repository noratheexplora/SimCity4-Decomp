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
	u32 pad15 : 2;
	u32 texEnvMode : 3;
	u32 pad20 : 1;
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

struct cView
{
	void TexStageCoord(u32 coord);
	void UpdateDepthOffset(u32 value);
	void TexEnv(u32 target, u32 paramType, u32 mode);
};

#pragma code_seg(".text$008DBDA0")
void cView::TexStageCoord(u32 coord)
{
	if (coord == 0x10)
	{
		B(0x1d3) = 1;
		STAGE(0x244) = W(0x230) * 8;
		STAGE(0x248) = W(0x224) + W(0x230) * 8;
	}
	else
	{
		STAGE(0x244) = coord * 8;
		STAGE(0x248) = W(0x224) + coord * 8;
	}
}

#pragma code_seg(".text$008DC0F0")
void cView::UpdateDepthOffset(u32 value)
{
	W(0x1bc) = value;
	switch (RS.depthFunc)
	{
	case 2:
	case 3:
		F(0x1b8) = 0.5f - (float)(i32)value;
		break;
	case 4:
	case 5:
		F(0x1b8) = 0.5f + (float)(i32)value;
		break;
	default:
		F(0x1b8) = 0.5f;
	}
}

#pragma code_seg(".text$008DB210")
void cView::TexEnv(u32 target, u32 paramType, u32 mode)
{
	if (W(0x230) == 0)
	{
		switch (mode)
		{
		case 0:
		{
			u32 t = W(0x90) & 0xfff1ffff;
			W(0x24c) = 0xffffffff;
			W(0x250) = 0xffffff;
			W(0x90) = t;
			B(0x1ce) = 1;
			return;
		}
		case 1:
			W(0x24c) = 0;
			W(0x250) = 0;
			RS.texEnvMode = 1;
			B(0x1ce) = 1;
			return;
		case 3:
		{
			u32 t = (W(0x90) & 0xfff7ffff) | 0x60000;
			W(0x24c) = 0;
			W(0x250) = 0;
			W(0x90) = t;
			break;
		}
		case 2:
			W(0x24c) = 0;
			W(0x250) = 0;
			RS.texEnvMode = 2;
			B(0x1ce) = 1;
			return;
		case 4:
		{
			u32 t = (W(0x90) & 0xfff9ffff) | 0x80000;
			W(0x24c) = 0;
			W(0x250) = 0;
			W(0x90) = t;
			break;
		}
		}
		B(0x1ce) = 1;
	}
}

#pragma code_seg()
