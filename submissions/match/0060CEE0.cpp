#include <algorithm>
struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
};
class ScanningIterator
{
public:
	bool GetNext(int *cellX, int *cellZ);                 // 0x0060CEE0
private:
	enum State { kStart, kRunning, kDone };
	char mState;                                          // +0x00
	bool mHold;                                           // +0x01
	int mX, mZ;                                           // +0x04
	int mStep;                                            // +0x0c
	cRZRect mBounds;                                      // +0x10
};

#pragma code_seg(".text$0060CEE0")
bool ScanningIterator::GetNext(int *cellX, int *cellZ)
{
	if (mState == kDone)
		return false;
	if (mState == kStart)
	{
		mState = kRunning;
	}
	else if (!mHold)
	{
		mX += mStep;
		if (mX > mBounds.right)
		{
			if (mZ < mBounds.bottom)
			{
				mX = mBounds.left;
				++mZ;
				if (mZ < mBounds.bottom)
					mStep = std::max(mBounds.Width(), 1);
				else
					mStep = 1;
			}
			else
			{
				mState = kDone;
				return false;
			}
		}
	}
	*cellX = mX;
	*cellZ = mZ;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the draft read an uninitialised width
