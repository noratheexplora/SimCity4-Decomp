#include <algorithm>
#include "gzcom.h"

class cIGZPersistDBSerialRecord;

struct tFSHFrameInfo                                 // filled in by 0x00808D70
{
	uint32_t code;
	uint32_t width, height;
	uint32_t id;
	bool field_0x10;
	uint8_t *pixels;                                 // +0x14
	short field_0x18;
	uint32_t extraMipLevels;                         // +0x1c
};
struct tFSHPaletteInfo                               // filled in by 0x00808DE0
{
	uint32_t code;
	uint32_t width, height;
	uint32_t entryCount;
	void *entries;
};
struct tFSHHeader
{
	char id[4];
	uint32_t size;
	uint32_t frameCount;
};
class cFSHFile
{
public:
	uint32_t GetFrameCount() const;                                // 0x00808C90
	bool Close();                                                  // 0x00808CA0
	bool SelectFrame(uint32_t frame);                              // 0x00808CE0
	bool GetFrameInfo(tFSHFrameInfo *info) const;                  // 0x00808D70
	bool GetPaletteInfo(tFSHPaletteInfo *info) const;              // 0x00808DE0
	uint32_t GetHalfBytesPerPixel(uint32_t code) const;            // 0x00808E40
	bool Read(cIGZPersistDBSerialRecord *record);                  // 0x00808F00
	bool ReadUnpacked(cIGZPersistDBSerialRecord *record);          // 0x00808FD0

	uint8_t *data;
	tFSHHeader *header;
	uint32_t *directory;
	uint32_t currentFrame;
	uint8_t *currentPalette;
};
struct tTextureDescription
{
	uint32_t frameCount;
	uint32_t mipLevels;
	int width, height;
	int field_0x10;
	int format, components;                          // set by 0x00800670
};
bool GetTextureFormat(const tFSHFrameInfo *frame, const tFSHPaletteInfo *palette, tTextureDescription *description);   // 0x00800670

class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual uint32_t GetType() = 0;                  // +0x14
};
class cS3DFSHTexture : public cIGZPersistResource
{
public:
	char pad_0x04[0x18 - 4];
	cFSHFile file;                                   // +0x18
	tTextureDescription description;                 // +0x2c
	uint8_t **levels;                                // +0x48, description.mipLevels entries per frame
	bool keepFile;                                   // +0x4c
};
class cS3DFSHTextureFactory
{
public:
	virtual bool SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);
};

inline bool IsPowerOfTwo(int value)
{
	return (value & -value) == value;
}

#pragma code_seg(".text$00800860")
bool cS3DFSHTextureFactory::SerialRead(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record)
{
	if (resource.GetType() != 0x7ab50e44 && resource.GetType() != 0x7ab50e45)
		return false;
	cS3DFSHTexture &texture = static_cast<cS3DFSHTexture &>(resource);
	cFSHFile &file = texture.file;
	bool loaded = texture.keepFile ? file.ReadUnpacked(&record) : file.Read(&record);
	if (!loaded)
	{
		file.Close();
		return false;
	}
	uint32_t frameCount = file.GetFrameCount();
	if (frameCount == 0)
		return false;
	file.SelectFrame(0);
	tFSHFrameInfo first;
	file.GetFrameInfo(&first);
	tFSHPaletteInfo palette;
	file.GetPaletteInfo(&palette);
	if (!GetTextureFormat(&first, &palette, &texture.description))
		return false;
	// the formats 0x60 to 0x62 are stored in blocks of 4 x 4 pixels
	bool blockCompressed = first.code >= 0x60 && first.code <= 0x62;
	int minimumSize = 1;
	if (blockCompressed)
		minimumSize = 4;
	if (!IsPowerOfTwo(first.height))
		return false;
	texture.description.width = std::max<int>(first.width, minimumSize);
	texture.description.height = std::max<int>(first.height, minimumSize);
	uint32_t mipLevels = first.extraMipLevels + 1;
	texture.description.mipLevels = mipLevels;
	texture.description.frameCount = frameCount;
	if (texture.keepFile)
	{
		texture.levels = 0;
		return true;
	}
	for (uint32_t i = 1; i < frameCount; i++)
	{
		tFSHFrameInfo info;
		file.SelectFrame(i);
		file.GetFrameInfo(&info);
		if (info.height != first.height || info.code != first.code || info.extraMipLevels != first.extraMipLevels)
			return false;
	}
	uint8_t **levels = new uint8_t *[mipLevels * frameCount];
	int frameSize = file.GetHalfBytesPerPixel(first.code) * texture.description.height * texture.description.width / 2;
	for (uint32_t frame = 0; frame < frameCount; frame++)
	{
		tFSHFrameInfo info;
		texture.file.SelectFrame(frame);
		texture.file.GetFrameInfo(&info);
		int width = texture.description.width;
		int height = texture.description.height;
		int size = frameSize;
		uint32_t offset = 0;
		for (uint32_t level = 0; level < texture.description.mipLevels; level++)
		{
			levels[frame * mipLevels + level] = info.pixels + offset;
			offset = (offset + size + 15) & ~15;
			if (width > minimumSize)
			{
				width >>= 1;
				size >>= 1;
			}
			if (height > minimumSize)
			{
				height >>= 1;
				size >>= 1;
			}
		}
	}
	texture.levels = levels;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00800860
