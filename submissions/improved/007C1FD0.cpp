struct cFrustumRect
{
	float mLeft;
	float mTop;
	float mRight;
	float mBottom;

	cFrustumRect(const cFrustumRect &other)
		: mLeft(other.mLeft), mTop(other.mTop), mRight(other.mRight), mBottom(other.mBottom) {}
};

class cSC43DRender
{
public:
	void GetDrawFrustumContainerRect(cFrustumRect &rect);
	void GetViewFrustumContainerRect(cFrustumRect &rect);
	cFrustumRect GetFrustumContainerRect(int frustum);

	static bool IsDraw(int frustum) { return frustum == 0 || frustum == 1; }
	char pad_0x000[0x124];
	float mSize;                  // +0x124
	char pad_0x128[0x160 - 0x128];
	bool mViewRectValid;          // +0x160
	cFrustumRect mViewRect;       // +0x164
	bool mDrawRectValid;          // +0x174
	cFrustumRect mDrawRect;       // +0x178
};

#pragma code_seg(".text$007C1FD0")
cFrustumRect cSC43DRender::GetFrustumContainerRect(int frustum)
{
	cFrustumRect *rect;
	if (IsDraw(frustum))
	{
		if (mDrawRectValid)
			return mDrawRect;
		GetDrawFrustumContainerRect(mDrawRect);
		mDrawRectValid = true;
		rect = &mDrawRect;
	}
	else
	{
		if (mViewRectValid)
			return mViewRect;
		GetViewFrustumContainerRect(mViewRect);
		mViewRectValid = true;
		rect = &mViewRect;
	}
		if (rect->mLeft < 0.0f)
			rect->mLeft = 0.0f;
		if (rect->mTop < 0.0f)
			rect->mTop = 0.0f;
		if (mSize - 1.0f < rect->mRight)
			rect->mRight = mSize - 1.0f;
		if (mSize - 1.0f < rect->mBottom)
			rect->mBottom = mSize - 1.0f;
	return *rect;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007C1FD0
