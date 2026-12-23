//@@block 005DDEC0
// SC4WriteCityRegionViewThumbnail and its file-static helpers 0x005DCAD0 and 0x005DCC00 (register arguments)
#include "gzcom.h"

// cRZAutoRefCount.h with the copy assignment of the out-of-line instantiation at 0x0054DB10
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (this != &other)
			*this = other.p;
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float ix, float iy, float iz) : x(ix), y(iy), z(iz) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};

struct cImageRect
{
	int left, top, right, bottom;
	cImageRect() {}
	cImageRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	bool operator==(const cImageRect &o) const { return left == o.left && top == o.top && right == o.right && bottom == o.bottom; }
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	void Offset(int dx, int dy) { left += dx; top += dy; right += dx; bottom += dy; }
};

struct cGDrawColorType
{
	int type;
	int bitsPerPixel;
	cGDrawColorType(int t) : type(t) { bitsPerPixel = BitsPerPixel(t); }
	cGDrawColorType(int t, int bits) : type(t), bitsPerPixel(bits) {}
	cGDrawColorType(const cGDrawColorType &o) : type(o.type), bitsPerPixel(o.bitsPerPixel) {}
	int BitsPerPixel(int format);   // 0x00449500
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(int width, int height, cGDrawColorType format);   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(int flags);   // +0x18
	virtual void Unlock(int flags);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual const cImageRect &GetBounds();   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cGDrawColorType GetColorType();   // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void Fill(uint32_t color, const cImageRect *area);   // +0x48
	virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual uint32_t GetPixel(int x, int y);   // +0x54
	virtual void SetPixel(int x, int y, uint32_t color);   // +0x58
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void Copy(cIGZBuffer *source, const cImageRect &area, const cImageRect &target, int mode);   // +0x74
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual uint32_t *GetPixels();   // +0x88
	virtual int GetStride();   // +0x8C
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(cIGZBuffer **buffer);   // +0x0C
};

class cISC4OccupantFilter : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(class cISC4Occupant *occupant);   // +0x0C
	virtual bool IsOccupantTypeIncluded(uint32_t type);   // +0x10
	virtual bool IsPropertyHolderIncluded(class cISCPropertyHolder *holder);   // +0x14
	virtual bool Combine(cISC4OccupantFilter *other);   // +0x18
};
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(class cIGZOStream &stream);
	virtual bool Read(class cIGZIStream &stream);
	virtual uint32_t GetGZCLSID();
};
class cSC4OccupantFilter : public cISC4OccupantFilter, public cIGZSerializable
{
public:
	cSC4OccupantFilter();                          // 0x005EA080
	static void *operator new(unsigned int size);  // 0x005E55E0
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
protected:
	uint32_t mRefCount;                            // +0x08
};
// the filter that hides everything while the region view is captured (vtables 0x00A88084, 0x00A8806C)
class cSC4FlagOccupantFilter : public cSC4OccupantFilter
{
public:
	cSC4FlagOccupantFilter() : mFlag0(false), mFlag1(false), mFlag2(false) {}
	virtual bool IsOccupantIncluded(class cISC4Occupant *occupant);
	virtual bool IsOccupantTypeIncluded(uint32_t type);
	virtual bool IsPropertyHolderIncluded(class cISCPropertyHolder *holder);
	virtual bool Combine(cISC4OccupantFilter *other);
	virtual bool Write(class cIGZOStream &stream);
	virtual bool Read(class cIGZIStream &stream);
	virtual uint32_t GetGZCLSID();
private:
	bool mFlag0, mFlag1, mFlag2;                   // +0x0C
};

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);           // +0x14
private:
	char pad_0x04[0x2c - 4];
};
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(class cIGZMessage2 *message) = 0;
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard *message);   // +0x0C
	virtual void vfn_0x10();
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t type);   // +0x14
	virtual bool RemoveNotification(cIGZMessageTarget2 *target, uint32_t type);   // +0x18
};

bool SC4IsAppActive();   // 0x005F85F0: is the main window in the foreground
// remembers whether the application lost the focus while the thumbnail was drawn (vtable 0x00AA2B5C)
class cFocusWatcher : public cIGZMessageTarget2
{
public:
	cFocusWatcher() : mRefCount(0), mIsActive(true), mWasInactive(false) { Update(); }
	static void *operator new(unsigned int size);  // 0x005E55E0
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(class cIGZMessage2 *message);
	bool Update()
	{
		mIsActive = SC4IsAppActive();
		if (!mIsActive)
			mWasInactive = true;
		return mIsActive;
	}
	bool WasInactive() const { return mWasInactive; }
private:
	uint32_t mRefCount;   // +0x04
	bool mIsActive;       // +0x08
	bool mWasInactive;    // +0x09
};

class cSC4CameraControl
{
public:
	float GetCustomMagnification();                          // 0x007624E0
	bool SetCustomMagnification(float magnification);        // 0x007CD6E0
	bool SetViewTargetPosition(const cS3DVector3 &position); // 0x007CD810
	float GetZoom() const { return static_cast<float>(mZoom); }
	char pad_0x000[0x44];
	cS3DVector3 mViewTarget;   // +0x044
	char pad_0x050[0x108 - 0x50];
	int mZoom;                 // +0x108
	int mRotation;             // +0x10C
};
class cISC4Lighting : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual float GetTimeOfDay();   // +0x14
	virtual void SetTimeOfDay(float hour);   // +0x18
};
class cISC43DRender : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual cISC4Lighting *GetLighting();   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void SetViewOffset(float x, float y);   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual cSC4CameraControl *GetCameraControl();   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void Draw();   // +0x50
	virtual void Present();   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4();
	virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual cIGZBuffer *GetRenderTarget(int &option);   // +0xD0
	virtual void vfn_0xD4();
	virtual void SetRenderTarget(cIGZBuffer *target, int option);   // +0xD8
};
class cISC4ViewInputControl : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void SetZoomAndRotation(int zoom, int rotation);   // +0x44
	virtual void GetOccupantFilter(cISC4OccupantFilter **filter);   // +0x48
	virtual void SetOccupantFilter(cISC4OccupantFilter **filter);   // +0x4C
	virtual void GetViewMode(int *mode);   // +0x50
	virtual void SetViewMode(int *mode);   // +0x54
};
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual void RunFor(int minimumTime, int maximumTime, int count);   // +0x14
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12C(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual int GetSizeType();   // +0x15C
	virtual void vfn_0x160();
	virtual float GetWorldSizeX();   // +0x164
	virtual float GetWorldSizeZ();   // +0x168
};
class cISC4DrawOptions : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void SetOption(int option, bool enabled);   // +0x24
};
class cISC4GridView : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool IsVisible();   // +0x2C
	virtual void SetVisible(bool visible);   // +0x30
};
class cISC4EffectsManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual void PushDate(int date);   // +0x10
	virtual void PopDate(int date);   // +0x14
};
struct cGraphicMode
{
	char pad_0x00[0x28];
	int width;    // +0x28
	int height;   // +0x2C
};
class cRZTimer
{
public:
	cRZTimer(int mode);           // 0x0088FEDF
	~cRZTimer();                  // 0x00A6D837
	void Restart();               // 0x008905C4
	uint32_t GetElapsedTime();    // 0x00890198
private:
	char pad_0x00[0x18];
};

extern int gThumbnailDepth_00B2304C;
extern float gDefaultCoordinate_00B23050;
extern cIGZMessageServer2 *gMessageServer_00B43CCC;
extern cIGZGraphicSystem *gGraphicSystem_00B43C9C;
extern cISC4ViewInputControl *gViewControl_00B43DC4;
extern cISC43DRender *gRenderer_00B43DD0;
extern cISC4App *gApp_00B43C94;
extern cGraphicMode *gGraphicMode_00B43DD8;
extern cISC4City *gCity_00B43CEC;
extern cISC4DrawOptions *gDrawOptions_00B43CC4;
extern const float kViewOffsets_00AA2B8C[4][2];
extern const int kCityHeights_00AA2BAC[3];
extern const uint32_t kCityWidths_00AA2BB8[3];

cISC4GridView *SC4GetGridView();                                            // 0x00602160
cISC4EffectsManager *SC4GetEffectsManager();                                // 0x00602180
void SC4SetInterfaceActive(bool active, bool a, bool b, bool c, bool d);    // 0x005F91C0
cIGZBuffer *SC4CaptureView(int left, int top, int width, int height);       // 0x005F9510
void DrawCityMask();                                                        // 0x005DCCF0
bool WriteThumbnails(void *destination, cIGZBuffer *view, cIGZBuffer *mask, cIGZBuffer *nightView, cIGZBuffer *nightMask);   // 0x005DDA90
bool SC4WriteDefaultCityRegionViewThumbnail(void *destination);             // 0x005DDDC0
void RZMicroSleep(uint32_t microseconds);                                   // 0x009205A0

template <class T> inline T Min(T a, T b) { return a < b ? a : b; }
template <class T> inline T Max(T a, T b) { return a > b ? a : b; }

// 0x005DD180: the average of four equally sized 32-bit images. Not byte-verified (0.025, the rectangle load); its body is visible
// because the original keeps all four pointer arrays of the caller in one frame slot (plain declaration tested: 0.094).
// It is `inline` only so that this file emits no copy of it.
inline cIGZBuffer *CombineViews(cIGZBuffer **sources)
{
	cImageRect area = sources[0]->GetBounds();
	int width = area.Width();
	int height = area.Height();
	cRZAutoRefCount<cIGZBuffer> result;
	if (!gGraphicSystem_00B43C9C->CreateBuffer(&result.p))
		return 0;
	if (!result->Init(width, height, cGDrawColorType(9, 32)))
		return 0;
	if (result->Lock(0x8040))
	{
		if (sources[0]->Lock(0x40))
		{
			if (sources[1]->Lock(0x40))
			{
				if (sources[2]->Lock(0x40))
				{
					if (sources[3]->Lock(0x40))
					{
						uint32_t *target = result->GetPixels();
						uint32_t *source0 = sources[0]->GetPixels();
						uint32_t *source1 = sources[1]->GetPixels();
						uint32_t *source2 = sources[2]->GetPixels();
						uint32_t *source3 = sources[3]->GetPixels();
						int targetStride = result->GetStride();
						int stride0 = sources[0]->GetStride();
						int stride1 = sources[1]->GetStride();
						int stride2 = sources[2]->GetStride();
						int stride3 = sources[3]->GetStride();
						for (int y = 0; y < height; ++y)
						{
							for (int x = 0; x < width; ++x)
							{
								uint32_t color0 = source0[x];
								uint32_t color1 = source1[x];
								uint32_t color2 = source2[x];
								uint32_t color3 = source3[x];
								target[x] = ((((color3 & 0x30303) + (color2 & 0x30303) + (color1 & 0x30303) + (color0 & 0x30303) + 2) & 0xc0c0c)
									+ (color3 & 0xfcfcfc) + (color2 & 0xfcfcfc) + (color1 & 0xfcfcfc) + (color0 & 0xfcfcfc)) >> 2;
							}
							target = (uint32_t *)((char *)target + targetStride);
							source0 = (uint32_t *)((char *)source0 + stride0);
							source1 = (uint32_t *)((char *)source1 + stride1);
							source2 = (uint32_t *)((char *)source2 + stride2);
							source3 = (uint32_t *)((char *)source3 + stride3);
						}
						sources[3]->Unlock(0x40);
					}
					sources[2]->Unlock(0x40);
				}
				sources[1]->Unlock(0x40);
			}
			sources[0]->Unlock(0x40);
		}
		result->Unlock(0x8040);
	}
	if (result)
		result->AddRef();
	return result;
}

#pragma code_seg(".text$005DCAD0")
// the area of the pixels that are not (nearly) black; makes those pixels opaque
static __declspec(noinline) bool FindVisibleArea(cIGZBuffer *image, cImageRect &area)
{
	area.left = area.top = area.right = area.bottom = 0;
	if (image->Lock(0x8080))
	{
		int width = image->GetBounds().Width();
		int height = image->GetBounds().Height();
		bool found = false;
		for (int y = 0; y < height; y++)
		{
			for (int x = 0; x < width; x++)
			{
				uint32_t color = image->GetPixel(x, y);
				if ((((color >> 8 | color) >> 8 | color) & 0xff) >= 4)
				{
					image->SetPixel(x, y, color | 0xff000000);
					cImageRect pixel(x, y, x + 1, y + 1);
					if (!found)
					{
						area = pixel;
						found = true;
					}
					else
					{
						area.left = Min(area.left, pixel.left);
						area.top = Min(area.top, pixel.top);
						area.right = Max(area.right, pixel.right);
						area.bottom = Max(area.bottom, pixel.bottom);
					}
				}
			}
		}
		image->Unlock(0x8080);
		return true;
	}
	return false;
}

#pragma code_seg(".text$005DCC00")
static __declspec(noinline) cIGZBuffer *CropImage(cIGZBuffer *source, const cImageRect &area)
{
	source->GetBounds();   // the original also calls it once and drops the result
	if (area == source->GetBounds())
	{
		source->AddRef();
		return source;
	}
	cIGZBuffer *result;
	if (gGraphicSystem_00B43C9C->CreateBuffer(&result))
	{
		if (result->Init(area.Width(), area.Height(), cGDrawColorType(source->GetColorType().type)) && result->Lock(0x8010))
		{
			result->Copy(source, area, result->GetBounds(), 0);
			result->Unlock(0x8010);
			return result;
		}
		result->Release();
	}
	return 0;
}

#pragma code_seg(".text$005DDEC0")
bool SC4WriteCityRegionViewThumbnail(void *destination)
{
	bool succeeded = true;
	++gThumbnailDepth_00B2304C;
	cRZAutoRefCount<cFocusWatcher> focusWatcher(new cFocusWatcher);
	gMessageServer_00B43CCC->AddNotification(focusWatcher, 0x4348b111);

	cIGZGraphicSystem *graphicSystem = gGraphicSystem_00B43C9C;
	cISC4ViewInputControl *viewControl = gViewControl_00B43DC4;
	cISC43DRender *renderer = gRenderer_00B43DD0;
	cISC4App *app = gApp_00B43C94;
	cGraphicMode *graphicMode = gGraphicMode_00B43DD8;
	cISC4City *city = gCity_00B43CEC;
	cSC4CameraControl *camera = renderer->GetCameraControl();
	cISC4DrawOptions *drawOptions = gDrawOptions_00B43CC4;
	cISC4Lighting *lighting = renderer->GetLighting();
	cISC4GridView *gridView = SC4GetGridView();

	int savedViewMode = 0;
	cISC4OccupantFilter *savedFilter = 0;
	cS3DVector3 savedPosition(gDefaultCoordinate_00B23050, gDefaultCoordinate_00B23050, gDefaultCoordinate_00B23050);
	cRZAutoRefCount<cIGZBuffer> savedTarget;
	SC4SetInterfaceActive(true, true, true, true, true);
	app->RunFor(20, 100, -1);

	int savedZoom = static_cast<int>(camera->GetZoom());
	int savedRotation = camera->mRotation;
	viewControl->GetViewMode(&savedViewMode);
	viewControl->GetOccupantFilter(&savedFilter);
	savedPosition = camera->mViewTarget;
	float savedMagnification = camera->GetCustomMagnification();
	int savedTargetOption;
	savedTarget = renderer->GetRenderTarget(savedTargetOption);
	float savedTimeOfDay = lighting->GetTimeOfDay();
	bool savedGridVisible = gridView->IsVisible();
	gridView->SetVisible(false);
	drawOptions->SetOption(0x1c, true);
	lighting->SetTimeOfDay(12.0f);
	SC4GetEffectsManager()->PushDate(0);

	{
		cRZAutoRefCount<cIGZBuffer> target;
		if (graphicSystem->CreateBuffer(&target.p) && target->Init(0x40, 0x40, cGDrawColorType(9, 32)))
		{
			if (target->Lock(0x8001))
			{
				target->Fill(0, 0);
				target->Unlock(0x8001);
			}
			renderer->SetRenderTarget(target, 0);
		}
		else
			succeeded = false;
	}

	if (succeeded)
	{
		{
			cRZAutoRefCount<cSC4FlagOccupantFilter> filter(new cSC4FlagOccupantFilter);
			int viewMode = 1;
			cISC4OccupantFilter *occupantFilter = filter;
			cRZAutoRefCount<cRZMessage2Standard> beginMessage(new cRZMessage2Standard);
			beginMessage->SetType(0x4ab04cbe);
			gMessageServer_00B43CCC->MessageSend(beginMessage);
			viewControl->SetZoomAndRotation(0, 0);
			app->RunFor(20, 100, -1);
			viewControl->SetViewMode(&viewMode);
			app->RunFor(20, 100, -1);
			viewControl->SetOccupantFilter(&occupantFilter);
			app->RunFor(20, 100, -1);
			cRZAutoRefCount<cRZMessage2Standard> endMessage(new cRZMessage2Standard);
			endMessage->SetType(0x4ab04cbf);
			gMessageServer_00B43CCC->MessageSend(endMessage);
		}

		{
			float sizeX = city->GetWorldSizeX();
			float sizeZ = city->GetWorldSizeZ();
			cS3DVector3 center(sizeX * 0.5f, 0.0f, sizeZ * 0.5f);
			camera->SetCustomMagnification(0.25f);
			camera->SetViewTargetPosition(center);
		}
		app->RunFor(20, 100, -1);

		int citySize = city->GetSizeType();
		int centerX = graphicMode->width / 2;
		int halfWidth = kCityWidths_00AA2BB8[citySize] / 2;
		cImageRect area(centerX - halfWidth - 1, 0, centerX + halfWidth + 1, graphicMode->height / 2 + kCityHeights_00AA2BAC[citySize]);

		cRZAutoRefCount<cIGZBuffer> dayViews[4];
		cRZAutoRefCount<cIGZBuffer> dayMasks[4];
		cRZAutoRefCount<cIGZBuffer> nightViews[4];
		cRZAutoRefCount<cIGZBuffer> nightMasks[4];
		for (int i = 0; i < 4; i++)
		{
			renderer->SetViewOffset(kViewOffsets_00AA2B8C[i][0], kViewOffsets_00AA2B8C[i][1]);
			renderer->Draw();
			renderer->Present();
			dayViews[i].p = SC4CaptureView(area.left, area.top, area.Width(), area.Height());
			if (!dayViews[i])
			{
				succeeded = false;
				break;
			}
			DrawCityMask();
			dayMasks[i].p = SC4CaptureView(area.left, area.top, area.Width(), area.Height());
			if (!dayMasks[i])
			{
				succeeded = false;
				break;
			}
		}
		if (succeeded)
		{
			SC4GetEffectsManager()->PushDate(0xf3);
			app->RunFor(20, 100, -1);
			for (int i = 0; i < 4; i++)
			{
				renderer->SetViewOffset(kViewOffsets_00AA2B8C[i][0], kViewOffsets_00AA2B8C[i][1]);
				renderer->Draw();
				renderer->Present();
				nightViews[i].p = SC4CaptureView(area.left, area.top, area.Width(), area.Height());
				if (!nightViews[i])
				{
					succeeded = false;
					break;
				}
				DrawCityMask();
				nightMasks[i].p = SC4CaptureView(area.left, area.top, area.Width(), area.Height());
				if (!nightMasks[i])
				{
					succeeded = false;
					break;
				}
			}
			SC4GetEffectsManager()->PopDate(0xf3);
		}
		renderer->SetViewOffset(0.0f, 0.0f);

		if (succeeded)
		{
			cRZAutoRefCount<cIGZBuffer> dayView, dayMask, nightView, nightMask;
			{
				cIGZBuffer *views[4] = { dayViews[0], dayViews[1], dayViews[2], dayViews[3] };
				dayView.p = CombineViews(views);
			}
			{
				cIGZBuffer *views[4] = { dayMasks[0], dayMasks[1], dayMasks[2], dayMasks[3] };
				dayMask.p = CombineViews(views);
			}
			{
				cIGZBuffer *views[4] = { nightViews[0], nightViews[1], nightViews[2], nightViews[3] };
				nightView.p = CombineViews(views);
			}
			{
				cIGZBuffer *views[4] = { nightMasks[0], nightMasks[1], nightMasks[2], nightMasks[3] };
				nightMask.p = CombineViews(views);
			}
			if (dayView && dayMask)
			{
				area.Offset(-area.left, 0);
				cImageRect visibleArea;
				if (FindVisibleArea(dayView, visibleArea))
				{
					visibleArea.left = area.left;
					visibleArea.right = area.right;
					visibleArea.bottom = area.bottom;
					if (visibleArea.top != 0)
					{
						cRZAutoRefCount<cIGZBuffer> croppedView;
						croppedView.p = CropImage(dayView, visibleArea);
						if (croppedView)
							dayView = croppedView;
						cRZAutoRefCount<cIGZBuffer> croppedMask;
						croppedMask.p = CropImage(dayMask, visibleArea);
						if (croppedMask)
							dayMask = croppedMask;
						if (nightView && nightMask)
						{
							cRZAutoRefCount<cIGZBuffer> croppedNightView;
							croppedNightView.p = CropImage(nightView, visibleArea);
							if (croppedNightView)
								nightView = croppedNightView;
							cRZAutoRefCount<cIGZBuffer> croppedNightMask;
							croppedNightMask.p = CropImage(nightMask, visibleArea);
							if (croppedNightMask)
								nightMask = croppedNightMask;
						}
					}
				}
				succeeded = WriteThumbnails(destination, dayView, dayMask, nightView, nightMask);
			}
			else
				succeeded = false;
		}
	}
	if (!succeeded)
		SC4WriteDefaultCityRegionViewThumbnail(destination);

	drawOptions->SetOption(0x1c, false);
	lighting->SetTimeOfDay(savedTimeOfDay);
	gridView->SetVisible(savedGridVisible);
	renderer->SetRenderTarget(savedTarget, savedTargetOption);
	camera->SetViewTargetPosition(savedPosition);
	camera->SetCustomMagnification(savedMagnification);
	viewControl->SetViewMode(&savedViewMode);
	viewControl->SetOccupantFilter(&savedFilter);
	if (savedFilter)
		savedFilter->Release();
	viewControl->SetZoomAndRotation(savedZoom, savedRotation);
	SC4GetEffectsManager()->PopDate(0);
	app->RunFor(20, 100, -1);
	renderer->Draw();
	renderer->Present();
	SC4SetInterfaceActive(false, true, true, true, true);

	focusWatcher->Update();
	if (focusWatcher->WasInactive())
	{
		cRZTimer timer(5);
		timer.Restart();
		while (!focusWatcher->Update() && timer.GetElapsedTime() < 10)
			RZMicroSleep(500000);
		if (focusWatcher->Update() && gThumbnailDepth_00B2304C <= 2)
			succeeded = SC4WriteCityRegionViewThumbnail(destination);
		else
			succeeded = SC4WriteDefaultCityRegionViewThumbnail(destination);
	}
	gMessageServer_00B43CCC->RemoveNotification(focusWatcher, 0x4348b111);
	--gThumbnailDepth_00B2304C;
	return succeeded;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
