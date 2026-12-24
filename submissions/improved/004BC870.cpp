typedef unsigned int uint32_t;
#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();
class cISTETerrain;
class cISC4View3DWin
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6) VFN4(0x7) VFN4(0x8)
	virtual bool PickTerrain(int x, int y, float *position, bool snap);   // +0x90
};

class cSC4GameOfLifeSimulator
{
public:
	bool SetCell(int x, int z);                           // 0x004BBF00
	char GetCell(int x, int z) const { return mCells[z * mWidth + x]; }
	int field_0x00;
	int mMode;                                            // +0x04
private:
	int mWidth, mHeight;                                  // +0x08
	char *mCells, *mNextCells;                            // +0x10
	void *mOnSet, *mOnClear;                              // +0x18
	void *mContext;                                       // +0x20
};

struct cCellPoint
{
	cCellPoint(int cellX, int cellZ) : x(cellX), z(cellZ) {}
	void Set(int cellX, int cellZ) { x = cellX; z = cellZ; }
	int x, z;
};

class cSC4ViewInputControl
{
public:
	virtual void vfn_0x00();
	void SetCapture();                                    // 0x005FB130
protected:
	bool mInitialized;                                    // +0x04
	char pad_0x05[0x17];
	cISC4View3DWin *mView3D;                              // +0x1c
	char pad_0x20[8];
};
class cSC4ViewInputControlGameOfLife : public cSC4ViewInputControl
{
public:
	bool OnMouseDownL(int x, int y, uint32_t modifiers);
	void Refresh();                                       // 0x004BC4D0
private:
	int mMessageTarget;                                   // +0x28, TODO(layout): registered as a message target
	cISTETerrain *mTerrain;                               // +0x2c
	float mCellSize, mInverseCellSize;                    // +0x30
	cCellPoint mLastCell;                                 // +0x38
	cSC4GameOfLifeSimulator mSimulator;                   // +0x40
};

#pragma code_seg(".text$004BC870")
bool cSC4ViewInputControlGameOfLife::OnMouseDownL(int x, int y, uint32_t modifiers)
{
	float position[3];
	if (mView3D->PickTerrain(x, y, position, false))
	{
		SetCapture();
		mLastCell.Set(-1, -1);
		int cellX = (int)(position[0] * mInverseCellSize);
		int cellZ = (int)(position[2] * mInverseCellSize);
		mLastCell.Set(cellX, cellZ);
		mSimulator.mMode = mSimulator.GetCell(cellX, cellZ) != 0;
		mSimulator.SetCell(cellX, cellZ);
		Refresh();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004BC870
