//@@block 00564060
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
struct cIGZWinPart_00564060 : cIGZUnknown
{
	virtual void vfn_0x0c_00564060(); virtual void vfn_0x10_00564060(); virtual void vfn_0x14_00564060(); virtual void vfn_0x18_00564060(); virtual void vfn_0x1c_00564060(); virtual void vfn_0x20_00564060();
	virtual void vfn_0x24(bool value);
};
struct cIGZWin
{
	virtual void vfn_0x00_00564060(); virtual void vfn_0x04_00564060(); virtual void vfn_0x08_00564060(); virtual void vfn_0x0c_00564060(); virtual void vfn_0x10_00564060(); virtual void vfn_0x14_00564060(); virtual void vfn_0x18_00564060(); virtual void vfn_0x1c_00564060();
	virtual void vfn_0x20_00564060(); virtual void vfn_0x24(); virtual void vfn_0x28_00564060(); virtual void vfn_0x2c_00564060(); virtual void vfn_0x30_00564060(); virtual void vfn_0x34_00564060(); virtual void vfn_0x38_00564060(); virtual void vfn_0x3c_00564060();
	virtual void vfn_0x40_00564060(); virtual void vfn_0x44_00564060(); virtual void vfn_0x48_00564060(); virtual void vfn_0x4c_00564060(); virtual void vfn_0x50_00564060(); virtual void vfn_0x54_00564060(); virtual void vfn_0x58_00564060(); virtual void vfn_0x5c_00564060();
	virtual void vfn_0x60_00564060(); virtual void vfn_0x64_00564060(); virtual void vfn_0x68_00564060(); virtual void vfn_0x6c_00564060(); virtual void vfn_0x70_00564060(); virtual void vfn_0x74_00564060(); virtual void vfn_0x78_00564060(); virtual void vfn_0x7c_00564060();
	virtual void vfn_0x80_00564060(); virtual void vfn_0x84_00564060(); virtual void vfn_0x88_00564060(); virtual void vfn_0x8c_00564060();
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **child); // +0x90
};
struct tDriveTarget_00564060 { char pad_0x00[0x229]; bool b0x229; };
struct cISC4DriveControl_00564060
{
	virtual void vfn_0x00_00564060(); virtual void vfn_0x04_00564060(); virtual void vfn_0x08_00564060(); virtual void vfn_0x0c_00564060(); virtual void vfn_0x10_00564060(); virtual void vfn_0x14_00564060(); virtual void vfn_0x18_00564060(); virtual void vfn_0x1c_00564060();
	virtual void vfn_0x20_00564060(); virtual void vfn_0x24(); virtual void vfn_0x28_00564060(); virtual void vfn_0x2c_00564060(); virtual void vfn_0x30_00564060(); virtual void vfn_0x34_00564060(); virtual void vfn_0x38_00564060(); virtual void vfn_0x3c_00564060();
	virtual void vfn_0x40_00564060(); virtual void vfn_0x44_00564060(); virtual void vfn_0x48_00564060(); virtual void vfn_0x4c_00564060(); virtual void vfn_0x50_00564060(); virtual void vfn_0x54_00564060(); virtual void vfn_0x58_00564060(); virtual void vfn_0x5c_00564060();
	virtual void vfn_0x60_00564060(); virtual void vfn_0x64_00564060(); virtual void vfn_0x68_00564060(); virtual void vfn_0x6c_00564060(); virtual void vfn_0x70_00564060(); virtual void vfn_0x74_00564060(); virtual void vfn_0x78_00564060(); virtual void vfn_0x7c_00564060();
	virtual void vfn_0x80_00564060(); virtual void vfn_0x84_00564060(); virtual void vfn_0x88_00564060(); virtual void vfn_0x8c_00564060(); virtual void vfn_0x90_00564060(); virtual void vfn_0x94_00564060(); virtual void vfn_0x98_00564060(); virtual void vfn_0x9c_00564060();
	virtual void vfn_0xa0_00564060(); virtual void vfn_0xa4_00564060(); virtual void vfn_0xa8_00564060(); virtual void vfn_0xac_00564060(); virtual void vfn_0xb0_00564060(); virtual void vfn_0xb4_00564060(); virtual void vfn_0xb8_00564060(); virtual void vfn_0xbc_00564060();
	virtual void vfn_0xc0_00564060(); virtual void vfn_0xc4_00564060(); virtual void vfn_0xc8_00564060(); virtual void vfn_0xcc_00564060(); virtual void vfn_0xd0_00564060(); virtual void vfn_0xd4_00564060(); virtual void vfn_0xd8_00564060(); virtual void vfn_0xdc_00564060(); virtual void vfn_0xe0_00564060();
	virtual tDriveTarget_00564060 *vfn_0xe4_00564060(int i);
	virtual void vfn_0xe8_00564060(); virtual void vfn_0xec_00564060();
	virtual void SetAction(int action, bool active);                  // +0xf0
};
struct cISC4DriveSound_00564060
{
	virtual void vfn_0x00_00564060(); virtual void vfn_0x04_00564060(); virtual void vfn_0x08_00564060(); virtual void vfn_0x0c_00564060(); virtual void vfn_0x10_00564060();
	virtual void Start(int sound);                                    // +0x14
	virtual void Stop(int sound);                                     // +0x18
};
cISC4DriveSound_00564060 *GetDriveSound_00564060();                                     // 0x00602640
class cSC4ViewInputControlPlayerDrive_00564060 // TODO(layout): only the members used here
{
public:
	bool StopAction(int action);
	bool IsDriving_00564060();                                                 // 0x00562ED0
	cIGZWin *GetWindow_00564060() const { return window; }
	char pad_0x00[0x30];
	cISC4DriveControl_00564060 *control;       // +0x30
	char pad_0x34[0x10];
	bool toggle4;                     // +0x44: state of action 4
	bool toggle10;                    // +0x45: state of action 10
	char pad_0x46[0x5e];
	cIGZWin *window;                  // +0xa4
};
#pragma code_seg(".text$00564060")
bool cSC4ViewInputControlPlayerDrive_00564060::StopAction(int action)
{
	switch (action)
	{
	case 0:
		if (IsDriving_00564060())
		{
			control->SetAction(0, false);
			GetDriveSound_00564060()->Stop(1);
		}
		return true;
	case 1:
		if (IsDriving_00564060())
		{
			control->SetAction(1, false);
			GetDriveSound_00564060()->Stop(2);
		}
		return true;
	case 2:
		if (GetWindow_00564060())
		{
			cRZAutoRefCount<cIGZWinPart_00564060> part;
			if (GetWindow_00564060()->GetChildAs(0x8bcb93fc, 0x8810, part.AsPPVoid()))
				part->vfn_0x24(false);
		}
		if (IsDriving_00564060())
		{
			control->SetAction(2, false);
			GetDriveSound_00564060()->Stop(3);
		}
		return true;
	case 3:
		if (GetWindow_00564060())
		{
			cRZAutoRefCount<cIGZWinPart_00564060> part;
			if (GetWindow_00564060()->GetChildAs(0x6bcb93f5, 0x8810, part.AsPPVoid()))
				part->vfn_0x24(false);
		}
		if (IsDriving_00564060())
		{
			control->SetAction(3, false);
			GetDriveSound_00564060()->Stop(3);
		}
		return true;
	case 5:
		if (IsDriving_00564060())
		{
			control->SetAction(5, false);
			GetDriveSound_00564060()->Stop(6);
		}
		return true;
	case 6:
		if (IsDriving_00564060())
			control->SetAction(6, false);
		return true;
	case 7:
		if (IsDriving_00564060())
		{
			control->SetAction(7, false);
			GetDriveSound_00564060()->Stop(4);
		}
		return true;
	case 9:
		if (IsDriving_00564060())
			control->SetAction(9, false);
		return true;
	case 11:
		if (IsDriving_00564060())
			control->SetAction(11, false);
		return true;
	case 12:
		if (IsDriving_00564060())
			control->SetAction(12, false);
		return true;
	case 4:
	case 10:
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
