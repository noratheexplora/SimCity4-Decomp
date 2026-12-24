// cSC43DRender (007C1B30): the screen rectangle that a world box covers in one of the four views, clipped to the window.
struct cS3DVector3 { float x, y, z; };

class cS3DViewRotation
{
public:
	void Rotate(cS3DVector3 &point);   // 0x007F6710
};

struct cScreenRect { float left, top, right, bottom; };

class cSC43DRender
{
public:
	void GetScreenRect(const cS3DVector3 &low, const cS3DVector3 &high, cScreenRect &rect, int view);

private:
	char pad_0x000[0x114];
	cS3DViewRotation *mRotation;      // +0x114
	char pad_0x118[0x124 - 0x118];
	float mWindowSize;                // +0x124
	char pad_0x128[0x268 - 0x128];
	float mOriginX[4], mOriginY[4];   // +0x268, one per view
};

#pragma code_seg(".text$007C1B30")
void cSC43DRender::GetScreenRect(const cS3DVector3 &low, const cS3DVector3 &high, cScreenRect &rect, int view)
{
	// the two corners of the box that are the outermost ones on the screen
	cS3DVector3 topLeft;
	cS3DVector3 bottomRight;
	switch (view)
	{
	case 1:
	{
		float size = high.x - low.x;
		float outset = 0.3535534f * size;
		float inset = size * 0.1464466f;
		topLeft.x = high.x - inset;
		topLeft.y = high.y;
		topLeft.z = low.z - outset;
		bottomRight.x = inset + low.x;
		bottomRight.y = low.y;
		bottomRight.z = outset + high.z;
		break;
	}
	case 3:
	{
		float size = high.x - low.x;
		float outset = 0.3535534f * size;
		float inset = size * 0.1464466f;
		topLeft.x = inset + low.x;
		topLeft.y = high.y;
		topLeft.z = outset + high.z;
		bottomRight.x = high.x - inset;
		bottomRight.y = low.y;
		bottomRight.z = low.z - outset;
		break;
	}
	case 2:
	{
		float size = high.z - low.z;
		float outset = 0.3535534f * size;
		float inset = size * 0.1464466f;
		topLeft.x = outset + high.x;
		topLeft.y = high.y;
		topLeft.z = high.z - inset;
		bottomRight.x = low.x - outset;
		bottomRight.y = low.y;
		bottomRight.z = inset + low.z;
		break;
	}
	default:
	{
		float size = high.z - low.z;
		float outset = 0.3535534f * size;
		float inset = size * 0.1464466f;
		topLeft.x = low.x - outset;
		topLeft.y = high.y;
		topLeft.z = inset + low.z;
		bottomRight.x = outset + high.x;
		bottomRight.y = low.y;
		bottomRight.z = high.z - inset;
		break;
	}
	}
	mRotation->Rotate(topLeft);
	topLeft.x = topLeft.x + mOriginX[view];
	topLeft.y = -topLeft.y;
	topLeft.y += mOriginY[view];
	mRotation->Rotate(bottomRight);
	bottomRight.x = bottomRight.x + mOriginX[view];
	bottomRight.y = -bottomRight.y;
	bottomRight.y += mOriginY[view];

	float left = topLeft.x - 2.0f;
	rect.left = left;
	float top = topLeft.y - 2.0f;
	rect.top = top;
	float right = bottomRight.x + 2.0f;
	rect.right = right;
	float bottom = bottomRight.y + 2.0f;
	rect.bottom = bottom;
	if (!(left > 0.5f))
		rect.left = 0.5f;
	if (!(top > 0.5f))
		rect.top = 0.5f;
	if (!(right < mWindowSize - 0.5f))
		rect.right = mWindowSize - 0.5f;
	if (!(bottom < mWindowSize - 0.5f))
		rect.bottom = mWindowSize - 0.5f;
	// never empty, and never more than half of the window
	if (!(rect.left < rect.right))
		rect.left = rect.right - 0.1f;
	if (!(rect.top < rect.bottom))
		rect.top = rect.bottom - 0.1f;
	if (rect.right - rect.left > mWindowSize * 0.5f)
		rect.right = rect.left + 1.0f;
	if (rect.bottom - rect.top > mWindowSize * 0.5f)
		rect.bottom = 1.0f + rect.top;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
