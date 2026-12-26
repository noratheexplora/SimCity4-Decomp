// cSC4VideoPreferencesWinProc::DoWinProcMessage: the buttons of the video preferences dialog. A radio group
// button switches itself on and the others of its group off; the rest closes, resets or applies.
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZWinBtn : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void ToggleOn();   // 0x18
	virtual void ToggleOff();   // 0x1c
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual cIGZWin *GetParentWin();   // 0x2c
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);   // 0x8c
	virtual void vfn_0x90();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **object);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void SetFlag(uint32_t flag, bool on);   // 0x110
};
class cISC4Dialog : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // 0x0c
};
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();   // 0x44
	virtual void vfn_0x48();
	virtual void ApplyVideoPreferences(uint32_t preset);   // 0x4c
	virtual void vfn_0x50(uint32_t preset);   // 0x50
};
class cIGZMessage2Standard : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void SetType(uint32_t type);   // 0x14
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual bool MessagePost(cIGZMessage2Standard *message, uint32_t flags);   // 0x10
};
class cRZMessage2Standard : public cIGZMessage2Standard
{
public:
	cRZMessage2Standard();                       // 0x009134D6
	static void *operator new(size_t size);      // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	uint8_t pad_0x04[0x2c - 0x04];
};
extern cISC4App *gSC4App;                     // 0x00B43C94
extern cIGZMessageServer2 *gMessageServer;    // 0x00B43CCC

class cSC4VideoPreferencesWinProc
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoWinProcMessage(cIGZWin *window, void *message);
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetPreferenceOptions();   // 0x1c

	bool DoCommand(uint32_t id, uint32_t data);
	void UpdateControls();     // 0x0078FF40
	void Apply();              // 0x0078FFC0

	cISC4Dialog *mDialog;      // +0x04
	uint32_t mPreset;          // +0x08
	uint8_t pad_0x0c[0x1a - 0x0c];
	bool mInGame;              // +0x1a
};

#pragma code_seg(".text$00791D70")
bool cSC4VideoPreferencesWinProc::DoCommand(uint32_t id, uint32_t data)
{
	switch (id)
	{
	case 0x6a57da48:
		UpdateControls();
		break;
	case 0x6a57da49:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da49, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4a, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4b, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x6a57da4a:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da49, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4a, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4b, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x6a57da4b:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da49, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4a, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4b, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			break;
		}
	case 0x6a57da4c:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4c, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4d, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4e, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x6a57da4d:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4c, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4d, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4e, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x6a57da4e:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4c, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4d, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4e, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			break;
		}
	case 0x6a57da4f:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4f, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da50, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da51, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x6a57da50:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4f, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da50, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da51, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x6a57da51:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da4f, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da50, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da51, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			break;
		}
	case 0x6a57da57:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da57, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da58, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x6a57da58:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da57, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da58, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			break;
		}
	case 0x6a57da5a:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5a, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5b, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5c, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5d, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x6a57da5b:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5a, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5b, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5c, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5d, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x6a57da5c:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5a, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5b, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5c, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5d, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x6a57da5d:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5a, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5b, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5c, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x6a57da5d, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			break;
		}
	case 0xea57da59:
		SetPreferenceOptions();
		if (mInGame)
		{
			mDialog->AsIGZWin()->GetParentWin()->GetChildWindowFromIDRecursive(0x2a57cb83)->SetFlag(1, true);
			mDialog->AsIGZWin()->GetParentWin()->GetChildWindowFromIDRecursive(0x2a57cb84)->SetFlag(1, false);
		}
		else
		{
			cRZAutoRefCount<cISC4App> app(gSC4App);
			app->vfn_0x44();
			app->ApplyVideoPreferences(mPreset + 0xf0c);
			app = 0;
			cIGZMessageServer2 *server = gMessageServer;
			cRZAutoRefCount<cIGZMessage2Standard> message(new cRZMessage2Standard());
			message->SetType(0x231bbf91);
			server->MessagePost(message, 0);
			UpdateControls();
		}
		break;
	case 0xea57da6f:
		SetPreferenceOptions();
		{
			cRZAutoRefCount<cISC4App> app(gSC4App);
			app->vfn_0x44();
			app->ApplyVideoPreferences(mPreset + 0xf0c);
			app = 0;
			cIGZMessageServer2 *server = gMessageServer;
			cRZAutoRefCount<cIGZMessage2Standard> message(new cRZMessage2Standard());
			message->SetType(0x231bbf91);
			server->MessagePost(message, 0);
			UpdateControls();
		}
		break;
	case 0xea5e99d9:
		{
			cRZAutoRefCount<cISC4App> app(gSC4App);
			if (app && mPreset)
			{
				app->vfn_0x50(mPreset + 0xf0c);
				Apply();
			}
			break;
		}
	case 0x2ab6c373:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c373, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c374, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c375, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x2ab6c374:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c373, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c374, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c375, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x2ab6c375:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c373, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c374, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c375, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			break;
		}
	case 0x2ab6c376:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c376, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c377, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			break;
		}
	case 0x2ab6c377:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c376, 0x8810, button.AsPPVoid()))
				button->ToggleOff();
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2ab6c377, 0x8810, button.AsPPVoid()))
				button->ToggleOn();
			break;
		}
	case 0x0b85cf92:
	case 0x2b85cf9f:
	case 0x2b85cfaa:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x0b85cf92, 0x8810, button.AsPPVoid()))
			{
				if (id == 0x0b85cf92)
					button->ToggleOn();
				else
					button->ToggleOff();
			}
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2b85cf9f, 0x8810, button.AsPPVoid()))
			{
				if (id == 0x2b85cf9f)
					button->ToggleOn();
				else
					button->ToggleOff();
			}
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0x2b85cfaa, 0x8810, button.AsPPVoid()))
			{
				if (id == 0x2b85cfaa)
					button->ToggleOn();
				else
					button->ToggleOff();
			}
			break;
		}
	case 0xab81ded5:
	case 0xab81ded6:
	case 0xab81ded7:
		{
			cRZAutoRefCount<cIGZWinBtn> button;
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0xab81ded5, 0x8810, button.AsPPVoid()))
			{
				if (id == 0xab81ded5)
					button->ToggleOn();
				else
					button->ToggleOff();
			}
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0xab81ded6, 0x8810, button.AsPPVoid()))
			{
				if (id == 0xab81ded6)
					button->ToggleOn();
				else
					button->ToggleOff();
			}
			if (mDialog->AsIGZWin()->GetChildAsRecursive(0xab81ded7, 0x8810, button.AsPPVoid()))
			{
				if (id == 0xab81ded7)
					button->ToggleOn();
				else
					button->ToggleOff();
			}
			break;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
