// cSC43DRender (007C1FD0): the screen rectangle covered by the draw or the view frustum, clipped to the model grid and cached.
struct cScreenRect { float left, top, right, bottom; };

class cSC43DRender
{
public:
	void GetFrustumRect(cScreenRect &rect, int frustum);

private:
	void GetViewFrustumContainerRect(cScreenRect &rect);   // 0x007C1E10, the whole viewport
	void GetDrawFrustumContainerRect(cScreenRect &rect);   // 0x007C1EF0, the rectangle to redraw

	char pad_0x000[0x124];
	float mGridSize;              // +0x124, set by 0x007C2390
	char pad_0x128[0x160 - 0x128];
	bool mViewRectValid;          // +0x160
	cScreenRect mViewRect;        // +0x164
	bool mDrawRectValid;          // +0x174
	cScreenRect mDrawRect;        // +0x178
};

#pragma code_seg(".text$007C1FD0")
void cSC43DRender::GetFrustumRect(cScreenRect &rect, int frustum)
{
	// The original lays out the draw arm directly behind the test; with the comparison written in the if, cl puts the view arm first.
	const bool useDrawFrustum = frustum == 0 || frustum == 1;
	cScreenRect *computed;
	if (useDrawFrustum)
	{
		if (mDrawRectValid)
		{
			rect = mDrawRect;
			return;
		}
		GetDrawFrustumContainerRect(mDrawRect);
		mDrawRectValid = true;
		computed = &mDrawRect;
	}
	else
	{
		if (mViewRectValid)
		{
			rect = mViewRect;
			return;
		}
		GetViewFrustumContainerRect(mViewRect);
		mViewRectValid = true;
		computed = &mViewRect;
	}

	if (computed->left < 0.0f)
		computed->left = 0.0f;
	if (computed->top < 0.0f)
		computed->top = 0.0f;
	if (mGridSize - 1.0f < computed->right)
		computed->right = mGridSize - 1.0f;
	if (mGridSize - 1.0f < computed->bottom)
		computed->bottom = mGridSize - 1.0f;
	rect = *computed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
