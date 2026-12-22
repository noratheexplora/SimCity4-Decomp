//@@block 00563D40
typedef unsigned int uint32_t;
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	~cRZAutoRefCount() { if (object) object->Release(); }
	T *operator->() const { return object; }
	void **AsPPVoid();                                                // 0x004F20A0
private:
	T *object;
};
struct cIGZWinPart_00563D40 : cIGZUnknown
{
	virtual void vfn_0x0c_00563D40(); virtual void vfn_0x10_00563D40(); virtual void vfn_0x14_00563D40(); virtual void vfn_0x18_00563D40(); virtual void vfn_0x1c_00563D40(); virtual void vfn_0x20_00563D40();
	virtual void vfn_0x24(bool value);
};
struct cIGZWin
{
	virtual void vfn_0x00_00563D40(); virtual void vfn_0x04_00563D40(); virtual void vfn_0x08_00563D40(); virtual void vfn_0x0c_00563D40(); virtual void vfn_0x10_00563D40(); virtual void vfn_0x14_00563D40(); virtual void vfn_0x18_00563D40(); virtual void vfn_0x1c_00563D40();
	virtual void vfn_0x20_00563D40(); virtual void vfn_0x24(); virtual void vfn_0x28_00563D40(); virtual void vfn_0x2c_00563D40(); virtual void vfn_0x30_00563D40(); virtual void vfn_0x34_00563D40(); virtual void vfn_0x38_00563D40(); virtual void vfn_0x3c_00563D40();
	virtual void vfn_0x40_00563D40(); virtual void vfn_0x44_00563D40(); virtual void vfn_0x48_00563D40(); virtual void vfn_0x4c_00563D40(); virtual void vfn_0x50_00563D40(); virtual void vfn_0x54_00563D40(); virtual void vfn_0x58_00563D40(); virtual void vfn_0x5c_00563D40();
	virtual void vfn_0x60_00563D40(); virtual void vfn_0x64_00563D40(); virtual void vfn_0x68_00563D40(); virtual void vfn_0x6c_00563D40(); virtual void vfn_0x70_00563D40(); virtual void vfn_0x74_00563D40(); virtual void vfn_0x78_00563D40(); virtual void vfn_0x7c_00563D40();
	virtual void vfn_0x80_00563D40(); virtual void vfn_0x84_00563D40(); virtual void vfn_0x88_00563D40(); virtual void vfn_0x8c_00563D40();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **child); // +0x90
};
struct tDriveTarget_00563D40 { char pad_0x00[0x229]; bool b0x229; };
struct cISC4DriveControl_00563D40
{
	virtual void vfn_0x00_00563D40(); virtual void vfn_0x04_00563D40(); virtual void vfn_0x08_00563D40(); virtual void vfn_0x0c_00563D40(); virtual void vfn_0x10_00563D40(); virtual void vfn_0x14_00563D40(); virtual void vfn_0x18_00563D40(); virtual void vfn_0x1c_00563D40();
	virtual void vfn_0x20_00563D40(); virtual void vfn_0x24(); virtual void vfn_0x28_00563D40(); virtual void vfn_0x2c_00563D40(); virtual void vfn_0x30_00563D40(); virtual void vfn_0x34_00563D40(); virtual void vfn_0x38_00563D40(); virtual void vfn_0x3c_00563D40();
	virtual void vfn_0x40_00563D40(); virtual void vfn_0x44_00563D40(); virtual void vfn_0x48_00563D40(); virtual void vfn_0x4c_00563D40(); virtual void vfn_0x50_00563D40(); virtual void vfn_0x54_00563D40(); virtual void vfn_0x58_00563D40(); virtual void vfn_0x5c_00563D40();
	virtual void vfn_0x60_00563D40(); virtual void vfn_0x64_00563D40(); virtual void vfn_0x68_00563D40(); virtual void vfn_0x6c_00563D40(); virtual void vfn_0x70_00563D40(); virtual void vfn_0x74_00563D40(); virtual void vfn_0x78_00563D40(); virtual void vfn_0x7c_00563D40();
	virtual void vfn_0x80_00563D40(); virtual void vfn_0x84_00563D40(); virtual void vfn_0x88_00563D40(); virtual void vfn_0x8c_00563D40(); virtual void vfn_0x90_00563D40(); virtual void vfn_0x94_00563D40(); virtual void vfn_0x98_00563D40(); virtual void vfn_0x9c_00563D40();
	virtual void vfn_0xa0_00563D40(); virtual void vfn_0xa4_00563D40(); virtual void vfn_0xa8_00563D40(); virtual void vfn_0xac_00563D40(); virtual void vfn_0xb0_00563D40(); virtual void vfn_0xb4_00563D40(); virtual void vfn_0xb8_00563D40(); virtual void vfn_0xbc_00563D40();
	virtual void vfn_0xc0_00563D40(); virtual void vfn_0xc4_00563D40(); virtual void vfn_0xc8_00563D40(); virtual void vfn_0xcc_00563D40(); virtual void vfn_0xd0_00563D40(); virtual void vfn_0xd4_00563D40(); virtual void vfn_0xd8_00563D40(); virtual void vfn_0xdc_00563D40(); virtual void vfn_0xe0_00563D40();
	virtual tDriveTarget_00563D40 *vfn_0xe4(int i);
	virtual void vfn_0xe8_00563D40(); virtual void vfn_0xec_00563D40();
	virtual void SetAction(int action, bool active);                  // +0xf0
};
struct cISC4DriveSound_00563D40
{
	virtual void vfn_0x00_00563D40(); virtual void vfn_0x04_00563D40(); virtual void vfn_0x08_00563D40(); virtual void vfn_0x0c_00563D40(); virtual void vfn_0x10_00563D40();
	virtual void Start(int sound);                                    // +0x14
	virtual void Stop_00563D40(int sound);                                     // +0x18
};
cISC4DriveSound_00563D40 *GetDriveSound_00563D40();                                     // 0x00602640
class cSC4ViewInputControlPlayerDrive_00563D40 // TODO(layout): only the members used here
{
public:
	bool StartAction(int action);
	bool IsDriving_00563D40();                                                 // 0x00562ED0
	cIGZWin *GetWindow_00563D40() const { return window; }
	char pad_0x00[0x30];
	cISC4DriveControl_00563D40 *control;       // +0x30
	char pad_0x34[0x10];
	bool toggle4;                     // +0x44: state of action 4
	bool toggle10;                    // +0x45: state of action 10
	char pad_0x46[0x5e];
	cIGZWin *window;                  // +0xa4
};
#pragma code_seg(".text$00563D40")
bool cSC4ViewInputControlPlayerDrive_00563D40::StartAction(int action)
{
	switch (action)
	{
	case 0:
		if (IsDriving_00563D40())
		{
			control->SetAction(0, true);
			GetDriveSound_00563D40()->Start(1);
		}
		return true;
	case 1:
		if (IsDriving_00563D40())
		{
			control->SetAction(1, true);
			GetDriveSound_00563D40()->Start(2);
		}
		return true;
	case 2:
		if (GetWindow_00563D40())
		{
			cRZAutoRefCount<cIGZWinPart_00563D40> part;
			if (GetWindow_00563D40()->GetChildAs(0x8bcb93fc, 0x8810, part.AsPPVoid()))
				part->vfn_0x24(true);
		}
		if (IsDriving_00563D40())
		{
			control->SetAction(2, true);
			GetDriveSound_00563D40()->Start(3);
		}
		return true;
	case 3:
		if (GetWindow_00563D40())
		{
			cRZAutoRefCount<cIGZWinPart_00563D40> part;
			if (GetWindow_00563D40()->GetChildAs(0x6bcb93f5, 0x8810, part.AsPPVoid()))
				part->vfn_0x24(true);
		}
		if (IsDriving_00563D40())
		{
			control->SetAction(3, true);
			GetDriveSound_00563D40()->Start(3);
		}
		return true;
	case 4:
		toggle4 = !toggle4;
		if (IsDriving_00563D40())
			control->SetAction(4, toggle4);
		return true;
	case 5:
		if (IsDriving_00563D40())
		{
			control->SetAction(5, true);
			GetDriveSound_00563D40()->Start(6);
		}
		return true;
	case 6:
		if (IsDriving_00563D40())
			control->SetAction(6, true);
		return true;
	case 7:
		if (IsDriving_00563D40())
		{
			control->SetAction(7, true);
			GetDriveSound_00563D40()->Start(4);
		}
		return true;
	case 9:
		if (IsDriving_00563D40())
		{
			control->SetAction(9, true);
			tDriveTarget_00563D40 *target = control->vfn_0xe4(0x10);
			if (target)
				target->b0x229 = !target->b0x229;
		}
		return true;
	case 10:
		toggle10 = !toggle10;
		if (IsDriving_00563D40())
			control->SetAction(10, toggle10);
		return true;
	case 11:
		if (IsDriving_00563D40())
			control->SetAction(11, true);
		return true;
	case 12:
		if (IsDriving_00563D40())
			control->SetAction(12, true);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
