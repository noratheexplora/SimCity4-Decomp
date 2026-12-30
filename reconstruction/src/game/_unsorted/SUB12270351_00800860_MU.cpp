#include <algorithm>
#include "gzcom.h"

class cIGZPersistDBSerialRecord_00800860;

struct tFSHFrameInfo_00800860                                 // filled in by 0x00808D70
{
	uint32_t formatCode;
	uint32_t width, height;
	uint32_t id;
	bool field_0x10;
	uint8_t *pixels;                                 // +0x14
	short field_0x18;
	uint32_t extraMipLevels;                         // +0x1c
};
struct tFSHPaletteInfo_00800860                               // filled in by 0x00808DE0
{
	uint32_t formatCode;
	uint32_t width, height;
	uint32_t entryCount;
	void *entries;
};
struct tFSHHeader_00800860
{
	char id[4];
	uint32_t size;
	uint32_t frameCount;
};
class cFSHFile_00800860
{
public:
	uint32_t GetFrameCount() const;                                // 0x00808C90
	bool Close();                                                  // 0x00808CA0
	bool SelectFrame(uint32_t frame);                              // 0x00808CE0
	bool GetFrameInfo(tFSHFrameInfo_00800860 *info) const;                  // 0x00808D70
	bool GetPaletteInfo(tFSHPaletteInfo_00800860 *info) const;              // 0x00808DE0
	uint32_t GetHalfBytesPerPixel(uint32_t formatCode) const;            // 0x00808E40
	bool Read(cIGZPersistDBSerialRecord_00800860 *record);                  // 0x00808F00
	bool ReadUnpacked(cIGZPersistDBSerialRecord_00800860 *record);          // 0x00808FD0

	uint8_t *data;
	tFSHHeader_00800860 *header;
	uint32_t *directory;
	uint32_t currentFrame;
	uint8_t *currentPalette;
};
struct tTextureDescription_00800860
{
	uint32_t frameCount;
	uint32_t mipLevels;
	int width, height;
	int field_0x10;
	int format, components;                          // set by 0x00800670
};
bool GetTextureFormat_00800860(const tFSHFrameInfo_00800860 *frame, const tFSHPaletteInfo_00800860 *palette, tTextureDescription_00800860 *description);   // 0x00800670

class cIGZPersistResource_00800860 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00800860() = 0;
	virtual void vfn_0x10_00800860() = 0;
	virtual uint32_t GetType() = 0;                  // +0x14
};
class cS3DFSHTexture_00800860 : public cIGZPersistResource_00800860
{
public:
	char pad_0x04[0x18 - 4];
	cFSHFile_00800860 file;                                   // +0x18
	tTextureDescription_00800860 description;                 // +0x2c
	uint8_t **levels;                                // +0x48, description.mipLevels entries per frame
	bool keepFile;                                   // +0x4c
};
class cS3DFSHTextureFactory_00800860
{
public:
	virtual bool SerialRead(cIGZPersistResource_00800860 &resource, cIGZPersistDBSerialRecord_00800860 &record);
};

inline bool IsPowerOfTwo_00800860(int value)
{
	return (value & -value) == value;
}

#pragma code_seg(".text$00800860")
bool cS3DFSHTextureFactory_00800860::SerialRead(cIGZPersistResource_00800860 &resource, cIGZPersistDBSerialRecord_00800860 &record)
{
	if (resource.GetType() != 0x7ab50e44 && resource.GetType() != 0x7ab50e45)
		return false;
	cS3DFSHTexture_00800860 &texture = static_cast<cS3DFSHTexture_00800860 &>(resource);
	cFSHFile_00800860 &file = texture.file;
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
	tFSHFrameInfo_00800860 first;
	file.GetFrameInfo(&first);
	tFSHPaletteInfo_00800860 palette;
	file.GetPaletteInfo(&palette);
	if (!GetTextureFormat_00800860(&first, &palette, &texture.description))
		return false;
	// the formats 0x60 to 0x62 are stored in blocks of 4 x 4 pixels
	bool blockCompressed = first.formatCode >= 0x60 && first.formatCode <= 0x62;
	int minimumSize = 1;
	if (blockCompressed)
		minimumSize = 4;
	if (!IsPowerOfTwo_00800860(first.height))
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
	tFSHFrameInfo_00800860 info;
	for (uint32_t i = 1; i < frameCount; i++)
	{
		file.SelectFrame(i);
		file.GetFrameInfo(&info);
		if (info.height != first.height || info.formatCode != first.formatCode || info.extraMipLevels != first.extraMipLevels)
			return false;
	}
	uint8_t **levels = new uint8_t *[mipLevels * frameCount];
	int frameSize = file.GetHalfBytesPerPixel(first.formatCode) * texture.description.height * texture.description.width / 2;
	for (uint32_t frame = 0; frame < frameCount; frame++)
	{
		texture.file.SelectFrame(frame);
		texture.file.GetFrameInfo(&info);
		uint32_t offset = 0;
		uint8_t *pixels = info.pixels;
		int width = texture.description.width;
		int height = texture.description.height;
		int size = frameSize;
		for (uint32_t level = 0; level < texture.description.mipLevels; level++)
		{
			levels[frame * mipLevels + level] = pixels + offset;
			offset = (size + offset + 15) & ~15;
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
