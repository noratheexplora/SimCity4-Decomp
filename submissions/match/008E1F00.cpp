#include <vector>

// what the target surface fills in when it is locked (0x24 bytes on the caller's stack)
struct cSurfaceLock
{
	unsigned char *bits;
	int pitch;
	int width;
	int height;
	int bitsPerPixel;
	int pad_0x14[4];
};

class cBackBufIf77
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual bool IsOpen();                   // +0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual bool Lock(cSurfaceLock *lock);    // +0x3c
	virtual void Unlock();                    // +0x40
};

// copy a block of 32 bit pixels to a surface of the given depth
void BlitTo16(const unsigned char *src, unsigned char *dst, int width, int height, int srcPitch, int dstPitch);   // 0x8DD390
void BlitTo24(const unsigned char *src, unsigned char *dst, int width, int height, int srcPitch, int dstPitch);   // 0x8DD270
void BlitTo32(const unsigned char *src, unsigned char *dst, int width, int height, int srcPitch, int dstPitch);   // 0x8DD210

class cWinDrv77
{
public:
	void Flush();

private:
	void ClearBuffers();                                                 // 0x8E1570
	void Present(int x, int y, int width, int height, bool dirtyOnly);    // 0x8E18E0

	char pad_0x000[0xac];
	int sourcePitch;                    // +0x0ac
	char pad_0x0b0[0x29c];
	unsigned char *sourceBits;          // +0x34c
	char pad_0x350[4];
	int width;                          // +0x354
	int height;                         // +0x358
	char pad_0x35c[0x28];
	cBackBufIf77 *surface;           // +0x384
	char pad_0x388[0x60];
	bool redrawAll;                     // +0x3e8
	char pad_0x3e9[3];
	std::vector<int> cells;             // +0x3ec: one value for each 16x16 cell, 0 = always draw
	std::vector<std::vector<int> > bufs;   // +0x3f8: per surface buffer, the values that were drawn last
	// The element type is signed: 0x00461A10, the growth function that push_back calls here, fills with a byte loop,
	// as vector<signed char> does (matched 0x0060E810 uses the same one); vector<unsigned char> fills with rep stos.
	std::vector<signed char> runs;      // +0x404: per row: row, (first, last)..., 0xff
	unsigned int columns;               // +0x410
	unsigned int rows;                  // +0x414
};

#pragma code_seg(".text$008E1F00")
void cWinDrv77::Flush()
{
	if (!surface->IsOpen())
		return;

	runs.clear();
	for (unsigned int row = 0; row < rows; row++)
	{
		runs.push_back(static_cast<signed char>(row));
		if (redrawAll)
		{
			runs.push_back(0);
			runs.push_back(static_cast<signed char>(columns));
		}
		else
		{
			const int *values = &cells[0];
			int first = -1;
			int last = -1;
			int *drawn = &bufs[0][0];
			for (unsigned int column = 0; column < columns; column++)
			{
				int value = values[columns * row + column];
				if (value != 0 && value == drawn[columns * row + column])
				{
					if (last >= 0)
					{
						runs.push_back(static_cast<signed char>(first));
						runs.push_back(static_cast<signed char>(last));
						last = -1;
					}
				}
				else
				{
					drawn[columns * row + column] = value;
					if ((int)column == last)
						last++;
					else
					{
						if (last >= 0)
						{
							runs.push_back(static_cast<signed char>(first));
							runs.push_back(static_cast<signed char>(last));
						}
						first = column;
						last = column + 1;
					}
				}
			}
			if (last >= 0)
			{
				runs.push_back(static_cast<signed char>(first));
				runs.push_back(static_cast<signed char>(last));
			}
		}
		runs.push_back(static_cast<signed char>(0xff));
	}

	cSurfaceLock lock;
	if (!surface->Lock(&lock))
		ClearBuffers();
	else
	{
		int pitch = sourcePitch;
		const unsigned char *run = reinterpret_cast<const unsigned char *>(&runs[0]);
		const unsigned char *end = run + runs.size();
		int partialWidth = (width & 15) - 16;
		int partialColumn;
		if (width & 15)
			partialColumn = width >> 4;
		else
			partialColumn = -1;
		int partialRow = height >> 4;
		while (run != end)
		{
			int row = *run++;
			const unsigned char *src = sourceBits + row * pitch * 16;
			unsigned char *dst = lock.bits + row * lock.pitch * 16;
			int blitHeight = 16;
			if (row == partialRow)
				blitHeight = height & 15;
			switch (lock.bitsPerPixel)
			{
			case 16:
				while (*run != 0xff)
				{
					int first = *run++;
					int last = *run++;
					int blitWidth = (last - first) * 16;
					if (last == partialColumn)
						blitWidth += partialWidth;
					BlitTo16(src + first * 64, dst + first * 32, blitWidth, blitHeight, pitch, lock.pitch);
				}
				break;
			case 24:
				while (*run != 0xff)
				{
					int first = *run++;
					int last = *run++;
					int blitWidth = (last - first) * 16;
					if (last == partialColumn)
						blitWidth += partialWidth;
					BlitTo24(src + first * 64, dst + first * 48, blitWidth, blitHeight, pitch, lock.pitch);
				}
				break;
			case 32:
				while (*run != 0xff)
				{
					int first = *run++;
					int last = *run++;
					int blitWidth = (last - first) * 16;
					if (last == partialColumn)
						blitWidth += partialWidth;
					BlitTo32(src + first * 64, dst + first * 64, blitWidth, blitHeight, pitch, lock.pitch);
				}
				break;
			}
			run++;
		}
		surface->Unlock();
	}
	Present(0, 0, width, height, !redrawAll);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
