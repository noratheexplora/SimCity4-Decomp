class cSC43DRender
{
public:
	void RestoreScrolledView();                                // 0x007C38D0
	bool CopyArea(int sourceX, int sourceY, int width, int height, int destX, int destY);   // 0x007C2AC0
private:
	char pad_0x00[0x68];
	int mWidth, mHeight;                                  // +0x68
	char pad_0x70[0x1e8];
	int mOffsetX, mOffsetY;                               // +0x258
};

#pragma code_seg(".text$007C38D0")
void cSC43DRender::RestoreScrolledView()
{
	if (mOffsetY == 0 && mOffsetX == 0)
	{
		CopyArea(0, 0, mWidth, mHeight, 0, 0);
		return;
	}
	int absX, sourceX, destX, absY, sourceY, destY;
	if (mOffsetX < 0)
	{
		absX = -mOffsetX;
		destX = 0;
		sourceX = -mOffsetX;
	}
	else
	{
		absX = mOffsetX;
		destX = mOffsetX;
		sourceX = 0;
	}
	if (mOffsetY < 0)
	{
		absY = -mOffsetY;
		destY = 0;
		sourceY = -mOffsetY;
	}
	else
	{
		absY = mOffsetY;
		destY = mOffsetY;
		sourceY = 0;
	}
	CopyArea(sourceX, sourceY, mWidth - absX, mHeight - absY, destX, destY);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
