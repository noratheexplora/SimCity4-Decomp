typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cVector2 { float x, y; };
struct cVector3
{
	float x, y, z;

	cVector3() {}
	cVector3(float X, float Y, float Z) : x(X), y(Y), z(Z) {}
};
inline cVector3 operator-(const cVector3 &a, const cVector3 &b) { return cVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

struct cRect
{
	int left, top, right, bottom;

	cRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};

struct cTexturedVertex { float x, y, z, u, v; };

float RoundDownToMultiple(float value, int multiple);                               // 0x007F6D70
float RoundUpToMultiple(float value, int multiple);                                 // 0x007F6DB0
void GetBounds(const cVector2 *points, int count, cVector2 *low, cVector2 *high);   // 0x005D6BA0
void IntersectGroundPlane(const cVector3 *point, const cVector3 *direction, cVector3 *hit);  // 0x007F6AB0

class cS3DCamera
{
public:
	bool IsValid();                                                                 // 0x007F6610
	void GetGroundCorners(cVector2 *a, cVector2 *b, cVector2 *c, cVector2 *d);      // 0x007F8290
	void GetViewBounds(int x, int y, cVector3 *low, cVector3 *high);                // 0x007F9B40
	void Project(cVector3 *point);                                                  // 0x007F78E0

	char pad_0x00[0xc0];
	cVector3 mTarget;       // +0xC0
	cVector3 mNear;         // +0xCC
	char pad_0xD8[0x24];
	cVector3 mFar;          // +0xFC
	char pad_0x108[0x120];
	bool mbSubViewport;     // +0x228
	int mSubLeft, mSubTop, mSubRight, mSubBottom;  // +0x22C
};

class SC4DrawContext
{
public:
	uint8_t GetColorMask();                              // 0x007D2A10
	void SetColorMask(uint8_t mask);                     // 0x007D30D0
	void SetDepthOffset(int offset);                     // 0x007D4480
	void EnableBlend(bool enable);                       // 0x007D3E90
	void EnableDepthTest(bool enable);                   // 0x007D2760
	void EnableDepthWrite(bool enable);                  // 0x007D27B0
	void SetDepthFunc(uint32_t function);                // 0x007D28A0
	void SetFlag_007D2800(bool enable);                  // 0x007D2800
	void EnableTexture(bool enable, int stage);          // 0x007D3EF0
	void EnableLighting(bool enable);                    // 0x007D4010
	void SetTextureTransform(bool enable, int stage);    // 0x007D40B0
	void SetTexture(uint32_t texture, int stage);        // 0x007D4070
	void SetTextureFilter(int mag, int min, int stage);  // 0x007D4280
	void SetTextureWrap(int u, int v, int stage);        // 0x007D41E0
	void DrawPrimitives(int type, int first, int count); // 0x007FC2D0

	char pad_0x00[0x14];
	int mZoom;                                           // +0x14
};

class cIGZGDriver
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void SetVertexPointer(int format, int stride, const void *vertices);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void Clear(uint32_t mask);   // +0x2C
};
extern cIGZGDriver *gDriver;       // 0xB4E1EC
extern const int kTileSize[];      // 0xABAAE4

struct cRenderSettings { char pad_0x00[0x39c]; bool mbColorMask; };
struct cViewUtilities { char pad_0x00[0xc]; cRenderSettings *mSettings; };

class cISC43DRender
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual bool Set3DCameraView();   // +0x60
	virtual bool Set2DCameraView();   // +0x64
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8();
	virtual void ClearViewport(bool everything);   // +0xBC
	virtual void vfn_0xC0();
	virtual void ClearRect(const cRect &area, const float *color, bool clearDepth, bool clearColor);   // +0xC4
};

class cSC43DRender : public cISC43DRender
{
public:
	virtual void ClearViewport(bool everything);

private:
	char pad_0x04[0x44];
	cViewUtilities *mViewUtilities;  // +0x48
	char pad_0x4C;
	bool mbDrawBackground;           // +0x4D
	char pad_0x4E[6];
	uint32_t mBackgroundTexture;     // +0x54
	int mTextureWidth;               // +0x58
	int mTextureHeight;              // +0x5C
	bool mbBackgroundInWorld;        // +0x60
	bool field_0x61;
	bool field_0x62;
	char pad_0x63[5];
	int mViewportWidth;              // +0x68
	int mViewportHeight;             // +0x6C
	char pad_0x70[0x9c];
	float mGroundWidth;              // +0x10C
	float mGroundDepth;              // +0x110
	cS3DCamera *mCamera;             // +0x114
	char pad_0x118[4];
	SC4DrawContext *mDrawContext;    // +0x11C
	char pad_0x120[0x88];
	float mClearColor[4];            // +0x1A8
};

#pragma code_seg(".text$007C3F80")
void cSC43DRender::ClearViewport(bool everything)
{
	if (mbDrawBackground && mBackgroundTexture && mCamera->IsValid())
	{
		uint8_t colorMask = mDrawContext->GetColorMask();
		if (mViewUtilities->mSettings->mbColorMask)
			mDrawContext->SetColorMask(0);
		mDrawContext->SetDepthOffset(0);
		if (mbBackgroundInWorld)
		{
			int tileSize = kTileSize[mDrawContext->mZoom];
			mDrawContext->EnableBlend(false);
			if (mCamera->mbSubViewport)
			{
				cRect area(mCamera->mSubLeft, mCamera->mSubTop, mCamera->mSubRight, mCamera->mSubBottom);
				ClearRect(area, mClearColor, true, false);
				mDrawContext->EnableDepthTest(true);
				mDrawContext->EnableDepthWrite(true);
				mDrawContext->SetDepthFunc(3);
			}
			else
			{
				mDrawContext->SetFlag_007D2800(true);
				gDriver->Clear(0x1000);
				mDrawContext->EnableDepthTest(true);
				mDrawContext->EnableDepthWrite(false);
			}
			Set3DCameraView();

			cVector2 corners[4];
			cVector2 low, high;
			mCamera->GetGroundCorners(&corners[0], &corners[1], &corners[2], &corners[3]);
			GetBounds(corners, 4, &low, &high);
			if (everything || low.x < 0.0f || high.x > mGroundWidth || low.y < 0.0f || high.y > mGroundDepth)
			{
				mDrawContext->SetFlag_007D2800(false);
				mDrawContext->EnableTexture(true, 0);
				mDrawContext->EnableLighting(false);
				mDrawContext->SetTextureTransform(true, 0);
				mDrawContext->SetTexture(mBackgroundTexture, 0);
				mDrawContext->SetTextureFilter(1, 1, 0);
				mDrawContext->SetTextureWrap(3, 3, 0);
				cTexturedVertex vertices[4];
				gDriver->SetVertexPointer(2, sizeof(cTexturedVertex), vertices);
				vertices[0].y = vertices[1].y = vertices[2].y = vertices[3].y = 0.0f;
				vertices[0].u = 0.0f;
				vertices[0].v = 0.0f;
				vertices[1].u = 0.0f;
				vertices[1].v = 1.0f;
				vertices[2].u = 1.0f;
				vertices[2].v = 0.0f;
				vertices[3].u = 1.0f;
				vertices[3].v = 1.0f;

				cVector3 viewLow, viewHigh;
				mCamera->GetViewBounds(0, 0, &viewLow, &viewHigh);
				viewLow.x = RoundDownToMultiple(viewLow.x, tileSize);
				viewLow.z = RoundDownToMultiple(viewLow.z, tileSize);
				viewHigh.x = RoundUpToMultiple(viewHigh.x, tileSize);
				viewHigh.z = RoundUpToMultiple(viewHigh.z, tileSize);
				int endX = (int)viewHigh.x;
				int startZ = (int)viewLow.z;
				int endZ = (int)viewHigh.z;
				for (int x = (int)viewLow.x; x < endX; x += tileSize)
				{
					for (int z = startZ; z < endZ; z += tileSize)
					{
						if (everything || !((float)x >= -4.0f && (float)x < mGroundWidth - 4.0f
							&& (float)z >= -4.0f && (float)z < mGroundDepth - 4.0f))
						{
							vertices[0].x = (float)x;
							vertices[0].z = (float)z;
							vertices[1].x = (float)x;
							vertices[1].z = (float)(z + tileSize);
							vertices[2].x = (float)(x + tileSize);
							vertices[2].z = (float)z;
							vertices[3].x = (float)(x + tileSize);
							vertices[3].z = (float)(z + tileSize);
							mDrawContext->DrawPrimitives(1, 0, 4);
						}
					}
				}

				// clear the parts of the viewport above and below the ground plane
				cVector3 direction = mCamera->mTarget - mCamera->mNear;
				cVector3 horizon;
				IntersectGroundPlane(&mCamera->mNear, &direction, &horizon);
				mCamera->Project(&horizon);
				if ((float)mViewportHeight > horizon.y)
				{
					cRect area(0, (int)horizon.y, mViewportWidth, mViewportHeight);
					ClearRect(area, mClearColor, false, true);
				}
				IntersectGroundPlane(&mCamera->mFar, &direction, &horizon);
				mCamera->Project(&horizon);
				if (horizon.y > 0.0f)
				{
					cRect area(0, 0, mViewportWidth, (int)horizon.y);
					ClearRect(area, mClearColor, false, true);
				}
			}
		}
		else if (!mCamera->mbSubViewport)
		{
			uint32_t columns = mViewportWidth / mTextureWidth;
			if (mTextureWidth * columns < (uint32_t)mViewportWidth)
				++columns;
			uint32_t width = mTextureWidth * columns;
			uint32_t rows = mViewportHeight / mTextureHeight;
			if (mTextureHeight * rows < (uint32_t)mViewportHeight)
				++rows;
			uint32_t height = mTextureHeight * rows;
			cTexturedVertex vertices[4];
			vertices[0].x = 0.0f;
			vertices[0].y = 0.0f;
			vertices[1].x = 0.0f;
			vertices[1].y = (float)height;
			vertices[2].x = (float)width;
			vertices[2].y = 0.0f;
			vertices[3].x = (float)width;
			vertices[3].y = (float)height;
			vertices[0].z = vertices[1].z = vertices[2].z = vertices[3].z = -32500.0f;
			vertices[0].u = 0.0f;
			vertices[0].v = 0.0f;
			vertices[1].u = 0.0f;
			vertices[1].v = (float)rows;
			vertices[2].u = (float)columns;
			vertices[2].v = 0.0f;
			vertices[3].u = (float)columns;
			vertices[3].v = (float)rows;

			mDrawContext->EnableDepthTest(true);
			mDrawContext->SetFlag_007D2800(true);
			mDrawContext->EnableDepthWrite(true);
			mDrawContext->SetDepthFunc(7);
			mDrawContext->EnableTexture(true, 0);
			mDrawContext->EnableLighting(false);
			mDrawContext->EnableBlend(false);
			mDrawContext->SetTextureTransform(true, 0);
			mDrawContext->SetTexture(mBackgroundTexture, 0);
			mDrawContext->SetTextureFilter(1, 1, 0);
			mDrawContext->SetTextureWrap(3, 3, 0);
			Set2DCameraView();
			gDriver->SetVertexPointer(2, sizeof(cTexturedVertex), vertices);
			mDrawContext->DrawPrimitives(1, 0, 4);
		}
		if (mViewUtilities->mSettings->mbColorMask)
			mDrawContext->SetColorMask(colorMask);
	}
	else
	{
		bool outsideCity = false;
		cVector2 corners[4];
		cVector2 low, high;
		mCamera->GetGroundCorners(&corners[0], &corners[1], &corners[2], &corners[3]);
		GetBounds(corners, 4, &low, &high);
		if (everything || low.x < 0.0f || high.x > mGroundWidth || low.y < 0.0f || high.y > mGroundDepth)
			outsideCity = true;
		if (mCamera->mbSubViewport)
		{
			cRect area(mCamera->mSubLeft, mCamera->mSubTop, mCamera->mSubRight, mCamera->mSubBottom);
			ClearRect(area, mClearColor, true, outsideCity);
		}
		else if (outsideCity && !field_0x62)
		{
			mDrawContext->EnableDepthTest(true);
			mDrawContext->SetFlag_007D2800(true);
			gDriver->Clear(0x5000);
		}
		else
		{
			mDrawContext->SetFlag_007D2800(true);
			gDriver->Clear(0x1000);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
