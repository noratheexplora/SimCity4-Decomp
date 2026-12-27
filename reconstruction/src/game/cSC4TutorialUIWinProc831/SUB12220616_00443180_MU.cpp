#include <map>
typedef unsigned int uint32_t;
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *object)                 // 0x005447B0
	{
		T *old = p;
		if (object != old)
		{
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)   // 0x0054DB10
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	void **AsPPVoid()                                     // 0x004F20A0
	{
		T *old = p;
		if (old)
		{
			p = 0;
			old->Release();
		}
		return reinterpret_cast<void **>(&p);
	}
private:
	T *p;
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cIGZWin;
class cTutorialTask_00443180;
typedef void (*tHintCallback)(uint32_t, uint32_t, cIGZWin *, cTutorialTask_00443180 *);
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00443180(); virtual void vfn_0x10_00443180();
	virtual void vfn_0x14();                              // +0x14
	virtual void vfn_0x18_00443180(); virtual void vfn_0x1c_00443180(); virtual void vfn_0x20_00443180(); virtual void vfn_0x24_00443180(); virtual void vfn_0x28_00443180();
	virtual int vfn_0x2c();                               // +0x2c
	virtual cIGZWin *vfn_0x30();                          // +0x30
	virtual void vfn_0x34_00443180(); virtual void vfn_0x38_00443180(); virtual void vfn_0x3c_00443180(); virtual void vfn_0x40_00443180(); virtual void vfn_0x44_00443180(); virtual void vfn_0x48_00443180(); virtual void vfn_0x4c_00443180();
	virtual int vfn_0x50();                               // +0x50
	virtual void vfn_0x54_00443180(); virtual void vfn_0x58_00443180(); virtual void vfn_0x5c_00443180(); virtual void vfn_0x60_00443180(); virtual void vfn_0x64_00443180(); virtual void vfn_0x68_00443180(); virtual void vfn_0x6c_00443180(); virtual void vfn_0x70_00443180(); virtual void vfn_0x74_00443180(); virtual void vfn_0x78_00443180(); virtual void vfn_0x7c_00443180(); 
	virtual void vfn_0x80(uint32_t id, tHintCallback callback, void *context);   // +0x80
	 virtual void vfn_0x84_00443180(); virtual void vfn_0x88_00443180(); virtual void vfn_0x8c_00443180(); virtual void vfn_0x90_00443180(); 
	virtual bool vfn_0x94(int windowId, uint32_t id, void **object);   // +0x94
	 virtual void vfn_0x98_00443180(); virtual void vfn_0x9c_00443180(); virtual void vfn_0xa0_00443180(); virtual void vfn_0xa4_00443180(); virtual void vfn_0xa8_00443180(); virtual void vfn_0xac_00443180(); virtual void vfn_0xb0(); virtual void vfn_0xb4_00443180(); virtual void vfn_0xb8_00443180(); virtual void vfn_0xbc_00443180(); virtual void vfn_0xc0_00443180(); virtual void vfn_0xc4_00443180(); virtual void vfn_0xc8_00443180(); virtual void vfn_0xcc_00443180(); virtual void vfn_0xd0_00443180(); virtual void vfn_0xd4_00443180(); virtual void vfn_0xd8_00443180(); virtual void vfn_0xdc_00443180(); virtual void vfn_0xe0_00443180(); virtual void vfn_0xe4_00443180(); virtual void vfn_0xe8_00443180(); virtual void vfn_0xec_00443180(); virtual void vfn_0xf0_00443180(); virtual void vfn_0xf4_00443180(); virtual void vfn_0xf8_00443180(); virtual void vfn_0xfc_00443180(); virtual void vfn_0x100_00443180(); virtual void vfn_0x104_00443180(); virtual void vfn_0x108_00443180(); virtual void vfn_0x10c_00443180();
	virtual void vfn_0x110(int, int);                     // +0x110
};
class cIGZWinFader_00443180 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00443180(); virtual void vfn_0x10_00443180(); virtual void vfn_0x14(); virtual void vfn_0x18_00443180(); virtual void vfn_0x1c_00443180(); virtual void vfn_0x20_00443180(); virtual void vfn_0x24_00443180(); virtual void vfn_0x28_00443180(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34_00443180(); virtual void vfn_0x38_00443180(); virtual void vfn_0x3c_00443180(); virtual void vfn_0x40_00443180(); virtual void vfn_0x44_00443180(); virtual void vfn_0x48_00443180(); virtual void vfn_0x4c_00443180(); virtual void vfn_0x50(); virtual void vfn_0x54_00443180(); virtual void vfn_0x58_00443180(); virtual void vfn_0x5c_00443180(); virtual void vfn_0x60_00443180(); virtual void vfn_0x64_00443180(); virtual void vfn_0x68_00443180(); virtual void vfn_0x6c_00443180(); virtual void vfn_0x70_00443180(); virtual void vfn_0x74_00443180(); virtual void vfn_0x78_00443180(); virtual void vfn_0x7c_00443180(); virtual void vfn_0x80(); virtual void vfn_0x84_00443180(); virtual void vfn_0x88_00443180(); virtual void vfn_0x8c_00443180(); virtual void vfn_0x90_00443180(); virtual void vfn_0x94(); virtual void vfn_0x98_00443180(); virtual void vfn_0x9c_00443180(); virtual void vfn_0xa0_00443180(); virtual void vfn_0xa4_00443180(); virtual void vfn_0xa8_00443180(); virtual void vfn_0xac_00443180();
	virtual void vfn_0xb0(int alpha, int duration);       // +0xb0
};
class cTutorialTask_00443180 : public cIGZUnknown   // TODO(name)
{
public:
	virtual void vfn_0x0c_00443180(); virtual void vfn_0x10_00443180();
	virtual void vfn_0x14();                              // +0x14
	virtual void vfn_0x18_00443180(); virtual void vfn_0x1c_00443180(); virtual void vfn_0x20_00443180(); virtual void vfn_0x24_00443180(); virtual void vfn_0x28_00443180();
	virtual int vfn_0x2c();                               // +0x2c, window id
	virtual cIGZWin *vfn_0x30();                          // +0x30, window
	virtual void vfn_0x34_00443180(); virtual void vfn_0x38_00443180(); virtual void vfn_0x3c_00443180(); virtual void vfn_0x40_00443180(); virtual void vfn_0x44_00443180(); virtual void vfn_0x48_00443180(); virtual void vfn_0x4c_00443180();
	virtual int vfn_0x50();                               // +0x50, kind of task
};
class cISC4View3DWin_00443180 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();               // +0x0c
};
extern cISC4View3DWin_00443180 *DAT_00b43dc4_00443180;
extern std::map<unsigned long, uint32_t> DAT_00b2140c_00443180;   // window id -> number of hints shown
void FUN_00442ef0_00443180(uint32_t, uint32_t, cIGZWin *window, cTutorialTask_00443180 *task);
class cSC4TutorialUIWinProc_00443180
{
public:
	virtual void vfn_0x00_00443180(); virtual void vfn_0x04_00443180(); virtual void vfn_0x08_00443180(); virtual void vfn_0x0c_00443180(); virtual void vfn_0x10_00443180(); virtual void vfn_0x14(); virtual void vfn_0x18_00443180(); virtual void vfn_0x1c_00443180(); virtual void vfn_0x20_00443180();
	virtual cTutorialTask_00443180 *GetCurrentTask();                         // +0x24
	void ShowUIHintsForUsers();
	void FUN_00442200_00443180(int, int, int, cIGZWin *, cIGZWin *);   // 0x00442200
	char pad_0x04[0x30];
	cRZAutoRefCount<cIGZWin> hintWindow;                  // +0x34
	bool skipNextHint;                                    // +0x38
};
#pragma code_seg(".text$00443180")
void cSC4TutorialUIWinProc_00443180::ShowUIHintsForUsers()
{
	cTutorialTask_00443180 *task = GetCurrentTask();
	cISC4View3DWin_00443180 *view3DWin = DAT_00b43dc4_00443180;
	if (task && view3DWin)
	{
		DAT_00b2140c_00443180.clear();
		view3DWin->AsIGZWin()->vfn_0x80(0x22ba0121, FUN_00442ef0_00443180, task);
		if (skipNextHint)
		{
			skipNextHint = false;
			return;
		}
		if (task->vfn_0x50() == 0xb || task->vfn_0x50() == 0xd || task->vfn_0x50() == 0xc)
		{
			if (hintWindow)
			{
				cRZAutoRefCount<cIGZWinFader_00443180> fader;
				if (hintWindow->QueryInterface(0x8810, fader.AsPPVoid()))
					fader->vfn_0xb0(0, 200);
				hintWindow = 0;
			}
		}
		else if (task->vfn_0x50() == 0x10)
		{
			int windowId = task->vfn_0x2c();
			cRZAutoRefCount<cIGZWin> target;
			if (view3DWin->AsIGZWin()->vfn_0x94(windowId, 0x22ba0121, target.AsPPVoid()))
			{
				task->vfn_0x14();
				FUN_00442200_00443180(4, 0, 0, target, target);
				target->vfn_0x110(2, 1);
			}
		}
		else
		{
			cRZAutoRefCount<cIGZWin> target;
			target = task->vfn_0x30();
			if (target)
			{
				FUN_00442200_00443180(4, 0, 0, target, target);
				target->vfn_0x110(2, 1);
				if (hintWindow != target)
				{
					cRZAutoRefCount<cIGZWinFader_00443180> fader;
					if (hintWindow)
					{
						if (hintWindow->QueryInterface(0x8810, fader.AsPPVoid()))
							fader->vfn_0xb0(0, 200);
						hintWindow = 0;
						fader = 0;
					}
					if (target->QueryInterface(0x8810, fader.AsPPVoid()))
						fader->vfn_0xb0(0x7fffffff, 200);
					hintWindow = target;
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
