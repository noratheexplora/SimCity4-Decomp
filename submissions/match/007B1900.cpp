#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cRZPoint
{
	int x, y;
	cRZPoint() {}
	cRZPoint(int newX, int newY) : x(newX), y(newY) {}
};
struct cRZRect
{
	int left, top, right, bottom;
	cRZPoint GetCenter() const { return cRZPoint((left + right) / 2, (top + bottom) / 2); }
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
// changeFlags: 1 = translated, 2 = scaled
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	cS3DTransform() { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		++changeCount;
	}
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
};
class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C();
	virtual bool Init();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual cIGZWin *GetMainWindow();   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual bool ChildAdd(cIGZWin *win);   // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual bool PullToFront();   // +0x5C
	virtual bool SendToBack();   // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual int GetW() const;   // +0xA4
	virtual int GetH() const;   // +0xA8
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void SetArea(int left, int top, int right, int bottom);   // +0xDC
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void SetID(uint32_t id);   // +0x100
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // +0x110
};
void *operator new(size_t size);                    // 0x005E55E0
class cGZWin : public cIGZWin
{
public:
	cGZWin();                               // 0x0099D938
	virtual bool Init();                    // 0x0099C2C3
	bool IsInitialized();                   // 0x0099BC31
private:
	char pad_0x04[0xD8 - 0x04];
};

// The windows of the region screen, bottom to top.
class cRegionBackdropWin : public cGZWin
{
public:
	cRegionBackdropWin() : field_0xD8(0) {}
	virtual bool Init();
private:
	int field_0xD8;
};
// The settings of the region view are private and set through inline setters. Evidence: at 0x007B1C8B the caller
// loads the two values of +0xF8/+0xFC last one first and then stores them in order, as for call arguments.
// (With a direct store to mCityIndex, plain form tested, the next register choices differ: rel 0.005.)
class cSC4WinRegionView : public cGZWin
{
public:
	cSC4WinRegionView();                    // 0x007B4090
	void SetCityIndex(int index) { mCityIndex = index; }
	void SetPosition0xF8(int x, int y) { field_0xF8 = x; field_0xFC = y; }
private:
	int field_0xD8;
	int mCityIndex;                         // +0xDC
	char pad_0xe0[0xF8 - 0xE0];
	int field_0xF8;                         // +0xF8
	int field_0xFC;                         // +0xFC
	char pad_0x100[0x128 - 0x100];
};
class cSC4WinRegionScroll : public cGZWin
{
public:
	cSC4WinRegionScroll();                  // 0x007AAE10
private:
	char pad_0xd8[0x138 - 0xD8];
};
class cSC4WinRegionClouds : public cGZWin
{
public:
	cSC4WinRegionClouds();                  // 0x007A9AE0
	void SetDriftVector(float x, float y);  // 0x007A9980
private:
	char pad_0xd8[0x140 - 0xD8];
};

struct cGZPixelFormat
{
	int format, bitsPerPixel;
	cGZPixelFormat(int f, int b) : format(f), bitsPerPixel(b) {}
	cGZPixelFormat(const cGZPixelFormat &src) : format(src.format), bitsPerPixel(src.bitsPerPixel) {}
};
class cIGZWinSurface
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual bool Create(int width, int height, cGZPixelFormat format);   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);   // +0x18
	virtual void Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void Fill(uint32_t color, int unused);   // +0x48
};
class cIGZGraphicSystem
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual bool CreateSurface(cIGZWinSurface **surface);   // +0x0C
};
class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppvObj);   // +0x14
};
cIGZFramework *RZGetFramework();                    // 0x008793EC
class cRZGraphicSystemServPtr
{
public:
	cRZGraphicSystemServPtr() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xc416025c, 0x0073283c, reinterpret_cast<void **>(&service));
	}
	~cRZGraphicSystemServPtr();                     // 0x004495C0
	cIGZGraphicSystem *operator->() const { return service; }
private:
	cIGZGraphicSystem *service;
};
// Loads an image resource into a surface.
class cSLBuffer
{
public:
	cSLBuffer(uint32_t type, uint32_t group, uint32_t instance, int format, bool flag);   // 0x00602B70
	virtual ~cSLBuffer();                           // 0x00602BE0
	cIGZWinSurface *surface;                        // +0x04
private:
	char pad_0x08[0x30 - 0x08];
};

class cIGZWinResource
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void SetOwner(cIGZUnknown *owner);   // +0x0C
};
class cIGZPersistResourceManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppvObj, uint32_t unused, void *context);   // +0x0C
};
class cIGZCOM
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **ppvObj);   // +0x0C
};
cIGZCOM *GZCOM();                                   // 0x0090DDF1
class cISC4Region
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();   // +0x18
	virtual int GetCityIndex();   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual bool GetSavedCityIndex(int *index);   // +0x28
};
struct cSC4Preferences { char pad_0x000[0xF11]; char mShowClouds; };
class cISC4App
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual cISC4Region *GetRegion();   // +0x88
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual cSC4Preferences *GetPreferences();   // +0x98
};
class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                          // 0x009134D6
	static void *operator new(size_t size);         // 0x009133DA
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void SetType(uint32_t type);            // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetData1(uint32_t value);          // +0x2C
private:
	char pad_0x04[0x28];
};
class cIGZMessageServer2
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual bool MessageSend(cRZMessage2Standard *message, int unused);   // +0x10
};
class cIGZCheatCodeManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool RegisterCheatCode(uint32_t id, const char *name, int unused);   // +0x18
};
class cISceneModel
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void SetVisible(int state);   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetTransform(const cS3DTransform &transform);   // +0x1C
};
class cISceneModelManager
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateModel(const char *name, cISceneModel **model);   // +0x1C
};
class cIS3DCamera
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual float GetUnitsPerPixel();   // +0x18
	virtual int GetViewportWidth();   // +0x1C
	virtual int GetViewportHeight();   // +0x20
};
struct cSC4RegionViewState { char pad_0x000[0xEFC]; int mSavedX, mSavedY; };
class cIGZMessageTarget2
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
};
class cRegionNotificationList
{
public:
	void AddTarget(cIGZMessageTarget2 *target, int unused);   // 0x00913556
private:
	int field_0x00;
};

extern cIGZPersistResourceManager *gResourceManager;    // 0x00B43CA8
extern cISC4App *gSC4App;                               // 0x00B43C94
extern cIGZMessageServer2 *gMessageServer;              // 0x00B43CCC
extern cIGZUnknown *gUnknown_00B43C9C;
extern cIGZCheatCodeManager *gCheatCodeManager;         // 0x00B43CB0
extern cIS3DCamera *gCamera;                            // 0x00B43CF8
extern cSC4RegionViewState *gRegionViewState;           // 0x00B43CD8
extern float gTileXToScreenX;                           // 0x00B0DBA4
extern float gTileXToScreenY;                           // 0x00B0DBA8
extern const uint32_t kMarkerImages[6][2];              // 0x00AB8B40

class cRegionScreenInterface
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // +0x00
};
class cSC4WinRegionScreen : public cGZWin, public cRegionScreenInterface, public cIGZMessageTarget2
{
public:
	virtual bool Init();
private:
	void PostRegionScreenMessage(uint32_t message);     // 0x007ABB00
	void InitApplicationServices();                     // 0x007ACC90
	void PutCitiesInView();                             // 0x007B13C0
	void ReadTunableValues();                           // 0x007ABF10
	void LoadGUI();                                     // 0x007B0470

	cRZAutoRefCount<cSC4WinRegionView> mRegionView;     // +0xE0
	cRZAutoRefCount<cSC4WinRegionClouds> mClouds;       // +0xE4
	cRZAutoRefCount<cGZWin> mBackdrop;                  // +0xE8
	char pad_0xec[0x108 - 0xEC];
	cRZAutoRefCount<cIGZUnknown> field_0x108;
	cRegionNotificationList mNotifications;             // +0x10C
	char pad_0x110[0x124 - 0x110];
	cRZAutoRefCount<cIGZWinSurface> mMarkerSurfaces[6][2];   // +0x124
	cRZAutoRefCount<cIGZUnknown> field_0x154;
	char pad_0x158[4];
	cRZAutoRefCount<cISceneModelManager> mModelManager; // +0x15C
	char pad_0x160[0x170 - 0x160];
	cRZAutoRefCount<cISceneModel> mGlobalModel;         // +0x170
	cRZAutoRefCount<cSC4WinRegionScroll> mScroll;       // +0x174
	float mViewX;                                       // +0x178
	float mViewY;                                       // +0x17C
	cRZRect mBaseLimits;                                // +0x180
	char pad_0x190[0x1A4 - 0x190];
	int mCityIndex;                                     // +0x1A4
	char pad_0x1a8[0x1B0 - 0x1A8];
	int field_0x1B0;
	int field_0x1B4;
	char pad_0x1b8[0x1E8 - 0x1B8];
	int field_0x1E8;
};

#pragma code_seg(".text$007B1900")
bool cSC4WinRegionScreen::Init()
{
	if (!IsInitialized())
	{
		PostRegionScreenMessage(0xabb5bb44);
		cGZWin::Init();
		SetID(0xea659793);
		cGZPersistResourceKey key(0xa2e3d533, 0x6a231eaa, 0x6a9362f0);
		cRZAutoRefCount<cIGZWinResource> resource;
		if (gResourceManager->GetResource(key, 0x42e3ea4b, resource.AsPPVoid(), 0, 0))
		{
			if (GZCOM()->GetClassObject(0x42e967be, 0xe2c1b3c4, field_0x108.AsPPVoid()))
				resource->SetOwner(field_0x108);
		}
		cISC4Region *region = gSC4App->GetRegion();
		region->vfn_0x18();
		int savedCityIndex;
		bool restoreView = region->GetSavedCityIndex(&savedCityIndex);
		mCityIndex = region->GetCityIndex();
		if (restoreView && mCityIndex != savedCityIndex)
			restoreView = false;
		cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard);
		message->SetType(0x2a3ad653);
		message->SetData1(1);
		gMessageServer->MessageSend(message, 0);
		SetArea(0, 0, GetMainWindow()->GetW(), GetMainWindow()->GetH());
		field_0x154 = gUnknown_00B43C9C;
		InitApplicationServices();

		mBackdrop = new cRegionBackdropWin;
		mBackdrop->SetArea(0, 0, GetW(), GetH());
		mBackdrop->SetFlag(0x10000, false);
		ChildAdd(mBackdrop);
		mBackdrop->SendToBack();
		mBackdrop->SetFlag(0x800, false);
		mBackdrop->SetFlag(0x200000, true);
		mBackdrop->SetFlag(1, false);

		mRegionView = new cSC4WinRegionView;
		ChildAdd(mRegionView);
		mRegionView->SetArea(0, 0, GetW(), GetH());
		mRegionView->PullToFront();
		mRegionView->SetFlag(0x800, false);
		mRegionView->SetFlag(0x80000, true);
		mRegionView->SetFlag(1, true);
		mRegionView->SetCityIndex(mCityIndex);
		mRegionView->SetPosition0xF8(field_0x1B0, field_0x1B4);

		for (int i = 0; i < 6; ++i)
		{
			cSLBuffer first(0x856ddbac, 0x6a1eed2c, kMarkerImages[i][0], 9, false);
			cSLBuffer second(0x856ddbac, 0x6a1eed2c, kMarkerImages[i][1], 9, false);
			if (first.surface && second.surface)
			{
				mMarkerSurfaces[i][0] = first.surface;
				mMarkerSurfaces[i][1] = second.surface;
			}
			else
			{
				cRZGraphicSystemServPtr graphicSystem;
				for (int j = 0; j < 2; ++j)
				{
					graphicSystem->CreateSurface(reinterpret_cast<cIGZWinSurface **>(mMarkerSurfaces[i][j].AsPPVoid()));
					mMarkerSurfaces[i][j]->Create(1, 1, cGZPixelFormat(9, 32));
					if (mMarkerSurfaces[i][j]->Lock(0x8001))
					{
						mMarkerSurfaces[i][j]->Fill(0, 0);
						mMarkerSurfaces[i][j]->Unlock(0x8001);
					}
				}
			}
		}

		mScroll = new cSC4WinRegionScroll;
		mScroll->SetArea(0, 0, GetW(), GetH());
		mScroll->SetFlag(0x10000, false);
		ChildAdd(mScroll);
		mScroll->PullToFront();
		mScroll->SetFlag(0x800, false);
		mScroll->SetFlag(0x200000, true);

		mClouds = new cSC4WinRegionClouds;
		ChildAdd(mClouds);
		mClouds->PullToFront();
		mClouds->SetFlag(0x800, false);
		mClouds->SetFlag(1, gSC4App->GetPreferences()->mShowClouds != 0);
		mClouds->SetDriftVector(gTileXToScreenX, gTileXToScreenY);

		PutCitiesInView();
		ReadTunableValues();
		cRZPoint center = mBaseLimits.GetCenter();
		mViewX = center.x;
		mViewY = center.y;
		if (restoreView && gRegionViewState->mSavedX != 0x80000000)
		{
			float savedX = gRegionViewState->mSavedX * (1.0f / 256.0f);
			float savedY = gRegionViewState->mSavedY * (1.0f / 256.0f);
			mViewX = savedX - GetW() * 0.5f;
			mViewY = savedY - GetH() * 0.5f;
		}
		mNotifications.AddTarget(this, 0);

		cIGZCheatCodeManager *cheats = gCheatCodeManager;
		if (cheats)
		{
			cheats->RegisterCheatCode(0x6a935e3c, "QuitGame", 0);
			cheats->RegisterCheatCode(0x6a9757c2, "RegionBitmapLoad", 0);
			cheats->RegisterCheatCode(0x6a935cd8, "ScrollLeft", 0);
			cheats->RegisterCheatCode(0x2a948275, "ScrollLeftStop", 0);
			cheats->RegisterCheatCode(0x2a94826e, "ScrollRightStop", 0);
			cheats->RegisterCheatCode(0x6a935ce0, "ScrollRight", 0);
			cheats->RegisterCheatCode(0x6a935cdd, "ScrollUp", 0);
			cheats->RegisterCheatCode(0x2a948272, "ScrollUpStop", 0);
			cheats->RegisterCheatCode(0x2a94826b, "ScrollDownStop", 0);
			cheats->RegisterCheatCode(0x6a935ce2, "ScrollDown", 0);
			cheats->RegisterCheatCode(0x6aa9fe51, "SetExpandedToolTips", 0);
			cheats->RegisterCheatCode(0x0bb3c277, "LoadRegion", 0);
			cheats->RegisterCheatCode(0x0bb2747d, "LoadCity", 0);
			cheats->RegisterCheatCode(0x6a935cf1, "Cancel", 0);
		}
		LoadGUI();
		field_0x1E8 = 2;
		if (mModelManager->CreateModel("region_global", reinterpret_cast<cISceneModel **>(mGlobalModel.AsPPVoid())))
		{
			cIS3DCamera *camera = gCamera;
			float unitsPerPixel = camera->GetUnitsPerPixel();
			cS3DVector3 position(camera->GetViewportWidth() * unitsPerPixel * 0.5f, 0.0f, camera->GetViewportHeight() * unitsPerPixel * 0.5f);
			cS3DTransform transform;
			transform.SetPosition(position);
			mGlobalModel->SetTransform(transform);
			mGlobalModel->SetVisible(0);
		}
		cIGZMessageServer2 *messageServer = gMessageServer;
		if (messageServer)
		{
			cRZAutoRefCount<cRZMessage2Standard> ready(new cRZMessage2Standard);
			ready->SetType(0xcbb5bb45);
			messageServer->MessageSend(ready, 0);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
