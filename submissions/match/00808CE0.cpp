typedef unsigned int uint32_t;
struct sShapeFileHeader { int field_0x00, field_0x04; uint32_t imageCount; };
struct sShapeDirectoryEntry { uint32_t name, offset; };
struct sShapeRecord                                       // start of an image and of each record attached to it
{
	uint32_t type : 8;
	uint32_t size : 24;                                   // distance to the next record, 0: last one
};
class cShapeFile                                          // TODO(layout): class name not known
{
public:
	bool SelectImage(uint32_t index);                     // 0x00808CE0
private:
	char *mData;                                          // +0x00
	sShapeFileHeader *mHeader;                            // +0x04
	sShapeDirectoryEntry *mDirectory;                     // +0x08
	uint32_t mCurrentImage;                               // +0x0c
	char *mPalette;                                       // +0x10
};

#pragma code_seg(".text$00808CE0")
bool cShapeFile::SelectImage(uint32_t index)
{
	if (mCurrentImage != index)
	{
		if (index < mHeader->imageCount)
		{
			mCurrentImage = index;
			char *record = mData + mDirectory[index].offset;
			mPalette = 0;
			sShapeRecord header = *reinterpret_cast<sShapeRecord *>(record);
			if (header.type == 0x7b || header.type == 0x7a)
			{
				while (header.size)
				{
					record += header.size;
					header = *reinterpret_cast<sShapeRecord *>(record);
					if (header.type == 0x2a || header.type == 0x24 || header.type == 0x2d || header.type == 0x29)
					{
						mPalette = record;
						break;
					}
				}
			}
			return true;
		}
		return false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
