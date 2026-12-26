//@@block 0080A910
// Class, member and function names are inferred from use.
struct cBufferInfo { int format, depth; };
class cIGZBuffer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(int flags);              // +0x18
	virtual void Unlock(int flags);            // +0x1c
	virtual void vfn_0x20();
	virtual unsigned int Width();              // +0x24
	virtual unsigned int Height();             // +0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void GetInfo(cBufferInfo *info);   // +0x38
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual int GetFormat();                   // +0x44
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual unsigned int *Data();              // +0x88
	virtual unsigned int Pitch();              // +0x8c, in bytes
};
struct cTextureDescription
{
	int type, levelCount;
	unsigned int width, height, pitch;
	int format, flags;
	unsigned short **levels;
};
class cTextureFactory
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual bool Create(cTextureDescription *description, int argument);   // +0x10
};
extern cTextureFactory *DAT_00b43cd4;
void *operator new[](unsigned int size);       // 0x005E55E0
void operator delete[](void *memory);          // 0x005E5620

// Builds a compressed texture from a text buffer: 16 bytes per block of 4 x 4 pixels, four bits of alpha per
// pixel and a constant colour half (colours 0 and 0xffff, all indices 1, so every pixel is white).
#pragma code_seg(".text$0080A910")
bool CreateCompressedTextureFromTextBuffer(cIGZBuffer *buffer, int argument)
{
	cBufferInfo info;
	info.format = 3;
	info.depth = 0x10;
	buffer->GetInfo(&info);
	if (info.format == 9 && !(buffer->Width() & 3) && !(buffer->Height() & 3) && buffer->Lock(0x8040))
	{
		int columns = buffer->Width() >> 2;
		int rows = buffer->Height() >> 2;
		unsigned short *block = new unsigned short[rows * columns * 8];
		unsigned short *blocks = block;
		unsigned int *pixels = buffer->Data();
		int pitch = buffer->Pitch() >> 2;
		for (int row = 0; row < rows; row++)
		{
			for (int column = 0; column < columns; column++)
			{
				const unsigned int *source = pixels + row * 4 * pitch + column * 4;
				unsigned short *alpha = block;
				unsigned short *color = block + 4;
				block += 8;
				*color++ = 0;
				*color++ = 0xffff;
				unsigned int indices = 0;
				for (int y = 0; y < 4; y++)
				{
					unsigned short alphaRow = 0;
					for (int x = 0; x < 4; x++)
					{
						unsigned int pixel = *source++;
						alphaRow = (unsigned short)((alphaRow >> 4) | ((pixel >> 16) & 0xf000));
					}
					indices = (indices >> 8) | 0x55000000;
					source += pitch - 4;
					*alpha++ = alphaRow;
				}
				color[0] = (unsigned short)indices;
				indices >>= 16;
				color[1] = (unsigned short)indices;
			}
		}
		buffer->Width();
		buffer->Height();
		buffer->Pitch();
		buffer->GetFormat();
		cTextureDescription description;
		description.type = 1;
		description.levelCount = 1;
		description.width = buffer->Width();
		description.height = buffer->Height();
		description.pitch = description.width;
		description.levels = &blocks;
		description.format = 9;
		description.flags = 0;
		bool created = DAT_00b43cd4->Create(&description, argument);
		delete[] blocks;
		buffer->Unlock(0x8040);
		return created;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
