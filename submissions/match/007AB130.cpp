typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector2
{
	float m[2];

	cS3DVector2() {}
	cS3DVector2(float x, float y) { m[0] = x; m[1] = y; }
	cS3DVector2(const cS3DVector2 &other) { m[0] = other.m[0]; m[1] = other.m[1]; }
	cS3DVector2 &operator=(const cS3DVector2 &other)
	{
		m[0] = other.m[0];
		m[1] = other.m[1];
		return *this;
	}
	float &operator[](int index) { return m[index]; }
	const float &operator[](int index) const { return m[index]; }
	cS3DVector2 operator+(const cS3DVector2 &other) const { return cS3DVector2(m[0] + other.m[0], m[1] + other.m[1]); }
	cS3DVector2 operator*(float scale) const { return cS3DVector2(m[0] * scale, m[1] * scale); }
	cS3DVector2 &operator*=(float scale)
	{
		m[0] *= scale;
		m[1] *= scale;
		return *this;
	}
	cS3DVector2 &operator-=(const cS3DVector2 &other)
	{
		m[0] -= other.m[0];
		m[1] -= other.m[1];
		return *this;
	}
};

inline cS3DVector2 operator*(float scale, const cS3DVector2 &v)
{
	return cS3DVector2(scale * v.m[0], scale * v.m[1]);
}

// codegen-only: __forceinline because the original expands all four uses; plain inline tested (cl calls it)
__forceinline int Sign(const float &value)
{
	if (value < 0.0f)
		return -1;
	if (value > 0.0f)
		return 1;
	return 0;
}

class cRZTimer
{
public:
	bool IsTimerRunning();
	void Start();
	uint32_t GetElapsedTime();
	void Restart();

	uint32_t mData[6];
};

class cIServiceC416025C
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual bool vfn_0x30();   // +0x30
};

class cIGZSystemServiceManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t interfaceID, void *service);   // +0x14
};
cIGZSystemServiceManager *__cdecl FUN_008793ec();

// codegen-only: the service lookup is expanded in this function, so the constructor body is visible here; the
// shared cRZSysServPtrGame only declares it
class cServicePtrC416025C
{
public:
	cServicePtrC416025C() : mService(0)
	{
		cIGZSystemServiceManager *manager = FUN_008793ec();
		if (manager)
			manager->GetSystemService(0xC416025C, 0x0073283C, &mService);
	}
	~cServicePtrC416025C();   // 0x004495C0
	cIServiceC416025C *operator->() const { return mService; }

	cIServiceC416025C *mService;
};

class cSC4App
{
public:
	uint8_t pad_0x000[0xF09];
	bool mScrollAtScreenEdge;   // +0xF09
};
extern cSC4App *DAT_00b43cd8;

class cSC4WinRegionScroll;

class cIGZWinMgr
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
	virtual void GetCursorPosition(cSC4WinRegionScroll *window, int *x, int *y);   // +0x88
};

class cSC4WinRegionScroll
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
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual int GetL();   // +0xAC
	virtual int GetT();   // +0xB0
	virtual int GetR();   // +0xB4
	virtual int GetB();   // +0xB8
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
	virtual void vfn_0x15C(); virtual void vfn_0x160();
	virtual bool GZPaint();   // +0x164
	virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void vfn_0x178(); virtual void vfn_0x17C(); virtual void vfn_0x180(); virtual void vfn_0x184();
	virtual void vfn_0x188(); virtual void vfn_0x18C(); virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void vfn_0x198(); virtual void vfn_0x19C(); virtual void vfn_0x1A0(); virtual void vfn_0x1A4();
	virtual void vfn_0x1A8(); virtual void vfn_0x1AC(); virtual void vfn_0x1B0(); virtual void vfn_0x1B4();
	virtual void vfn_0x1B8(); virtual void vfn_0x1BC(); virtual void vfn_0x1C0(); virtual void vfn_0x1C4();
	virtual void vfn_0x1C8(); virtual void vfn_0x1CC(); virtual void vfn_0x1D0(); virtual void vfn_0x1D4();
	virtual void vfn_0x1D8(); virtual void vfn_0x1DC(); virtual void vfn_0x1E0(); virtual void vfn_0x1E4();
	virtual void vfn_0x1E8(); virtual void vfn_0x1EC(); virtual void vfn_0x1F0(); virtual void vfn_0x1F4();
	virtual void vfn_0x1F8(); virtual void vfn_0x1FC(); virtual void vfn_0x200(); virtual void vfn_0x204();
	virtual void vfn_0x208(); virtual void vfn_0x20C(); virtual void vfn_0x210(); virtual void vfn_0x214();
	virtual void vfn_0x218(); virtual void vfn_0x21C(); virtual void vfn_0x220(); virtual void vfn_0x224();
	virtual void vfn_0x228(); virtual void vfn_0x22C(); virtual void vfn_0x230(); virtual void vfn_0x234();
	virtual void vfn_0x238(); virtual void vfn_0x23C(); virtual void vfn_0x240(); virtual void vfn_0x244();
	virtual void PostMsg(int target, uint32_t type, int data1, int data2, int data3);   // +0x248
	
	cIGZWinMgr *mWindowManager;   // +0x04
	uint8_t pad_0x08[0x44];
	int mNotificationTarget;      // +0x4C
	uint8_t pad_0x50[0x94];
	cS3DVector2 mScroll;          // +0xE4, the direction that is fading out
	cS3DVector2 mDeceleration;    // +0xEC
	cS3DVector2 mKeyScroll;       // +0xF4
	cS3DVector2 mMouseScroll;     // +0xFC
	float mEdgeScroll;            // +0x104
	bool mIsScrolling;            // +0x108
	uint8_t pad_0x109[0xF];
	float mDecelerationRate;      // +0x118
	uint8_t pad_0x11C[4];
	cRZTimer mTimer;              // +0x120
};

#pragma code_seg(".text$007AB130")
bool cSC4WinRegionScroll::GZPaint()
{
	if (!mTimer.IsTimerRunning())
	{
		mTimer.Restart();
		return true;
	}
	uint32_t elapsed = mTimer.GetElapsedTime();
	mTimer.Start();

	cS3DVector2 scroll = mMouseScroll + mKeyScroll;
	if (DAT_00b43cd8->mScrollAtScreenEdge && cServicePtrC416025C()->vfn_0x30())
	{
		int cursorX;
		int cursorY;
		mWindowManager->GetCursorPosition(this, &cursorX, &cursorY);
		if (cursorX <= GetL() + 1)
			scroll[0] -= mEdgeScroll;
		else if (cursorX >= GetR() - 1)
			scroll[0] += mEdgeScroll;
		if (cursorY <= GetT() + 1)
			scroll[1] -= mEdgeScroll;
		else if (cursorY >= GetB() - 1)
			scroll[1] += mEdgeScroll;
	}

	if (scroll[0] != 0.0f || scroll[1] != 0.0f)
	{
		mScroll = scroll;
		mDeceleration = mDecelerationRate * scroll;
	}
	else
	{
		scroll = mScroll;
		mScroll -= mDeceleration * ((int)elapsed * 0.001f);
		int signX = Sign(scroll[0]);
		int signY = Sign(scroll[1]);
		if (Sign(mScroll[0]) != signX || Sign(mScroll[1]) != signY)
		{
			mScroll = mDeceleration = cS3DVector2(0.0f, 0.0f);
		}
	}

	if (scroll[0] == 0.0f && scroll[1] == 0.0f)
	{
		if (mIsScrolling)
		{
			PostMsg(mNotificationTarget, 0x8A4BAC5B, 0, 0, 0);
			mIsScrolling = false;
		}
		return true;
	}

	scroll *= (int)elapsed * 0.001f;
	if (!mIsScrolling)
	{
		mIsScrolling = true;
		PostMsg(mNotificationTarget, 0x8A4BAC53, 0, 0, 0);
	}
	PostMsg(mNotificationTarget, 0xAAA1CDF2, (int)(scroll[0] * 256.0f), (int)(scroll[1] * 256.0f), 0);
	return true;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
