// flags: o1
// Scanline converter from a decoded bitmap into the destination surface (names inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

class cDstSurf_009777AB
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void vfn_0x0C_009777AB() = 0;
	virtual void vfn_0x10_009777AB() = 0;
	virtual void vfn_0x14_009777AB() = 0;
	virtual void vfn_0x18_009777AB() = 0;
	virtual void vfn_0x1C_009777AB() = 0;
	virtual void vfn_0x20_009777AB() = 0;
	virtual void vfn_0x24_009777AB() = 0;
	virtual void vfn_0x28_009777AB() = 0;
	virtual void vfn_0x2C_009777AB() = 0;
	virtual void vfn_0x30_009777AB() = 0;
	virtual void vfn_0x34_009777AB() = 0;
	virtual void vfn_0x38_009777AB() = 0;
	virtual void vfn_0x3C_009777AB() = 0;
	virtual void vfn_0x40_009777AB() = 0;
	virtual void vfn_0x44_009777AB() = 0;
	virtual void vfn_0x48_009777AB() = 0;
	virtual void vfn_0x4C_009777AB() = 0;
	virtual void vfn_0x50_009777AB() = 0;
	virtual void vfn_0x54_009777AB() = 0;
	virtual void vfn_0x58_009777AB() = 0;
	virtual void vfn_0x5C_009777AB() = 0;
	virtual void vfn_0x60_009777AB() = 0;
	virtual void vfn_0x64_009777AB() = 0;
	virtual void vfn_0x68_009777AB() = 0;
	virtual void vfn_0x6C_009777AB() = 0;
	virtual void vfn_0x70_009777AB() = 0;
	virtual void vfn_0x74_009777AB() = 0;
	virtual void vfn_0x78_009777AB() = 0;
	virtual void vfn_0x7C_009777AB() = 0;
	virtual void vfn_0x80_009777AB() = 0;
	virtual void vfn_0x84_009777AB() = 0;
	virtual uint8_t *GetBits() = 0;   // +0x88
	virtual int GetPitch() = 0;   // +0x8C
};

struct sBmpInfo_009777AB
{
	uint32_t unk0;
	int width;
	int height;
	char pad_0x0C[2];
	uint16_t bitCount;         // +0x0E
	char pad_0x10[0x28 - 0x10];
	uint8_t palette[256][4];   // +0x28 (b,g,r,x)
};

class cBmpConv_009777AB
{
public:
	char pad_0x00[0x1C];       // TODO(layout): base classes
	cDstSurf_009777AB *surf;            // +0x1C
	bool Rgb24SwapRB(const sBmpInfo_009777AB *info, const uint8_t *src);
};

#pragma code_seg(".text$009777AB")
bool cBmpConv_009777AB::Rgb24SwapRB(const sBmpInfo_009777AB *info, const uint8_t *src)
{
	int padding = info->width % 4;
	int width = info->width;
	int height = info->height;
	int pitch = surf->GetPitch();
	uint8_t *bits = surf->GetBits();
	for (int y = 0; y < height; y++)
	{
		int rowOffset = (height - 1 - y) * pitch;
		for (int x = 0; x < width; x++)
		{
			int i = rowOffset + x * 3;
			uint8_t blue = *src++;
			uint8_t green = *src++;
			uint8_t red = *src++;
			bits[i] = red;
			i++;
			bits[i] = green;
			bits[i + 1] = blue;
		}
		src += padding;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
