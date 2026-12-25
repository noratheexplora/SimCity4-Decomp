// cSC43DRender (007C7370): collects the models of the visible part of the model grid, sorts them front to back and draws them.
#include <vector>

extern "C" double fabs(double);
#pragma intrinsic(fabs)

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

struct cS3DVector3
{
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }

	float x, y, z;
};

struct cScreenRect { float left, top, right, bottom; };
struct cDepthPlane { float x, y, z, offset; };

class cS3DViewUtilities;

class SC4DrawContext
{
public:
	void SetDepthOffset(int offset);   // 0x007D4480

	int pad_0x00;
	uint32_t mPass;                    // +0x04
	char pad_0x08[0x50 - 0x08];
	int field_0x50;
};

class cIS3DModelInstance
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
	virtual int Draw(SC4DrawContext *context, int overlay);   // 0x30, 2: needs another pass
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void GetSortBias(uint32_t *bias);                 // 0x44
};

struct SC4QuadGridElement
{
	enum
	{
		kDrawLast = 0x0001,
		kHidden = 0x0008,
		kOverlay = 0x0080,
		kDrawSecond = 0x0100
	};
	int pad_0x00;
	uint16_t pad_0x04;
	uint16_t mFlags;                   // +0x06
	int mColumn, mRow;                 // +0x08, the first cell that holds the element
	int pad_0x10[2];
	cIS3DModelInstance *mModel;        // +0x18
	cS3DVector3 mBoundsMin;            // +0x1C
	cS3DVector3 mBoundsMax;            // +0x28
};

struct SC4QuadGridQuadrant
{
	std::vector<SC4QuadGridElement *> mElements;
	uint16_t mFlags;                   // +0x0C, 1: some element is drawable
};

// the same declaration as in the matched 0x005F2C70 of this grid
struct SC4QuadGridColumn
{
	SC4QuadGridQuadrant *mFirst;
	SC4QuadGridQuadrant *mLast;
	SC4QuadGridQuadrant *mEndOfStorage;
};

class SC4QuadGrid
{
public:
	void GetCellRange(const cScreenRect &rect, int *left, int *top, int *right, int *bottom);   // 0x005F29C0

	int pad_0x00[5];
	SC4QuadGridColumn *mColumns;       // +0x14
};

struct cModelDrawKey
{
	void Set(SC4QuadGridElement *element, const cDepthPlane &plane);   // 0x007C2EB0

	cIS3DModelInstance *mModel;
	uint32_t mDepth;
};

// 0x007C2EB0, integrated; visible: the original keeps mDepth in a register past a store through the
// end pointer of the list, so cl knew that Set does not keep the address of the key (not byte-verified here)
inline void cModelDrawKey::Set(SC4QuadGridElement *element, const cDepthPlane &plane)
{
	mModel = element->mModel;
	cS3DVector3 sum = element->mBoundsMin + element->mBoundsMax;
	cS3DVector3 center = sum * 0.5f;
	cS3DVector3 size = element->mBoundsMax - element->mBoundsMin;
	float extentX = (float)fabs(size.x * plane.x);
	float extentY = (float)fabs(size.y * plane.y);
	float depth = (extentY + extentX + (float)fabs(size.z * plane.z)) * 0.5f
		+ center.y * plane.y + center.x * plane.x + center.z * plane.z + plane.offset;
	float bits = depth * 65535.0f + 12582912.0f;
	mDepth = *(int *)&bits + 0xb4c00000;
}

void GetViewDepthPlane(cDepthPlane &plane, cS3DViewUtilities *view);   // 0x007C2F80
void SortBackToFront(cModelDrawKey *keys, int count);                  // 0x007C5710
void SortFrontToBack(cModelDrawKey *keys, int count);                  // 0x007C56D0

class cSC43DRender
{
public:
	void DrawModels();
	void GetUpdateRect(cScreenRect &rect, int margin);   // 0x007C1FD0

private:
	char pad_0x000[0x114];
	cS3DViewUtilities *mViewUtilities;                // +0x114
	void *mLightingManager;
	SC4DrawContext *mDrawContext;                     // +0x11C
	SC4QuadGrid *mModelGrid;                          // +0x120
	float mGridSize;
	std::vector<SC4QuadGridElement *> mOverlayModels; // +0x128
	std::vector<cModelDrawKey> mDrawLists[3];         // +0x134, drawn in this order; only the first is sorted front to back
};

#pragma code_seg(".text$007C7370")
void cSC43DRender::DrawModels()
{
	mDrawContext->field_0x50 = 1;
	cScreenRect rect;
	GetUpdateRect(rect, 1);
	cDepthPlane plane;
	GetViewDepthPlane(plane, mViewUtilities);
	mDrawLists[0].clear();
	mDrawLists[1].clear();

	SC4QuadGrid *grid = mModelGrid;
	if (grid)
	{
		int left, top, right, bottom;
		grid->GetCellRange(rect, &left, &top, &right, &bottom);
		// computed and stored before the loops by the original (0x007C7451, 0x007C745C)
		const int secondColumn = left + 1;
		const int secondRow = top + 1;
		for (int x = left; x <= right; ++x)
		{
			for (int y = top; y <= bottom; ++y)
			{
				SC4QuadGridQuadrant &cell = grid->mColumns[x].mFirst[y];
				std::vector<SC4QuadGridElement *>::iterator it = cell.mElements.begin();
				std::vector<SC4QuadGridElement *>::iterator end = cell.mElements.end();
				for (; it != end; ++it)
				{
					SC4QuadGridElement *element = *it;
					// an element that covers several cells is taken in the first one that is visited
					if ((element->mFlags & SC4QuadGridElement::kHidden)
						&& (((x - element->mColumn - 1) | (x - secondColumn)) & ((y - element->mRow - 1) | (y - secondRow))) < 0)
					{
						cModelDrawKey key;
						key.Set(element, plane);
						uint32_t bias;
						element->mModel->GetSortBias(&bias);
						key.mDepth = (bias << 16) + ((bias & 0xffff0000) + key.mDepth);
						mDrawLists[0].push_back(key);
					}
				}
			}
		}
	}

	int count = mDrawLists[0].size();
	if (count != 0)
		SortFrontToBack(mDrawLists[0].begin(), count);

	// draw the models again and again until none asks for another pass, 12 passes at most
	mDrawContext->mPass = 0;
	int current = 0;
	do
	{
		for (int i = 0; i < count; ++i)
		{
			cModelDrawKey &key = mDrawLists[current][i];
			if (key.mModel->Draw(mDrawContext, 0) == 2)
				mDrawLists[1 - current].push_back(key);
		}
		mDrawLists[current].clear();
		current = 1 - current;
		count = mDrawLists[current].size();
		++mDrawContext->mPass;
	}
	while (count != 0 && mDrawContext->mPass < 12);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
