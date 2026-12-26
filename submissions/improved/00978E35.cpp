// flags: o1
// cBmpConv::LoadBmpStream: reads a .bmp (raw or RLE8) from a stream and converts it into the surface (names inferred).
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cDstSurf
{
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init(uint32_t w, uint32_t h, uint32_t fmt, uint32_t flag);   // +0xC
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);     // +0x18
	virtual bool Unlock(uint32_t flags);   // +0x1C
};

struct cStreamR
{
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual bool ReadBytes(void *p, uint32_t n);   // +0x6C
};

#pragma pack(push, 1)
struct sBmpFileHdr { uint16_t magic; uint32_t fileSize; uint16_t r1, r2; uint32_t offBits; };
#pragma pack(pop)

struct sBmpInfo
{
	uint32_t size;
	int width;
	int height;
	uint16_t planes;
	uint16_t bitCount;      // +0xE
	uint32_t compression;   // +0x10
	uint32_t sizeImage;     // +0x14
	uint32_t xppm, yppm;
	uint32_t clrUsed;       // +0x20
	uint32_t clrImportant;
	uint8_t palette[256][4];   // +0x28
};

class cBmpConv
{
public:
	char pad_0x0[0x1c];
	cDstSurf *surf;   // +0x1C
	char pad_0x20[4];
	uint32_t fmt;     // +0x24
	uint32_t flag;    // +0x28
	bool Convert(const sBmpInfo *info, const uint8_t *src);   // 0x0097868A
	bool ParseInfo(sBmpInfo *info);   // 0x00977372
	bool LoadBmpStream(cStreamR *s, uint32_t unused);
};
void *RZNew(uint32_t n);    // 0x005E55E0
void RZDelete(void *p);     // 0x005E5620

// The pixels of the file, before the conversion.
struct cBmpPixels
{
	uint32_t rowBytes;
	uint32_t size;
	std::vector<uint8_t> pixels;
	// codegen-only: plain inline is expanded with other registers (0.349)
	__forceinline cBmpPixels(uint32_t rowBytes_, uint32_t size_) : rowBytes(rowBytes_), size(size_), pixels(size_) {}
};
#pragma code_seg(".text$00978E35")
bool cBmpConv::LoadBmpStream(cStreamR *s, uint32_t unused)
{
	bool ok = false, done = false;
	sBmpFileHdr hdr;
	sBmpInfo info;
	if (s->ReadBytes(&hdr, 0xe) != true)
		return false;
	if (hdr.magic != 0x4d42)
		return false;
	if (s->ReadBytes(&info, 0x28) != true)
		return false;
	if (!ParseInfo(&info))
		return false;
	uint32_t rowBytes = (((info.bitCount >> 3) * info.width - 1) | 3) + 1;
	cBmpPixels image(rowBytes, info.height * rowBytes);
	uint32_t colors = info.clrUsed;
	if (colors || info.compression == 1 || info.bitCount == 8)
	{
		if (!colors)
			colors = 0x100;
		s->ReadBytes(info.palette, colors * 4);
	}
	if (hdr.offBits + 0xe < 0x36)
		return false;
	
	if (info.compression != 1)
		ok = s->ReadBytes(&image.pixels[0], image.size);
	else
	{
		uint32_t rleSize = info.sizeImage;
		if (!rleSize)
			rleSize = hdr.fileSize - hdr.offBits;
		if (rleSize >= hdr.fileSize)
			return false;
		uint8_t *rle = (uint8_t *)RZNew(rleSize);
		s->ReadBytes(rle, rleSize);
		ok = true;
		for (uint32_t i = 0; i < image.size; i++)
			image.pixels[i] = 0;
		uint32_t row = 0;
		uint32_t col = 0;
		uint32_t pos = 0;
		uint32_t ip = 0;
		while (!done && pos < image.size)
		{
			uint8_t count = rle[ip];
			uint8_t value = rle[ip + 1];
			if (count == 0)
			{
				switch (value)
				{
				case 0:
					row++;
					pos = row * image.rowBytes;
					col = 0;
					if (row > (uint32_t)info.height)
						done = true;
					break;
				case 1:
					done = true;
					break;
				case 2:
					row += rle[ip + 3];
					col += rle[ip + 2];
					pos = row * image.rowBytes + col;
					break;
				default:
					for (uint32_t i = 0; i < value; i++)
						image.pixels[pos + i] = rle[ip + 2 + i];
					pos += value;
					ip += value;
					if (value & 1)
						ip++;
					break;
				}
			}
			else
			{
				for (uint32_t i = 0; i < count; i++)
					image.pixels[pos + i] = value;
				pos += count;
				col += count;
			}
			ip += 2;
		}
		RZDelete(rle);
	}
	if (ok != true || !surf->Init(info.width, info.height, fmt, flag) || !surf->Lock(0x8040))
		return false;
	ok = Convert(&info, &image.pixels[0]);
	surf->Unlock(0x8040);
	if (!ok)
		return false;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00978E35
