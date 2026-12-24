// cSC43DRender (007C7830): collects the models of the visible part of the model grid and draws them.
#include <vector>

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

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
};

struct SC4QuadGridQuadrant
{
	std::vector<SC4QuadGridElement *> mElements;
	uint16_t mFlags;                   // +0x0C, 1: some element is drawable
};

class SC4QuadGrid
{
public:
	void GetCellRange(const cScreenRect &rect, int *left, int *top, int *right, int *bottom);   // 0x005F29C0

	int pad_0x00[5];
	std::vector<std::vector<SC4QuadGridQuadrant> > mColumns;   // +0x14
};

struct cModelDrawKey
{
	void Set(SC4QuadGridElement *element, const cDepthPlane &plane);   // 0x007C2EB0

	cIS3DModelInstance *mModel;
	uint32_t mDepth;
};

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

#pragma code_seg(".text$007C7830")
void cSC43DRender::DrawModels()
{
	mDrawContext->field_0x50 = 4;
	mDrawLists[0].clear();
	mDrawLists[1].clear();
	mDrawLists[2].clear();

	cScreenRect rect;
	GetUpdateRect(rect, 2);
	cDepthPlane plane;
	GetViewDepthPlane(plane, mViewUtilities);
	mOverlayModels.clear();

	SC4QuadGrid *grid = mModelGrid;
	if (grid)
	{
		int left, top, right, bottom;
		grid->GetCellRange(rect, &left, &top, &right, &bottom);
		// kept in their own registers and slots by the original (0x007C7968..0x007C7976)
		const int secondColumn = left + 1;
		const int secondRow = top + 1;
		for (int x = left; x <= right; ++x)
		{
			for (int y = top; y <= bottom; ++y)
			{
				SC4QuadGridQuadrant &cell = grid->mColumns[x][y];
				if (!cell.mElements.empty() && (cell.mFlags & 1))
				{
					uint32_t cellFlags = cell.mFlags & ~1;
					std::vector<SC4QuadGridElement *>::iterator end = cell.mElements.end();
					for (std::vector<SC4QuadGridElement *>::iterator it = cell.mElements.begin(); it != end; ++it)
					{
						SC4QuadGridElement *element = *it;
						uint16_t flags = element->mFlags;
						if ((flags & SC4QuadGridElement::kHidden) && !(flags & SC4QuadGridElement::kOverlay))
							continue;
						// an element that covers several cells is taken in the first one that is visited
						if ((((x - element->mColumn - 1) | (x - secondColumn)) & ((y - element->mRow - 1) | (y - secondRow))) < 0)
						{
							if (!(flags & SC4QuadGridElement::kHidden))
							{
								cModelDrawKey key;
								if (flags & SC4QuadGridElement::kDrawLast)
								{
									key.Set(element, plane);
									mDrawLists[2].push_back(key);
								}
								else if (flags & SC4QuadGridElement::kDrawSecond)
								{
									key.Set(element, plane);
									mDrawLists[1].push_back(key);
								}
								else
								{
									key.Set(element, plane);
									uint32_t bias;
									element->mModel->GetSortBias(&bias);
									key.mDepth = (bias << 16) + ((bias & 0xffff0000) + key.mDepth);
									mDrawLists[0].push_back(key);
								}
							}
							if (element->mFlags & SC4QuadGridElement::kOverlay)
								mOverlayModels.push_back(element);
						}
						cellFlags |= 1;
					}
					cell.mFlags = cellFlags;
				}
			}
		}
	}

	int count = mDrawLists[2].size();
	if (count != 0)
		SortBackToFront(mDrawLists[2].begin(), count);
	count = mDrawLists[1].size();
	if (count != 0)
		SortBackToFront(mDrawLists[1].begin(), count);
	count = mDrawLists[0].size();
	if (count != 0)
		SortFrontToBack(mDrawLists[0].begin(), count);

	// draw each list again and again until no model asks for another pass, 12 passes at most
	mDrawContext->mPass = 0;
	for (int i = 0; i < 3; ++i)
	{
		std::vector<cModelDrawKey> &list = mDrawLists[i];
		if (!list.empty())
		{
			cModelDrawKey *first = &list[0];
			cModelDrawKey *last = first + list.size();
			do
			{
				cModelDrawKey *kept = first;
				for (cModelDrawKey *key = first; key < last; ++key)
				{
					if (key->mModel->Draw(mDrawContext, 0) == 2)
						*kept++ = *key;
				}
				++mDrawContext->mPass;
				last = kept;
				if (mDrawContext->mPass >= 12)
					goto drawOverlays;
			}
			while (first < last);
			list.clear();
		}
	}

drawOverlays:
	if (!mOverlayModels.empty())
	{
		mDrawContext->mPass = 0;
		mDrawContext->SetDepthOffset(4);
		for (int i = 0, count = mOverlayModels.size(); i < count; ++i)
			mOverlayModels[i]->mModel->Draw(mDrawContext, 1);
		mDrawContext->SetDepthOffset(0);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007C7830
