// cSC4GamePreferencesWinProc::HandleControlMessage (0076B110)
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZWinBtn : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual bool IsChecked();   // 0x20
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **object);   // 0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
	virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // 0x110
};
// the dialog of this window procedure
class cIGZDialog : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
};
// system service 0xA417445E, interface 0x000005A4; the slots as in the integrated 0x0076AB50
class cIGZService000005A4 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual bool vfn_0x60(int id);   // 0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual int vfn_0x90();   // 0x90
	virtual void vfn_0x94(int id);   // 0x94
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t service, uint32_t iid, void **object);   // 0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC
// the smart pointer of a system service
class cService000005A4Ptr
{
public:
	cService000005A4Ptr() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xa417445e, 0x000005a4, (void **)&service);
	}
	~cService000005A4Ptr();   // 0x004177F0
	operator cIGZService000005A4 *() const { return service; }

private:
	cIGZService000005A4 *service;
};

// 0x2c bytes, the class of RZMessage2Standard.cpp
class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                // 0x009134D6
	static void *operator new(size_t size);   // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);   // 0x14

private:
	uint8_t pad_0x04[0x2c - 4];
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void MessageSend(cRZMessage2Standard *message, uint32_t flags);   // 0x10
};
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44();   // 0x44
};
extern cIGZMessageServer2 *DAT_00b43ccc;
extern cISC4App *DAT_00b43c94;
bool __cdecl FUN_005f98f0(uint32_t command, int a, int b, int c, int d, int e);   // 0x005F98F0

class cSC4CreditsWinProc : public cIGZUnknown
{
public:
	cSC4CreditsWinProc();          // 0x0076A060
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	bool ShowDialog(int unused);   // 0x0076A2C0
	bool RunModal();               // 0x00769F70

private:
	uint32_t field_0x04, field_0x08, field_0x0c;
};

// the preferences the check boxes are written to
struct cSC4GamePreferences
{
	uint8_t pad_0x000[0x4ec];
	bool option_0x4ec;
	uint8_t pad_0x4ed[0xf08 - 0x4ed];
	bool option_0xf08, option_0xf09, option_0xf0a, option_0xf0b;
};

class cSC4GamePreferencesWinProc
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	bool HandleControlMessage(uint32_t control, void *data);
	void CloseDialog();   // 0x0076AAB0

private:
	cIGZDialog *mDialog;                  // +0x04
	cSC4GamePreferences *mPreferences;    // +0x08
};

#pragma code_seg(".text$0076B110")
bool cSC4GamePreferencesWinProc::HandleControlMessage(uint32_t control, void *)
{
	switch (control)
	{
	case 0xea57da59:   // store the check boxes
	{
		if (mPreferences)
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x4a7f19f2, 0x8810, button.AsPPVoid()))
			{
				if (button->IsChecked())
					mPreferences->option_0xf08 = true;
				else
					mPreferences->option_0xf08 = false;
			}
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x4a7f19f3, 0x8810, button.AsPPVoid()))
			{
				if (button->IsChecked())
					mPreferences->option_0xf09 = true;
				else
					mPreferences->option_0xf09 = false;
			}
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x4a7f19f4, 0x8810, button.AsPPVoid()))
			{
				if (button->IsChecked())
					mPreferences->option_0x4ec = true;
				else
					mPreferences->option_0x4ec = false;
			}
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x4a7f19f5, 0x8810, button.AsPPVoid()))
			{
				if (button->IsChecked())
					mPreferences->option_0xf0b = true;
				else
					mPreferences->option_0xf0b = false;
			}
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x4a7f19f6, 0x8810, button.AsPPVoid()))
			{
				if (button->IsChecked())
					mPreferences->option_0xf0a = true;
				else
					mPreferences->option_0xf0a = false;
			}
		}
		// (read before the message is allocated, as in the original)
		cIGZMessageServer2 *server = DAT_00b43ccc;
		cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard());
		message->SetType(0x231bbf91);
		server->MessageSend(message, 0);
		cRZAutoRefCount<cISC4App> app(DAT_00b43c94);
		app->vfn_0x44();
		CloseDialog();
		return true;
	}
	case 0x0a57da65:   // credits
	{
		cIGZService000005A4 *service = cService000005A4Ptr();
		int current = service->vfn_0x90();
		cRZAutoRefCount<cSC4CreditsWinProc> credits(new cSC4CreditsWinProc());
		credits->ShowDialog(0);
		credits->RunModal();
		if (service->vfn_0x60(current))
			service->vfn_0x94(current);
		return true;
	}
	case 0xea57db7e:
		mDialog->AsIGZWin()->GetChildWindowFromIDRecursive(0x2a57dc83)->SetFlag(1, false);
		mDialog->AsIGZWin()->GetChildWindowFromIDRecursive(0x2a57db84)->SetFlag(1, true);
		return true;
	case 0xea5e99d9:
		mDialog->AsIGZWin()->GetChildWindowFromIDRecursive(0x2a57dc83)->SetFlag(1, true);
		mDialog->AsIGZWin()->GetChildWindowFromIDRecursive(0x2a57db84)->SetFlag(1, false);
		return true;
	case 0xea57db7f:
		if (!DAT_00b43c94)
			break;
		FUN_005f98f0(0xac3b3fa6, 0, 0, 0, 0, 0);
		// fall through: close the dialog
	case 0x6a57da48:
		CloseDialog();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
