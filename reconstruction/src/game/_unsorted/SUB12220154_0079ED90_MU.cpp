//@@block 0079ED90
#include <vector>

// The game's STLport takes the fill value of resize by reference (0x461120
// receives a pointer); the shared header takes it by value.
template <class T> struct cGameVector_0079ED90 : std::vector<T>
{
	cGameVector_0079ED90() {}
	explicit cGameVector_0079ED90(size_type count) : std::vector<T>(count) {}
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};
typedef cGameVector_0079ED90<unsigned char> tGridRow_0079ED90;
typedef cGameVector_0079ED90<tGridRow_0079ED90> cUint8Grid_0079ED90;             // count constructor 0x7A1310

struct tRect_0079ED90 { int left, top, right, bottom; };
struct cISC4MapView_0079ED90
{
	virtual void vfn_0x00_0079ED90(); virtual void vfn_0x04_0079ED90(); virtual void vfn_0x08_0079ED90(); virtual void vfn_0x0c_0079ED90(); virtual void vfn_0x10_0079ED90();
	virtual void vfn_0x14_0079ED90();
	virtual bool Lock(int flags);                     // +0x18
	virtual void Unlock(int flags);                   // +0x1c
	virtual void vfn_0x20_0079ED90(); virtual void vfn_0x24_0079ED90(); virtual void vfn_0x28_0079ED90(); virtual void vfn_0x2c_0079ED90();
	virtual tRect_0079ED90 *GetRect_0079ED90();                         // +0x30
	virtual void vfn_0x34_0079ED90(); virtual void vfn_0x38_0079ED90(); virtual void vfn_0x3c_0079ED90(); virtual void vfn_0x40_0079ED90(); virtual void vfn_0x44_0079ED90();
	virtual void vfn_0x48_0079ED90(); virtual void vfn_0x4c_0079ED90(); virtual void vfn_0x50_0079ED90(); virtual void vfn_0x54_0079ED90(); virtual void vfn_0x58_0079ED90();
	virtual void vfn_0x5c_0079ED90(); virtual void vfn_0x60_0079ED90(); virtual void vfn_0x64_0079ED90(); virtual void vfn_0x68_0079ED90(); virtual void vfn_0x6c_0079ED90();
	virtual void vfn_0x70_0079ED90(); virtual void vfn_0x74_0079ED90(); virtual void vfn_0x78_0079ED90(); virtual void vfn_0x7c_0079ED90(); virtual void vfn_0x80_0079ED90();
	virtual void vfn_0x84_0079ED90();
	virtual char *GetPixels();                        // +0x88
	virtual int GetPitch();                           // +0x8c
};
void RZFillDwords_0079ED90(void *target, unsigned int color, unsigned int count);   // 0x910003
#pragma code_seg(".text$0079ED90")
void DrawGrid_0079ED90(cUint8Grid_0079ED90 *grid, int rowCount, int columnCount, cISC4MapView_0079ED90 *view, int width, int height, unsigned long *colors, int rotation)   // 0x79ED90
{
	int scaleX = 1, scaleY = 1;
	while (width > rowCount)
	{
		width >>= 1;
		scaleX <<= 1;
	}
	while (height > columnCount)
	{
		height >>= 1;
		scaleY <<= 1;
	}
	int rowX, rowY, rowStepX, rowStepY, columnStepX, columnStepY;
	switch (rotation)
	{
	case 0:
		rowStepX = scaleX;
		rowStepY = 0;
		columnStepX = 0;
		columnStepY = scaleY;
		rowX = 0;
		rowY = 0;
		break;
	case 1:
		rowStepX = 0;
		rowStepY = -scaleX;
		columnStepX = scaleY;
		columnStepY = 0;
		rowX = 0;
		rowY = (height - 1) * scaleY;
		break;
	case 2:
		rowStepX = -scaleX;
		rowStepY = 0;
		columnStepX = 0;
		columnStepY = -scaleY;
		rowX = (width - 1) * scaleX;
		rowY = (height - 1) * scaleY;
		break;
	case 3:
		rowStepX = 0;
		rowStepY = scaleX;
		columnStepX = -scaleY;
		columnStepY = 0;
		rowX = (width - 1) * scaleX;
		rowY = 0;
		break;
	}
	if (view->Lock(0x8040))
	{
		char *pixels = view->GetPixels();
		int pitch = view->GetPitch();
		for (int row = 0; row < rowCount; ++row)
		{
			int x = rowX + row * rowStepX;
			int y = rowY + row * rowStepY;
			for (int column = 0; column < columnCount; ++column)
			{
				unsigned long color = colors[(*grid)[row][column]];
				char *start = pixels + y * pitch + x * 4;
				for (int i = 0; i < scaleY; ++i)
					RZFillDwords_0079ED90(start + i * pitch, color, scaleX);
				x += columnStepX;
				y += columnStepY;
			}
		}
		view->Unlock(0x8040);
	}
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
